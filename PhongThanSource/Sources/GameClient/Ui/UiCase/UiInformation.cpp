/*****************************************************************************************
//	界面--消息窗口
//	Copyright : Kingsoft 2002
//	Author	:   Wooy(Wu yue)
//	CreateTime:	2002-8-14
------------------------------------------------------------------------------------------
*****************************************************************************************/
#include "KWin32.h"
#include "KIniFile.h"
#include "../Elem/Wnds.h"
#include "../Elem/WndMessage.h"
#include "UiInformation.h"
#include "../UiSoundSetting.h"
#include "../../../Core/Src/CoreShell.h"
#include "../../../Engine/Src/KDebug.h"
#include "../../../Represent/iRepresent/iRepresentShell.h"
#include "../../../Represent/iRepresent/KRepresentUnit.h"

extern iCoreShell *g_pCoreShell;
extern iRepresentShell *g_pRepresentShell;

#define    SCHEME_INI    "UiInformation.ini"

KUiInformation g_UiInformation;

void UIMessageBox(const char *pMsg,
                  KWndWindow *pCaller /*= 0*/,
                  const char *pszFirstBtnText /*= "确定"*/,
                  const char *pszSecondBtnText /*= 0*/,
                  unsigned int uParam /*= 0*/,
                  int nLeftTime /*= -1*/) {
    g_UiInformation.Show(pMsg, pszFirstBtnText, pszSecondBtnText, pCaller, uParam, -1, nLeftTime);
}

void UiCloseMessageBox() {
    g_UiInformation.Close();
}

//--------------------------------------------------------------------------
//	功能：构造函数
//--------------------------------------------------------------------------
KUiInformation::KUiInformation() {
    m_pCallerWnd = NULL;
    m_nOrigFirstBtnXPos = 0;
    m_nCentreBtnXPos = 0;
    m_uLastShowMessage = 0;
    m_nLeftTime = 0;
}

//--------------------------------------------------------------------------
//	功能：初始化
//--------------------------------------------------------------------------
void KUiInformation::Initialize() {
    m_pCallerWnd = NULL;
    AddChild(&m_Information);
    AddChild(&m_FirstBtn);
    AddChild(&m_SecondBtn);
    m_Style &= ~WND_S_VISIBLE;
    Wnd_AddWindow(this, WL_TOPMOST);
}

//--------------------------------------------------------------------------
//	功能：载入窗口的界面方案
//--------------------------------------------------------------------------
void KUiInformation::LoadScheme(const char *pScheme) {
    char Buff[128];
    KIniFile Ini;
    sprintf(Buff, "%s\\%s", pScheme, SCHEME_INI);
    if (Ini.Load(Buff)) {
        KWndShowAnimate::Init(&Ini, "Main");
        m_Information.Init(&Ini, "Info");
        m_FirstBtn.Init(&Ini, "FirstBtn");
        m_SecondBtn.Init(&Ini, "SecondBtn");
        m_FirstBtn.GetPosition(&m_nOrigFirstBtnXPos, 0);
        m_FirstBtn.GetSize(&m_nCentreBtnXPos, 0);
        m_nCentreBtnXPos = (m_Width - m_nCentreBtnXPos) / 2;
    }
}

//--------------------------------------------------------------------------
//	功能：显示窗口
//--------------------------------------------------------------------------
void KUiInformation::Show(const char *pInformation,
                          const char *pszFirstBtnText,
                          const char *pszSecondBtnText /*= 0*/,
                          KWndWindow *pCallerWnd /*= 0*/,
                          unsigned int uParam /*= 0*/,
                          int nInformationLen /*= -1*/,
                          int nLeftTime /*= -1*/) {
    if (pInformation) {
        m_uLastShowMessage = IR_GetCurrentTime();
        m_nLeftTime = nLeftTime;
        m_pCallerWnd = pCallerWnd;
        m_uCallerParam = uParam;
        if (m_Width < 260 || m_Height < 100) {
            int nSW = 1024, nSH = 688;
            Wnd_GetScreenSize(nSW, nSH);
            SetSize(320, 116);
            SetPosition((nSW - 320) / 2, (nSH - 116) / 2);
            m_Information.SetPosition(16, 20);
            m_Information.SetSize(288, 44);
            m_FirstBtn.SetPosition(52, 74);
            m_FirstBtn.SetSize(96, 24);
            m_SecondBtn.SetPosition(172, 74);
            m_SecondBtn.SetSize(96, 24);
            m_nOrigFirstBtnXPos = 52;
            m_nCentreBtnXPos = 112;
            m_Information.SetTextColor(0x00F5EBD6);
            m_Information.SetBorderTextColor(0x00000000);
            m_FirstBtn.SetColor(0x00FFE49C, 0x00FFFFFF, 0x00E0C070);
            m_SecondBtn.SetColor(0x00E0E0E0, 0x00FFFFFF, 0x00B8B8B8);
        }
        m_Information.SetText(pInformation, nInformationLen);

        if (pszSecondBtnText && pszFirstBtnText == NULL) {
            pszFirstBtnText = pszSecondBtnText;
            pszSecondBtnText = NULL;
        }

        if (pszFirstBtnText) {
            m_FirstBtn.SetText(pszFirstBtnText);
            m_FirstBtn.Show();
            int y;
            m_FirstBtn.GetPosition(0, &y);
            if (pszSecondBtnText == NULL)
                m_FirstBtn.SetPosition(m_nCentreBtnXPos, y);
            else
                m_FirstBtn.SetPosition(m_nOrigFirstBtnXPos, y);
        } else {
            m_FirstBtn.Hide();
        }

        if (pszSecondBtnText) {
            m_SecondBtn.SetText(pszSecondBtnText);
            m_SecondBtn.Show();
        } else {
            m_SecondBtn.Hide();
        }
        UiSoundPlay(UI_SI_WND_OPENCLOSE);
        BringToTop();
        KWndShowAnimate::Show();
        Wnd_SetExclusive((KWndWindow *) this);
    }
}

//--------------------------------------------------------------------------
//	功能：隐藏窗口
//--------------------------------------------------------------------------
void KUiInformation::Hide(int nBtnIndex) {
    if (m_pCallerWnd) {
        m_pCallerWnd->WndProc(WND_M_OTHER_WORK_RESULT,
                              m_uCallerParam, WND_OPER_RESULT(nBtnIndex));
        m_pCallerWnd = NULL;
    }
    Wnd_ReleaseExclusive((KWndWindow *) this);
    KWndShowAnimate::Hide();
}

//关闭窗口，不通调用窗口
void KUiInformation::Close() {
    Wnd_ReleaseExclusive((KWndWindow *) this);
    KWndShowAnimate::Hide();
}

//--------------------------------------------------------------------------
//	功能：窗口函数
//--------------------------------------------------------------------------
int KUiInformation::WndProc(unsigned int uMsg, unsigned int uParam, int nParam) {
    int nRet = 0;
    switch (uMsg) {
        case WND_N_BUTTON_CLICK:
            if (uParam == (unsigned int) (KWndWindow *) &m_FirstBtn)
                Hide(0);
            else if (uParam == (unsigned int) (KWndWindow *) &m_SecondBtn)
                Hide(1);
            break;
        case WM_KEYDOWN:
            if (uParam == VK_RETURN) {
                if (m_FirstBtn.IsVisible()) {
                    Hide(0);
                    nRet = true;
                }
            } else if (uParam == VK_ESCAPE) {
                Hide(m_SecondBtn.IsVisible() ? 1 : (m_FirstBtn.IsVisible() ? 0 : -1));
                nRet = true;
            } else if (uParam == VK_SPACE && !m_SecondBtn.IsVisible()) {
                Hide(m_FirstBtn.IsVisible() ? 0 : -1);
                nRet = true;
            }
            break;
        default:
            nRet = KWndShowAnimate::WndProc(uMsg, uParam, nParam);
            break;
    }
    return nRet;
}

void KUiInformation::PaintWindow() {
    if (g_pRepresentShell && m_Width > 20 && m_Height > 20) {
        KRUShadow bg;
        bg.Color.Color_dw = 0x040b0e12;
        bg.oPosition.nX = m_nAbsoluteLeft;
        bg.oPosition.nY = m_nAbsoluteTop;
        bg.oEndPos.nX = m_nAbsoluteLeft + m_Width;
        bg.oEndPos.nY = m_nAbsoluteTop + m_Height;
        g_pRepresentShell->DrawPrimitives(1, &bg, RU_T_SHADOW, true);
        KRURect border;
        border.Color.Color_dw = 0x00A88D52;
        border.oPosition.nX = m_nAbsoluteLeft;
        border.oPosition.nY = m_nAbsoluteTop;
        border.oEndPos.nX = m_nAbsoluteLeft + m_Width - 1;
        border.oEndPos.nY = m_nAbsoluteTop + m_Height - 1;
        g_pRepresentShell->DrawPrimitives(1, &border, RU_T_RECT, true);
        if (!m_Image.szImage[0]) {
            KWndPureTextBtn* btns[2] = { &m_FirstBtn, &m_SecondBtn };
            for (int b = 0; b < 2; ++b) {
                if (btns[b]->IsVisible()) {
                    int bx, by, bw, bh;
                    btns[b]->GetAbsolutePos(&bx, &by);
                    btns[b]->GetSize(&bw, &bh);
                    if (bw > 8 && bh > 8) {
                        KRUShadow bbg;
                        bbg.Color.Color_dw = 0x04241e14;
                        bbg.oPosition.nX = bx;
                        bbg.oPosition.nY = by;
                        bbg.oEndPos.nX = bx + bw;
                        bbg.oEndPos.nY = by + bh;
                        g_pRepresentShell->DrawPrimitives(1, &bbg, RU_T_SHADOW, true);
                        KRURect br;
                        br.Color.Color_dw = 0x009E844C;
                        br.oPosition.nX = bx;
                        br.oPosition.nY = by;
                        br.oEndPos.nX = bx + bw - 1;
                        br.oEndPos.nY = by + bh - 1;
                        g_pRepresentShell->DrawPrimitives(1, &br, RU_T_RECT, true);
                    }
                }
            }
        }
    }
    KWndShowAnimate::PaintWindow();
}

void KUiInformation::Breathe() {
    if (m_nLeftTime != -1) {
        if (IR_IsTimePassed(m_nLeftTime, m_uLastShowMessage))
            Hide(0);
    }
}
