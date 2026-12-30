
#ifndef COREUSENAMEDEF_H
#define COREUSENAMEDEF_H

#define		MAX_PLAYER_IN_ACCOUNT			3

#define		SETTING_PATH					"\\settings"


#define		NPCNAME_KEY						"<npc>"
#define		PLAYERNAME_KEY					"<player>"
#define		SEXNAME_KEY						"<sex>"

#define 	STRANGER_UNITNAME 				"[Ng\xad\xeai l\xb9]"
#define 	FRIEND_INDEX					0
#define 	FRIEND_UNITNAME 				"H\xb6o h\xf7u"
#define 	ENEMY_INDEX						1
#define 	ENEMY_UNITNAME	 				"C\xf5u nh\xa9n"
#define 	ADDENEMY_UNITNAME	 			"C\xf5u nh\xa9n\n"
#define		BLACKLIST_UNITNAME				"S\xe6 \xae""en"
#define		BLACKLIST_INDEX					2
//---------------------------- npc res ???? ------------------------------
#define		RES_INI_FILE_PATH				"\\settings\\npcres"
#define		RES_NPC_STYLE_PATH				"\\spr\\npcres\\style"
#define		RES_SOUND_FILE_PATH				"sound"

#define		NPC_RES_KIND_FILE_NAME			"\\settings\\npcres\\\xC8\xCB\xCE\xEF\xC0\xE0\xD0\xCD.txt"
#define		NPC_NORMAL_RES_FILE				"\\settings\\npcres\\\xC6\xD5\xCD\xA8npc\xD7\xCA\xD4\xB4.txt"
#define		NPC_NORMAL_SPRINFO_FILE			"\\settings\\npcres\\\xC6\xD5\xCD\xA8npc\xD7\xCA\xD4\xB4\xD0\xC5\xCF\xA2.txt"
#define		STATE_MAGIC_TABLE_NAME			"\\settings\\npcres\\\xD7\xB4\xCC\xAC\xCD\xBC\xD0\xCE\xB6\xD4\xD5\xD5\xB1\xED.txt"
#define		PLAYER_RES_SHADOW_FILE			"\\settings\\npcres\\\xD6\xF7\xBD\xC7\xB6\xAF\xD7\xF7\xD2\xF5\xD3\xB0\xB6\xD4\xD3\xA6\xB1\xED.txt"
#define		NPC_RES_SHADOW_FILE				"\xC6\xD5\xCD\xA8npc\xB6\xAF\xD7\xF7\xD2\xF5\xD3\xB0\xB6\xD4\xD3\xA6\xB1\xED.txt"
#define		PLAYER_SOUND_FILE				"\\settings\\npcres\\\xD6\xF7\xBD\xC7\xB6\xAF\xD7\xF7\xC9\xF9\xD2\xF4\xB1\xED.txt"
#define		NPC_SOUND_FILE					"\\settings\\npcres\\npc\xB6\xAF\xD7\xF7\xC9\xF9\xD2\xF4\xB1\xED.txt"

#define		NPC_ACTION_NAME					"npc\xB6\xAF\xD7\xF7\xB1\xED.txt" //settings npcres
#define		ACTION_FILE_NAME				"\xB6\xAF\xD7\xF7\xB1\xE0\xBA\xC5\xB1\xED.txt"

#define		PLAYER_MENU_STATE_RES_FILE		"\\settings\\npcres\\\xBD\xE7\xC3\xE6\xD7\xB4\xCC\xAC\xD3\xEB\xCD\xBC\xD0\xCE\xB6\xD4\xD5\xD5\xB1\xED.txt"
#define		PLAYER_INSTANT_SPECIAL_FILE		"\\settings\\npcres\\\xCB\xB2\xBC\xE4\xCC\xD8\xD0\xA7.txt"

#define		SPR_INFO_NAME					"\xD7\xCA\xD4\xB4"
#define		SPR_EFFECT_NAME					"_effect"
#define		KIND_NAME_SECT					"CharacterType"
#define		KIND_NAME_SPECIAL				"SpecialNpc"
#define		KIND_NAME_NORMAL				"NormalNpc"
#define		KIND_FILE_SECT1					"PartFileName"
#define		KIND_FILE_SECT2					"WeaponActionTab1"
#define		KIND_FILE_SECT3					"WeaponActionTab2"
#define		KIND_FILE_SECT4					"ActionRenderOrderTab"
#define		KIND_FILE_SECT5					"ResFilePath"

//--------------------------- player ???????? ------------------------------
// ?????????????????????????? ?? ?? ?? ?? ?? ?? ?? ?? ?? ?? ??????????

//--------------------------- player PK???? ------------------------------
#define		defPK_PUNISH_FILE				"\\settings\\npc\\player\\PKPunish.txt"

//--------------------------- player ???????? ------------------------------
#define		defTONG_PARAM_FILE				"\\settings\\tong\\Tong_Setting.ini"
#define		defTONG_LEVEL_FILE				"\\settings\\tong\\Tong_Level.txt"
#define		defTONG_DATA_FILE				"\\settings\\tong\\Tong_Data.ini"

//---------------------------- player ???????? ------------------------------
#define		PLAYER_LEVEL_EXP_FILE			"\\settings\\npc\\player\\level_exp.txt"
#define		PLAYER_LEVEL_ADD_FILE			"\\settings\\npc\\player\\level_add.txt"
#define		PLAYER_LEVEL_LEAD_EXP_FILE		"\\settings\\npc\\player\\level_lead_exp.txt"
#define		PLAYER_MAGIC_LEVEL_EXP_FILE		"\\settings\\npc\\player\\magic_level_exp.txt"
#define		BASE_ATTRIBUTE_FILE_NAME		"\\settings\\npc\\player\\NewPlayerBaseAttribute.ini"
#define		PLAYER_PK_SET_FILE				"\\settings\\npc\\PKSet.ini"
#define		PLAYER_BASE_VALUE				"\\settings\\npc\\player\\BaseValue.ini"
#define		PLAYER_STAMINA_FILE_NAME		"\\settings\\npc\\player\\stamina.ini"

// 00???? 01???? 02???? 03???? 04???? 05???? 06???? 07???? 08???? 09????
#define		NEW_PLAYER_INI_FILE_NAME		"\\settings\\npc\\player\\NewPlayerIni%02d.ini"

//---------------------------- player ???????? ------------------------------
#define		BUYSELL_FILE					"\\settings\\buysell.txt"
#define		GOODS_FILE						"\\settings\\goods.txt"

//----------------------------- ???????? ------------------------------
#define		PHONGTHAN_APPEARANCE_MELEE_FILE			"\\settings\\item\\VNG_WeaponPart.txt"
#define		PHONGTHAN_APPEARANCE_RANGE_FILE			"\\settings\\item\\VNG_WeaponPart.txt"
#define		PHONGTHAN_APPEARANCE_ARMOR_FILE			"\\settings\\item\\VNG_ArmorPart.txt"
#define		PHONGTHAN_APPEARANCE_HELM_FILE				"\\settings\\item\\VNG_ArmorPart.txt"
#define		PHONGTHAN_APPEARANCE_HORSE_FILE			"\\settings\\item\\VNG_HorsePart.txt"
#define		PHONGTHAN_APPEARANCE_MASK_FILE				"\\settings\\item\\MaskRes.txt"
#define		ITEM_ABRADE_FILE				"\\settings\\item\\AbradeRate.ini"

//--------------- npc skill missles ?????????????????????? -------------
#define		SKILL_SETTING_FILE				"\\settings\\Skills.txt"
#define		MISSLES_SETTING_FILE			"\\settings\\Missles.txt"
#define		NPC_SETTING_FILE				"\\settings\\phongthan\\Npcs.txt"
#define		NPC_NAME_FILE					"\\settings\\NpcName.txt"

//---------------------------- object ???? ------------------------------
#define		OBJ_DATA_FILE_NAME		"\\settings\\obj\\ObjData.txt"
#define		MONEY_OBJ_FILE_NAME		"\\settings\\obj\\MoneyObj.txt"
#define		OBJ_NAME_COLOR_FILE		"\\settings\\obj\\ObjNameColor.ini"

//---------------------------- ?????????? -------------------------------
#define		defLITTLE_MAP_SET_FILE	"\\Ui\\Default\\??????????.ini"

//----------------------------- ???????? --------------------------------
#define		defINSTANT_SOUND_FILE	"\\settings\\SoundList.txt"
#define		defMUSIC_SET_FILE		"\\settings\\music\\MusicSet.txt"
#define		defMUSIC_FIGHT_SET_FILE	"\\settings\\music\\MusicFightSet.ini"

//------------------------------------------------------------------------
#define NPC_TEMPLATE_BINFILEPATH		"\\settings"
#define NPC_TEMPLATE_BINFILE			"NpcTemplate.Bin"
#define WEAPON_PHYSICSSKILLFILE			"\\settings\\ClientWeaponSkill.txt"
#define WEAPON_PARTICULARTYPE			"ParticularType"
#define	WEAPON_DETAILTYPE				"DetailType"
#define	WEAPON_SKILLID					"PhysicsSkillID"
//-----------------------------------------------------------------------
#define	WORLD_WAYPOINT_TABFILE			"\\settings\\WayPoint.txt"
#define WORLD_STATION_TABFILE			"\\settings\\Station.txt"
#define WORLD_STATIONPRICE_TABFILE		"\\settings\\StationPrice.txt"
#define WORLD_WAYPOINTPRICE_TABFILE		"\\settings\\WayPointPrice.txt"
#define WORLD_DOCK_TABFILE				"\\settings\\Wharf.txt"
#define WORLD_DOCKPRICE_TABFILE			"\\settings\\WharfPrice.txt"
#define STRINGRESOURSE_TABFILE			"\\settings\\StringResource.txt"
#define PLAYER_RANK_SETTING_TABFILE		"\\settings\\RankSetting.txt"
//---------------------------------????--------------------------
#define		MAGICATTRIB_LEVEL_FILE		"\\settings\\item\\magicattriblevel.txt"
#define		MAGICATTRIB_LVINDEX_FILE	"\\settings\\item\\magicattriblevel_index.txt"

#define		MAPLIST_SETTING_FILE		"\\settings\\WorldSet.ini"

#define		PLATINA_EQUIP_FILE			"\\settings\\item\\platinaequip.txt"
#define		GOLD_EQUIP_FILE				"\\settings\\item\\goldequip.txt"
#define		GOLD_EQUIP_MAGIC_FILE		"\\settings\\item\\magicattrib_ge.txt"

#define		GM_SCRIPT					"\\script\\gmscript.lua"
#define		SERVERTIMER_SCRIPT			"\\script\\servertimer.lua"
#define		SERVERSTARTUP_SCRIPT		"\\script\\serverscript.lua"

#define		LOGIN_SCRIPT				"\\script\\player\\playerlogin.lua"
#define		LEVELUP_SCRIPT				"\\script\\player\\playerlevelup.lua"
#define		LOGOUT_SCRIPT				"\\script\\player\\playerlogout.lua"
#define		SCRIPT_PROTOCOL_FILE		"\\script\\global\\script_protocol.lua"

#define		MINIMAP_SETTING_FILE_INI	"\\settings\\MapTraffic.ini"
#define 	GAME_DATA_FILE_INI			"\\settings\\GameData.ini" // TamLTM note Luu du lieu player trong game
#define 	GAME_SETTING_FILE_INI		"\\settings\\GameSetting.ini"

#define		UNKNOWNITEM_SPR				"\\spr\\item\\unknownitem.spr"
#define		UNKNOWNITEM_SPR36			"\\spr\\item\\unknownitem36.spr"
#define		RESIZEITEM_SPR				"\\spr\\item\\twzhuanyun\\zhuanyunbao_big.spr"

#define		TREMBLE_ITEM_SCRIPT			"\\script\\item\\khamxanh\\tremble.lua" //TamLTM kham nam xanh
#define		BUILD_ITEM_SCRIPT			"\\script\\item\\khamxanh\\builditem.lua" //TamLTM kham nam xanh

#define		SUPPERSHOP_CARD_SCRIPT		"\\script\\cardshop\\card.lua" //TamLTM suppershop card

#define		NORMAL_UNCLEAR_WORD			"Ch\xad""a r\xe2"
#define		NORMAL_FUNCTION_NAME		"main"
//---------------------------- ???????? ------------------------------
// ????????????????????????????????32?????????? %d %s ????????????????????????
#define		MSG_GET_EXP						"B\xb9n nh\xcbn \xae\xad\xee""c <color=green>%d <color>\xaei\xd3m kinh nghi\xd6m"
#define		MSG_DEC_EXP						"B\xb9n t\xe6n th\xcat <color=green>%d <color>\xaei\xd3m kinh nghi\xd6m"
#define		MSG_LEVEL_UP					"\xa7\xbcng c\xcap \xae\xb9t %d c\xcap"
#define		MSG_LEADER_LEVEL_UP				"\xa7\xbcng c\xcap th\xe8ng so\xb8i c\xf1""a b\xb9n \xae\xb9t c\xcap %d"
#define		MSG_GET_ATTRIBUTE_POINT			"B\xb9n c\xe3 %d \xaei\xd3m ti\xd2m n\xa8ng"
#define		MSG_GET_SKILL_POINT				"B\xb9n c\xe3 %d \xaei\xd3m k\xfc n\xa8ng"
#define		MSG_GET_ATTRIBUTE_SKILL_POINT	"B\xb9n c\xe3 %d \xaei\xd3m ti\xd2m n\xa8ng %d \xaei\xd3m k\xfc n\xa8ng"

#define		MSG_TEAM_SEND_INVITE			"B\xb9n g\xf6i \xae\xd5n %s l\xeai m\xeai gia nh\xcbp t\xe6 \xae\xe9i"
#define		MSG_TEAM_GET_INVITE				"\xa7\xe9i tr\xad\xebng %s g\xf6i l\xeai m\xeai gia nh\xcbp t\xe6 \xae\xe9i \xae\xd5n b\xb9n"
#define		MSG_TEAM_REFUSE_INVITE			"Ng\xad\xeai ch\xaci %s t\xf5 ch\xe8i l\xeai gia nh\xcbp t\xe6 \xae\xe9i c\xf1""a nh\xe3m b\xb9n"
#define		MSG_TEAM_APPLY_INVITE_FAIL		"Nh\xe3m m\xb5 b\xb9n v\xf5""a \xae\xe5ng \xfd gia nh\xcbp kh\xabng t\xe5n t\xb9i"
#define		MSG_TEAM_APPLY_INVITE_FAIL2		"Nh\xe3m m\xb5 b\xb9n v\xf5""a \xae\xe5ng \xfd gia nh\xcbp \xae\xb7 \xae\xe3ng ch\xf8""c n\xa8ng chi\xaau m\xe9"
#define		MSG_TEAM_CREATE					"B\xb9n s\xb8ng l\xcbp n\xaan m\xe9t nh\xe3m m\xedi"
#define		MSG_TEAM_CREATE_FAIL			"S\xb8ng l\xcbp nh\xe3m th\xcat b\xb9i."
#define		MSG_TEAM_CREATE_FAIL1			"PK m\xab h\xd7nh bang chi\xd5n kh\xabng th\xd3 s\xb8ng l\xcbp nh\xe3m m\xedi!"
#define		MSG_TEAM_CANNOT_CREATE			"B\xb9n hi\xd6n gi\xea kh\xabng th\xd3 l\xcbp nh\xe3m!"
#define		MSG_TEAM_TARGET_CANNOT_ADD_TEAM	"\xa7\xe8i ph\xad\xacng hi\xd6n gi\xea kh\xabng th\xd3 l\xcbp nh\xe3m!"
#define		MSG_TEAM_IS_FULL				"Nh\xe3m m\xb5 b\xb9n xin ph\xd0p gia nh\xcbp \xae\xb7 \xae\xf1 s\xe8 l\xad\xeeng"
#define		MSG_TEAM_OPEN					"Nh\xe3m c\xf1""a b\xb9n hi\xd6n t\xb9i c\xe3 th\xd3 ti\xd5p nh\xcbn th\xb5nh vi\xaan m\xedi"
#define		MSG_TEAM_CLOSE					"Nh\xe3m c\xf1""a b\xb9n hi\xd6n t\xb9i kh\xabng th\xd3 ti\xd5p nh\xcbn th\xb5nh vi\xaan m\xedi"
#define		MSG_TEAM_MODEPICK_SELF			"T\xf9 nh\xc6t"
#define		MSG_TEAM_MODEPICK_FREE			"T\xf9 do nh\xc6t"
#define		MSG_TEAM_MODEPICK_CAPTAIN		"\xa7\xe9i tr\xad\xebng nh\xc6t"
#define		MSG_TEAM_MODEPICK_ALTERNATE		"Lu\xa9n phi\xaan nh\xc6t"
#define		MSG_TEAM_PKFOLLOW_OPEN			"B\xb9n m\xeb ch\xd5 \xae\xe9 PK theo nh\xe3m"
#define		MSG_TEAM_PKFOLLOW_CLOSE			"B\xb9n \xae\xe3ng ch\xd5 \xae\xe9 PK theo nh\xe3m"
#define		MSG_TEAM_ADD_MEMBER				"%s tr\xeb th\xb5nh b\xbbng h\xf7u c\xf1""a nh\xe3m B\xb9n."
#define		MSG_TEAM_SELF_ADD				"B\xb9n \xae\xb7 tham gia nh\xe3m c\xf1""a %s"
#define		MSG_TEAM_ADDMEMBER_NOTVALID		"B\xb9n kh\xabng th\xd3 tham gia nh\xe3m c\xf1""a ng\xad\xeai ch\xaci m\xedi"
#define		MSG_TEAM_DISMISS_CAPTAIN		"B\xb9n \xae\xb7 gi\xb6i t\xb8n nh\xe3m c\xf1""a m\xd7nh"
#define		MSG_TEAM_DISMISS_MEMBER			"%s gi\xb6i t\xb8n nh\xe3m!"
#define		MSG_TEAM_KICK_ONE				"%s b\xde khai tr\xf5 kh\xe1i nh\xe3m"
#define		MSG_TEAM_BE_KICKEN				"B\xb9n b\xde khai tr\xf5 kh\xe1i nh\xe3m"
#define		MSG_TEAM_APPLY_ADD				"%s xin ph\xd0p gia nh\xcbp nh\xe3m!"
#define		MSG_TEAM_APPLY_ADD_SELF_MSG		"B\xb9n g\xf6i l\xeai xin ph\xd0p gia nh\xcbp t\xe6 \xae\xe9i c\xf1""a %s"
#define		MSG_TEAM_LEAVE					"%s r\xeai kh\xe1i nh\xe3m."
#define		MSG_TEAM_LEAVE_SELF_MSG			"B\xb9n \xae\xb7 r\xeai kh\xe1i nh\xe3m c\xf1""a %s"
#define		MSG_TEAM_CHANGE_CAPTAIN_FAIL1	"\xa7\xb6m nh\xcbn nh\xe3m tr\xad\xebng th\xcat b\xb9i!"
#define		MSG_TEAM_CHANGE_CAPTAIN_FAIL2	"%s kh\xabng \xae\xf1 s\xf8""c th\xe8ng so\xb8i!"
#define		MSG_TEAM_CHANGE_CAPTAIN_FAIL3	"Kh\xabng th\xd3 giao ch\xf8""c v\xf4 \xae\xe9i tr\xad\xebng cho ng\xad\xeai m\xedi ch\xaci"
#define		MSG_TEAM_CHANGE_CAPTAIN			"%s \xae\xad\xee""c \xae\xb6m nh\xcbn l\xb5 nh\xe3m tr\xad\xebng"
#define		MSG_TEAM_CHANGE_CAPTAIN_SELF	"B\xb9n \xae\xad\xee""c %s \xae\xb6m nh\xcbn l\xb5 nh\xe3m tr\xad\xebng"
#define		MSG_TEAM_AUTO_CAPTAIN			"%s \xae\xad\xee""c h\xd6 th\xe8ng ch\xd8 \xae\xdenh l\xb5 nh\xe3m tr\xad\xebng"
#define		MSG_TEAM_AUTO_CAPTAIN_SELF		"B\xb9n \xae\xad\xee""c h\xd6 th\xe8ng ch\xd8 \xae\xdenh l\xb5 nh\xe3m tr\xad\xebng"


#define		MSG_CHATROOM_CREATE				"B\xb9n t\xb9o ph\xdfng m\xedi %s"
#define		MSG_CHATROOM_CREATE_ERROR_SAMENAME	"T\xaan n\xb5y \xae\xb7 t\xe5n t\xb9i"
#define		MSG_CHATROOM_CREATE_ERROR_SAMEHOST	"B\xb9n \xae\xb7 t\xb9o m\xe9t ph\xdfng r\xe5i"
#define		MSG_CHATROOM_CREATE_ERROR_NAME	"T\xaan kh\xabng h\xeep l\xd6"
#define		MSG_CHATROOM_CREATE_ERROR_PASS	"M\xcbt m\xb7 ph\xdfng kh\xabng h\xeep l\xd6"
#define		MSG_CHATROOM_CREATE_ERROR_ROOMFULL	"S\xe8 ph\xdfng t\xb8n g\xc9u c\xf1""a m\xb8y ch\xf1 n\xb5y \xae\xb7 \xae\xf1, kh\xabng th\xd3 t\xb9o th\xaam"
#define		MSG_CHATROOM_SELF_JOIN			"B\xb9n v\xb5o ph\xdfng %s"
#define		MSG_CHATROOM_JOIN				"%s \xae\xb7 v\xb5o ph\xdfng"
#define		MSG_CHATROOM_JOIN_FAIL1			"B\xb9n nh\xcbp sai m\xcbt m\xb7 ph\xdfng %s"
#define		MSG_CHATROOM_JOIN_FAIL2			"B\xb9n b\xde li\xd6t v\xb5o s\xe6 \xae""en kh\xabng th\xd3 \xae\xa8ng nh\xcbp v\xb5o ph\xdfng %s"
#define		MSG_CHATROOM_JOIN_FAIL3			"Ph\xdfng %s \xae\xb7 \xae\xc7y"
#define		MSG_CHATROOM_SELF_LEAVE			"B\xb9n r\xeai kh\xe1i ph\xdfng %s"
#define		MSG_CHATROOM_LEAVE				"%s r\xeai kh\xe1i ph\xdfng"
#define		MSG_CHATROOM_SELF_DELETE		"B\xb9n \xae\xb7 h\xf1y ph\xdfng %s"
#define		MSG_CHATROOM_SELF_FORCELEAVE	"B\xb9n b\xde \xae\xc8y kh\xe1i ph\xdfng %s"
#define		MSG_CHATROOM_SELF_BEKICK		"B\xb9n b\xde khai tr\xf5 kh\xe1i ph\xdfng %s"
#define		MSG_CHATROOM_BEKICK				"%s b\xde khai tr\xf5 kh\xe1i ph\xdfng"
#define		MSG_CHATROOM_ADDBLACKLIST		"Th\xaam %s v\xb5o s\xe6 \xae""en"
#define		MSG_CHATROOM_ADDBLACKLIST_FAIL	"Th\xaam %s v\xb5o s\xe6 \xae""en th\xcat b\xb9i"
#define		MSG_CHATROOM_REMOVEBLACKLIST	"L\xad\xee""c b\xe1 %s kh\xe1i s\xe6 \xae""en"
#define		MSG_CHATROOM_SELD_CHANGEPW		"B\xb9n \xae\xb7 \xae\xe6i m\xcbt m\xb7 ph\xdfng %s"
#define		MSG_CHATROOM_OPENGAME			"L\xad\xeet ch\xaci m\xedi \xae\xad\xee""c m\xeb, l\xc7n n\xb5y \xae\xc6t t\xe8i \xae""a %d \xaei\xd3m"
#define		MSG_CHATROOM_REVERSE			"L\xad\xeet ch\xaci c\xf1""a ph\xdfng %s \xae\xb7 k\xd5t th\xf3""c"

#define		MSG_CHAT_APPLY_ADD_FRIEND		"B\xb9n \xae\xd5n %s xin ph\xd0p \xae\xad\xee""c k\xd5t giao."
#define		MSG_CHAT_FRIEND_HAD_IN			"%s \xae\xb7 \xae\xad\xee""c nh\xcbn l\xb5m b\xbbng h\xf7u."
#define		MSG_CHAT_GET_FRIEND_APPLY		"%s xin ph\xd0p gia nh\xcbp b\xbbng h\xf7u"
#define		MSG_CHAT_REFUSE_FRIEND			"%s t\xf5 ch\xe8i y\xaau c\xc7u k\xd5t b\xb9n"
#define		MSG_CHAT_ADD_FRIEND_FAIL		"Th\xaam %s v\xb5o danh s\xb8""ch b\xbbng h\xf7u th\xcat b\xb9i"
#define		MSG_CHAT_ADD_FRIEND_SUCCESS		"Th\xaam %s v\xb5o danh s\xb8""ch b\xbbng h\xf7u th\xb5nh c\xabng"
#define		MSG_CHAT_FRIEND_ONLINE			"H\xb6o h\xf7u %s l\xaan m\xb9ng r\xe5i!"
#define		MSG_CHAT_FRIEND_OFFLINE			"H\xb6o h\xf7u %s r\xeai m\xb9ng r\xe5i!"
#define		MSG_CHAT_ENEMY_ONLINE			"C\xf5u nh\xa9n %s l\xaan m\xb9ng r\xe5i!"
#define		MSG_CHAT_ENEMY_OFFLINE			"C\xf5u nh\xa9n %s r\xeai m\xb9ng r\xe5i!"
#define		MSG_CHAT_DELETE_FRIEND			"B\xb9n c\xefng %s h\xf1y b\xe1 quan h\xd6"
#define		MSG_CHAT_DELETED_FRIEND			"%s c\xefng B\xb9n h\xf1y b\xe1 quan h\xd6"

#define		MSG_SHOP_NO_ROOM				"Kho\xb6ng tr\xe8ng trong t\xf3i kh\xabng \xae\xf1"
#define		MSG_SHOP_NO_MONEY				"B\xb9n kh\xabng c\xe3 \xae\xf1 ng\xa9n l\xad\xeeng"
#define		MSG_SHOP_NO_EXTPOINT			"B\xb9n kh\xabng c\xe3 \xae\xf1 ti\xd2n \xae\xe5ng"
#define		MSG_SHOP_NO_FUYUAN				"B\xb9n kh\xabng c\xe3 \xae\xf1 ph\xf3""c duy\xaan"
#define		MSG_SHOP_NO_REPUTE				"B\xb9n kh\xabng c\xe3 \xae\xf1 danh v\xe4ng"
#define		MSG_SHOP_NO_ACCUM				"B\xb9n kh\xabng c\xe3 \xae\xf1 t\xdd""ch l\xf2y"
#define		MSG_SHOP_NO_HONOR				"B\xb9n kh\xabng c\xe3 \xae\xf1 vinh d\xf9"
#define		MSG_SHOP_NO_RESPECT				"B\xb9n kh\xabng c\xe3 \xae\xf1 uy danh"

#define		MSG_NPC_NO_MANA					"N\xe9i l\xf9""c kh\xabng \xae\xf1!"
#define		MSG_NPC_NO_STAMINA				"Th\xd3 l\xf9""c kh\xabng \xae\xf1!"
#define		MSG_NPC_NO_LIFE					"Sinh l\xf9""c kh\xabng \xae\xf1!"

#define		MSG_NPC_NOT_USE_TOWNPORTAL		"Kh\xabng th\xd3 s\xf6 d\xf4ng th\xe6 \xae\xde""a ph\xef \xeb \xae\xa9y"
#define		MSG_NPC_NOT_PAY_FOR_SPEECH		"B\xb9n b\xde c\xcam ph\xb8t ng\xabn \xae\xd5n %H:%M - %d/%m/%Y"
#define		MSG_NPC_NOT_USE_SKILL_SILENT	"B\xb9n kh\xabng th\xd3 thi tri\xd3n v\xe2 c\xabng l\xf3""c n\xb5y"
#define		MSG_NPC_NOT_USE_SKILL_DISTANCE	"B\xb9n \xae\xf8ng c\xb8""ch ti\xaau \xaei\xd3m qu\xb8 xa, tr\xad\xed""c m\xbet s\xf6 d\xf4ng v\xe2 c\xabng n\xb5y s\xcf kh\xabng \xae\xf1 hi\xd6u nghi\xd6m"
#define		MSG_NPC_NOT_USE_SKILL_WEAPON	"V\xf2 kh\xdd m\xb5 b\xb9n \xae""ang s\xf6 d\xf4ng kh\xabng ph\xef h\xeep v\xedi lo\xb9i v\xe2 c\xabng m\xb5 b\xb9n hi\xd6n \xae""ang s\xf6 d\xf4ng"
#define		MSG_NPC_NOT_USE_SKILL_HORSE1	"V\xe2 c\xabng m\xb5 b\xb9n s\xf6 d\xf4ng hi\xd6n gi\xea kh\xabng th\xd3 c\xad\xeci ng\xf9""a"
#define		MSG_NPC_NOT_USE_SKILL_HORSE2	"V\xe2 c\xabng m\xb5 b\xb9n s\xf6 d\xf4ng hi\xd6n gi\xea c\xc7n ph\xb6i c\xad\xeci ng\xf9""a"
#define		MSG_NPC_RENASCENCE_SOMEONE		"B\xb9n b\xde %s h\xb9 tr\xe4ng th\xad\xacng"
#define		MSG_NPC_RENASCENCE				"B\xb9n \xae\xb7 b\xde tr\xe4ng th\xad\xacng"
#define		MSG_NPC_DEATH					"%s \xae\xb7 ch\xd5t !"

#define		MSG_OBJ_CANNOT_PICKUP			"B\xb9n kh\xabng th\xd3 l\xcay v\xcbt ph\xc8m c\xf1""a ng\xad\xeai kh\xb8""c"
#define		MSG_MONEY_CANNOT_PICKUP			"B\xb9n kh\xabng th\xd3 l\xcay ti\xd2n c\xf1""a ng\xad\xeai kh\xb8""c"
#define		MSG_OBJ_TOO_FAR					"V\xcbt ph\xc8m qu\xb8 xa kh\xabng th\xd3 l\xcay"
#define		MSG_DEC_MONEY					"B\xb9n b\xde m\xcat <color=yellow>%d <color>l\xad\xeeng b\xb9""c"
#define		MSG_EARN_MONEY					"B\xb9n nh\xcbn \xae\xad\xee""c <color=yellow>%d <color>l\xad\xeeng b\xb9""c"
#define		MSG_DEATH_LOSE_ITEM				"B\xb9n \xae\xb7 b\xde m\xcat <color=blue>%s<color>"
#define		MSG_ADD_ITEM					"B\xb9n nh\xcbn \xae\xad\xee""c m\xe9t c\xb8i <color=blue>%s<color>"
#define		MSG_ADD_ITEM_STACK				"B\xb9n nh\xcbn \xae\xad\xee""c %d c\xb8i <color=blue>%s<color>"

#define		MSG_ITEM_SAME_IN_IMMEDIATE		"Hi\xd6n \xae\xb7 c\xe3 v\xcbt ph\xc8m \xae\xe5ng lo\xb9i r\xe5i"
#define		MSG_ITEM_PUT_IN_IMMEDIATE		"Thanh ph\xddm t\xbet kh\xabng th\xd3 \xae\xc6t v\xb5o v\xcbt ph\xc8m n\xb5y!"

#define		MSG_ITEM_DAMAGED				"Trang b\xde %s \xae\xb7 b\xde h\xe1ng r\xe5i"
#define		MSG_ITEM_NEARLY_DAMAGED			"Trang b\xde %s s\xbep h\xe1ng h\xb7y \xae\xd5n th\xee r\xccn \xae\xd3 s\xf6""a ch\xf7""a l\xb9i"
#define		MSG_ITEM_REPAIRED				"Ti\xaau t\xe8n %d l\xad\xeeng b\xb9""c \xae\xd3 s\xf6""a ch\xf7""a %s"

#define		MSG_LOCK_NOT_THROW				"Nh\xbbm b\xb6o v\xd6 t\xb5i s\xb6n cho b\xb9n V\xcbt ph\xc8m n\xb5y kh\xabng \xae\xad\xee""c t\xefy \xfd v\xf8t b\xe1"
#define		MSG_LOCK_NOT_TRADE				"Nh\xbbm b\xb6o v\xd6 t\xb5i s\xb6n cho b\xb9n V\xcbt ph\xc8m n\xb5y kh\xabng th\xd3 giao d\xde""ch"
#define		MSG_LOCK_NOT_SETPRICE			"Nh\xbbm b\xb6o v\xd6 t\xb5i s\xb6n cho b\xb9n V\xcbt ph\xc8m n\xb5y kh\xabng th\xd3 \xae\xdenh gi\xb8"

#define		MSG_BROKEN_CANTREPAIR			"Trang b\xde \xae\xb7 h\xad h\xe1ng ho\xb5n to\xb5n kh\xabng th\xd3 s\xf6""a ch\xf7""a b\xbbng ph\xad\xacng ph\xb8p b\xd7nh th\xad\xeang"

#define		MSG_TRADE_STATE_OPEN			"B\xb9n hi\xd6n gi\xea c\xe3 th\xd3 giao d\xde""ch"
#define		MSG_TRADE_STATE_CLOSE			"B\xb9n hi\xd6n gi\xea kh\xabng th\xd3 giao d\xde""ch"
#define		MSG_TRADE_SELF_LOCK				"B\xb9n \xae\xb7 kh\xe3""a ch\xf8""c n\xa8ng giao d\xde""ch v\xcbt ph\xc8m, ch\xea \xae\xe8i ph\xad\xacng tr\xb6 l\xeai"
#define		MSG_TRADE_DEST_LOCK				"Ng\xad\xeai ch\xaci %s \xae\xb7 kh\xe3""a ch\xf8""c n\xa8ng giao d\xde""ch v\xcbt ph\xc8m"
#define		MSG_TRADE_SUCCESS				"B\xb9n c\xefng v\xedi %s giao d\xde""ch th\xb5nh c\xabng"
#define		MSG_TRADE_FAIL					"B\xb9n c\xefng v\xedi %s giao d\xde""ch th\xcat b\xb9i"
#define		MSG_TRADE_SELF_ROOM_FULL		"Kho\xb6ng tr\xe8ng trong t\xf3i c\xf1""a B\xb9n kh\xabng \xae\xf1!"
#define		MSG_TRADE_DEST_ROOM_FULL		"%s kho\xb6ng tr\xe8ng trong t\xf3i kh\xabng \xae\xf1!"
#define		MSG_TRADE_SEND_APPLY			"B\xb9n g\xc6p %s xin ph\xd0p giao d\xde""ch!"
#define		MSG_TRADE_GET_APPLY				"%s xin ph\xd0p c\xefng v\xedi B\xb9n giao d\xde""ch!"
#define		MSG_TRADE_REFUSE_APPLY			"%s c\xf9 tuy\xd6t giao d\xde""ch v\xedi B\xb9n!"
#define		MSG_TRADE_INPUT_MONEY			"\xa7\xe8i ph\xad\xacng \xae\xc6t v\xb5o s\xe8 ti\xd2n %d l\xad\xeeng"

#define		MSG_SPAR_SEND_APPLY				"B\xb9n g\xf6i l\xeai m\xeai t\xfb th\xdd v\xe2 ngh\xd6 \xae\xd5n %s"
#define		MSG_SPAR_GET_APPLY				"Ng\xad\xeai ch\xaci %s g\xf6i l\xeai m\xeai t\xfb th\xdd v\xe2 ngh\xd6 \xae\xd5n v\xedi b\xb9n"
#define		MSG_SPAR_REFUSE_APPLY			"Ng\xad\xeai ch\xaci %s t\xf5 ch\xe8i l\xeai m\xeai t\xfb v\xe2 c\xf1""a b\xb9n"
#define		MSG_SPAR_VICTORY				"B\xb9n \xae\xb7 chi\xd5n th\xbeng trong l\xc7n t\xfb th\xdd v\xe2 ngh\xd6 n\xb5y"
#define		MSG_SPAR_DEFEAT					"T\xfb v\xe2 th\xcat b\xb9i, xin \xae\xf5ng ng\xb7 l\xdfng"

#define		MSG_TRADE_FOLKGAME_SEND_APPLY	"B\xb9n g\xf6i l\xeai m\xeai \xae\xcau \xae\xe6 thu\xcbt \xae\xd5n %s"
#define		MSG_TRADE_FOLKGAME_GET_APPLY	"Ng\xad\xeai ch\xaci %s g\xf6i l\xeai m\xeai \xae\xcau \xae\xe6 thu\xcbt \xae\xd5n v\xedi b\xb9n"
#define		MSG_TRADEFOLKGAME_SELF_ROOM_FULL	"H\xb5nh trang c\xf1""a b\xb9n kh\xabng \xae\xf1 %dx%d \xab tr\xe8ng"
#define		MSG_TRADEFOLKGAME_DEST_ROOM_FULL	"H\xb5nh trang c\xf1""a %s kh\xabng \xae\xf1 %dx%d \xab tr\xe8ng"

#define		MSG_PK_NORMAL_FLAG_OPEN			"Tr\xb9ng th\xb8i PK \xeb d\xb9ng chi\xd5n \xae\xcau"
#define		MSG_PK_NORMAL_FLAG_CLOSE		"Tr\xb9ng th\xb8i PK \xeb d\xb9ng luy\xd6n c\xabng"
#define		MSG_PK_NORMAL_FLAG_DS			"Tr\xb9ng th\xb8i PK \xeb d\xb9ng th\xf8""c gi\xd5t ng\xad\xeai"
#define		MSG_PK_NORMAL_FLAG_TONGWAR		"Tr\xb9ng th\xb8i PK \xeb d\xb9ng th\xf8""c m\xab h\xd7nh bang chi\xd5n"
#define		MSG_PK_NORMAL_FLAG_UNKNOWN		"Tr\xb9ng th\xb8i PK \xeb d\xb9ng th\xf8""c ch\xad""a r\xe2"
#define		MSG_PK_HIGHT_LOCK_NOT_SWITCH	"Hi\xd6n gi\xea PK c\xf1""a b\xb9n >= %d, tr\xad\xed""c khi PK xin h\xb7y h\xf1y b\xe1 tr\xb9ng th\xb8i kh\xe3""a b\xb6o hi\xd3m."
#define		MSG_PKSTATE_NOT_OPEN			"Tr\xb9ng th\xb8i PK n\xb5y ch\xad""a m\xeb"
#define		MSG_PK_VALUE					"Tr\xde s\xe8 PK hi\xd6n t\xb9i l\xb5 %d"
#define		MSG_PK_ERROR_1					"B\xb9n hi\xd6n gi\xea \xae""ang \xeb trong tr\xb9ng th\xb8i phi chi\xd5n \xae\xcau!"
#define		MSG_PK_ERROR_2					"Ng\xad\xeai m\xedi kh\xabng th\xd3 gi\xd5t th\xef!"
#define		MSG_PK_ERROR_3					"B\xb9n \xae""ang c\xefng v\xedi ng\xad\xeai kh\xb8""c trao \xae\xe6i \xfd ki\xd5n!"
#define		MSG_PK_ERROR_4					"B\xb9n \xae""ang c\xefng v\xedi ng\xad\xeai kh\xb8""c gi\xd5t th\xef!"
#define		MSG_PK_ERROR_5					"B\xb9n kh\xabng th\xd3 gi\xd5t ng\xad\xeai m\xedi!"
#define		MSG_PK_ERROR_6					"\xa7\xe8i ph\xad\xacng \xae""ang \xeb trong tr\xb9ng th\xb8i phi chi\xd5n \xae\xcau!"
#define		MSG_PK_ERROR_7					"\xa7\xe8i ph\xad\xacng \xae""ang c\xefng v\xedi ng\xad\xeai kh\xb8""c gi\xd5t th\xef!"
#define		MSG_PK_ERROR_8					"B\xb9n hi\xd6n gi\xea kh\xabng th\xd3 c\xf5u s\xb8t!"
#define		MSG_PK_ERROR_9					"Ng\xad\xeai n\xb5y \xae""ang trong tr\xb9ng th\xb8i \xae\xe3ng c\xf5u s\xb8t"
#define		MSG_PK_ENMITY_SUCCESS_1			"%s c\xefng v\xedi B\xb9n ti\xd5n h\xb5nh c\xf5u s\xb8t"
#define		MSG_PK_ENMITY_SUCCESS_2			"Sau 10 gi\xa9y b\xbet \xae\xc7u ti\xd5n h\xb5nh c\xf5u s\xb8t"
#define		MSG_PK_SPAR_ENMITY_SUCCESS_1	"%s c\xefng v\xedi B\xb9n ti\xd5n h\xb5nh t\xfb v\xe2"
#define		MSG_PK_SPAR_ENMITY_SUCCESS_2	"Sau 5 gi\xa9y b\xbet \xae\xc7u ti\xd5n h\xb5nh t\xfb v\xe2"
#define		MSG_PK_ENMITY_CLOSE				"Tr\xb9ng th\xb8i c\xf5u s\xb8t k\xd5t th\xf3""c"
#define		MSG_PK_SPAR_ENMITY_CLOSE		"Tr\xb9ng th\xb8i t\xfb v\xe2 k\xd5t th\xf3""c"
#define		MSG_PK_ENMITY_OPEN				"B\xbet \xae\xc7u ti\xd5n h\xb5nh c\xf5u s\xb8t"
#define		MSG_PK_SPAR_ENMITY_OPEN			"B\xbet \xae\xc7u ti\xd5n h\xb5nh t\xfb v\xe2"
#define		MGS_PK_IS_LOCK					"PK t? phi chi?n ??u chuy?n sang luy?n c?ng ph?i m?t %d ph?t"
#define		MGS_PK_IS_LOCK1					"Tr?ng th?i ??c bi?t kh?ng th? chuy?n ki?u chi?n ??u"
#define		MGS_PK_IS_LOCK2					"Th?nh vi?n bang h?i m?i c? th? m? chi?n ??u bang h?i"
#define		MGS_PK_IS_LOCK3					"Ch? ??i PK nh?m kh?ng th? t? ? chuy?n tr?ng th?i chi?n ??u"
#define		MGS_PK_IS_LOCK4					"Trong t? ??i kh?ng th? chuy?n PK m? h?nh bang chi?n"
#define		MGS_PK_IS_LOCK5					"?i?m PK c?a b?n qu? nhi?u, kh?ng th? h? th? ???c!"
#define		MGS_PK_IS_LOCK6					"?i?m kinh nghi?m ?m c?a b?n qu? nhi?u, kh?ng th? h? th? ???c!"
#define		MGS_PK_IS_LOCK7					"PK chuy?n gi?a c?c tr?ng th?i chi?n ??u ph?i m?t %d gi?y"

#define		MSG_TONG_CREATE_ERROR01			"B\xb9n nh\xcbp v\xb5o t\xaan bang h\xe9i kh\xabng h\xeep l\xd6"
#define		MSG_TONG_CREATE_ERROR02			"Phe ph\xb8i trong bang h\xe9i kh\xabng h\xeep l\xd6"
#define		MSG_TONG_CREATE_ERROR03			"Th\xb5nh vi\xaan bang h\xe9i kh\xabng th\xd3 kh\xabng th\xd3 l\xcbp m\xe9t bang h\xe9i kh\xb8""c!"
#define		MSG_TONG_CREATE_ERROR04			"B\xb9n kh\xabng ph\xb6i l\xb5 s\xb8t th\xf1 kh\xabng th\xd3 l\xcbp bang!"
#define		MSG_TONG_CREATE_ERROR05			"B\xb9n kh\xabng \xae\xf1 %d c\xcap kh\xabng th\xd3 l\xcbp bang!"
#define		MSG_TONG_CREATE_ERROR06			"B\xb9n kh\xabng \xae\xf1 %d \xae\xbcng c\xcap th\xe8ng so\xb8i!"
#define		MSG_TONG_CREATE_ERROR07			"B\xb9n kh\xabng \xae\xf1 %d ng\xa9n l\xad\xeeng b\xb9""c \xae\xd3 l\xcbp bang!"
#define		MSG_TONG_CREATE_ERROR08			"B\xb9n \xae""ang trong \xae\xe9i ng\xf2, kh\xabng th\xd3 l\xcbp bang!"
#define		MSG_TONG_CREATE_ERROR09			"B\xb9n kh\xabng c\xe3 Nh\xb9""c v\xad\xacng ki\xd5m!"
#define		MSG_TONG_CREATE_ERROR10			"B\xb9n \xae""ang b\xcbn ho\xc6""c \xae""ang giao d\xde""ch kh\xabng th\xd3 l\xcbp bang"
#define		MSG_TONG_CREATE_ERROR11			"B\xb9n kh\xabng \xae\xf1 %d danh v\xe4ng"
#define		MSG_TONG_CREATE_ERROR12			"B\xb9n kh\xabng \xae\xf1 %d ph\xf3""c duy\xaan"
#define		MSG_TONG_CREATE_ERROR13			"S\xe8 bang h\xe9i c\xf1""a server \xae\xb7 \xae\xb9t gi\xedi h\xb9n kh\xabng th\xd3 t\xb9o th\xaam"
#define		MSG_TONG_CREATE_ERROR14			"T\xaan bang h\xe9i ho\xc6""c t\xaan bang ch\xf1 b\xde l\xe7i kh\xabng th\xd3 t\xb9o"
#define		MSG_TONG_CREATE_ERROR15			"Bang h\xe9i \xae\xb7 t\xe5n t\xb9i ho\xc6""c b\xb9n \xae""ang l\xb5 bang ch\xf1 c\xf1""a m\xe9t bang h\xe9i kh\xb8""c"
#define		MSG_TONG_APPLY_CREATE			"B\xb9n g\xf6i y\xaau c\xc7u th\xb5nh l\xcbp bang h\xe9i"
#define		MSG_TONG_CREATE_SUCCESS			"Th\xb5nh l\xcbp bang h\xe9i th\xb5nh c\xabng"
#define		MSG_TONG_SEND_APPLY				"B\xb9n g\xf6i l\xeai m\xeai gia nh\xcbp bang h\xe9i \xae\xd5n %s"
#define		MSG_TONG_REV_APPLY				"%s g\xf6i l\xeai m\xeai gia nh\xcbp bang h\xe9i \xae\xd5n b\xb9n"
#define		MSG_TONG_APPLY_ADD				"B\xb9n g\xf6i y\xaau c\xc7u xin gia nh\xcbp bang h\xe9i!"
#define		MSG_TONG_APPLY_ADD_SELF_MSG		"Ng\xad\xeai ch\xaci %s xin ph\xd0p gia nh\xcbp bang h\xe9i"
#define		MSG_TONG_APPLY_ADD_ERROR		"Ng\xad\xeai ch\xaci %s kh\xabng \xae\xf1 \xaei\xd2u ki\xd6n gia nh\xcbp bang h\xe9i"
#define		MSG_TONG_APPLY_ADD_ERROR1		"Th\xb5nh vi\xaan bang h\xe9i kh\xabng th\xd3 gia nh\xcbp bang h\xe9i kh\xb8""c"
#define		MSG_TONG_APPLY_ADD_ERROR2		"B\xb9n ph\xb6i l\xb5 s\xb8t th\xf1 m\xedi c\xe3 th\xd3 gia nh\xcbp bang h\xe9i"
#define		MSG_TONG_APPLY_ADD_ERROR3		"B\xb9n ph\xb6i r\xeai kh\xe1i t\xe6 \xae\xe9i m\xedi c\xe3 th\xd3 gia nh\xcbp bang h\xe9i"
#define		MSG_TONG_APPLY_ADD_ERROR4		"B\xb9n v\xf5""a ch\xf1 \xae\xe9ng r\xeai kh\xe1i bang h\xe9i, \xae""ang trong th\xeai gian th\xf6 th\xb8""ch kh\xabng th\xd3 g\xf6i y\xaau c\xc7u"
#define		MSG_TONG_APPLY_ADD_ERROR5		"Bang h\xe9i m\xb5 b\xb9n v\xf5""a xin gia nh\xcbp \xae\xb7 \xae\xe3ng ch\xf8""c n\xa8ng chi\xaau m\xe9 \xae\xd6 t\xf6"
#define		MSG_TONG_APPLY_ADD_ERROR6		"Bang h\xe9i \xae\xb7 \xae\xe3ng ch\xf8""c n\xa8ng chi\xaau m\xe9 \xae\xd6 t\xf6"
#define		MSG_TONG_APPLY_ADD_ERROR7		"Ng\xad\xeai n\xb5y v\xf5""a r\xeai kh\xe1i bang h\xe9i ch\xad""a th\xd3 gia nh\xcbp b\xa9y gi\xea"
#define		MSG_TONG_REFUSE_ADD				"Ng\xad\xeai ch\xaci %s t\xf5 ch\xe8i l\xeai m\xeai gia nh\xcbp bang h\xe9i"
#define		MSG_TONG_ADD_SUCCESS			"B\xb9n \xae\xb7 gia nh\xcbp bang h\xe9i th\xb5nh c\xabng"
#define		MSG_TONG_CANNOT_LEAVE1			"Th\xb5nh vi\xaan ch\xddnh th\xf8""c kh\xabng th\xd3 r\xeai kh\xe1i bang"
#define		MSG_TONG_CANNOT_LEAVE2			"Tr\xad\xebng l\xb7o kh\xabng th\xd3 r\xeai kh\xe1i bang"
#define		MSG_TONG_BE_KICKED				"B\xb9n b\xde tr\xf4""c xu\xcat ra kh\xe1i bang"
#define		MSG_TONG_KICK_ERROR1			"Thao t\xb8""c phi ph\xb8p, b\xb9n kh\xabng thu\xe9""c b\xcat k\xfa bang h\xe9i n\xb5o"
#define		MSG_TONG_KICK_ERROR2			"Thao t\xb8""c th\xcat b\xb9i, ch\xf8""c Tr\xad\xebng l\xb7o tr\xeb l\xaan m\xedi c\xe3 th\xd3 tr\xf4""c xu\xcat th\xb5nh vi\xaan"
#define		MSG_TONG_KICK_ERROR3			"Tr\xad\xebng l\xb7o kh\xabng th\xd3 tr\xf4""c xu\xcat tr\xf9""c ti\xd5p"
#define		MSG_TONG_LEAVE_SUCCESS			"B\xb9n \xae\xb7 r\xeai kh\xe1i bang h\xe9i th\xb5nh c\xabng, c\xe3 th\xd3 xin gia nh\xcbp bang h\xe9i kh\xb8""c sau %d ph\xf3t"
#define		MSG_TONG_LEAVE_FAIL				"R\xeai kh\xe1i bang h\xe9i th\xcat b\xb9i"
#define		MSG_TONG_NO_MONEY				"B\xb9n kh\xabng c\xe3 \xae\xf1 ng\xa9n l\xad\xeeng kh\xabng th\xd3 t\xf9 \xfd r\xeai kh\xe1i"
#define		MSG_TONG_CHANGE_AS_MASTER		"B\xb9n b\xa9y gi\xea \xae\xb6m nh\xcbn ch\xf8""c v\xf4 Bang ch\xf1"
#define		MSG_TONG_CHANGE_MASTER_ERROR1	"Chuy\xd3n v\xde th\xcat b\xb9i, \xae\xe8i ph\xad\xacng kh\xabng tr\xf9""c tuy\xd5n!"
#define		MSG_TONG_CHANGE_MASTER_ERROR2	"Chuy\xd3n v\xde th\xcat b\xb9i, \xae\xe8i ph\xad\xacng n\xa8ng l\xf9""c kh\xabng \xae\xf1!"
#define		MSG_TONG_CHANGE_MASTER_ERROR3	"Chuy\xd3n v\xde th\xcat b\xb9i, trong bang kh\xabng c\xe3 ng\xad\xeai n\xb5y!"
#define		MSG_TONG_CHANGE_AS_MEMBER		"B\xa9y gi\xea b\xb9n tr\xeb th\xb5nh th\xb5nh vi\xaan b\xd7nh th\xad\xeang"
#define		MSG_TONG_CHANGE_AGNAME_ERROR1	"Ng\xad\xeai ch\xaci n\xb5y hi\xd6n kh\xabng tr\xf9""c tuy\xd5n, thao t\xb8""c th\xcat b\xb9i"
#define		MSG_TONG_CHANGE_AGNAME_ERROR2	"Ng\xad\xeai ch\xaci n\xb5y kh\xabng \xae\xf1 t\xb5i l\xb7nh \xae\xb9o, thao t\xb8""c th\xcat b\xb9i"
#define		MSG_TONG_CHANGE_AGNAME_ERROR3	"Ng\xad\xeai ch\xaci n\xb5y kh\xabng t\xe5n t\xb9i, thao t\xb8""c th\xcat b\xb9i"
#define		MSG_TONG_CHANGE_CAMP			"Ti\xd5n h\xb5nh thay \xae\xe6i phe ph\xb8i b\xe6n bang"
#define		MSG_TONG_CHANGE_CAMP_ERROR1		"Ch\xd8 c\xe3 bang ch\xf1 m\xedi s\xf6 d\xf4ng \xae\xad\xee""c ch\xf8""c n\xa8ng n\xb5y"
#define		MSG_TONG_CHANGE_CAMP_ERROR2		"Vui l\xdfng ch\xe4n phe ph\xb8i thay \xae\xe6i \xae\xd5n"
#define		MSG_TONG_CHANGE_CAMP_ERROR3		"Ng\xa9n kh\xe8 kh\xabng c\xe3 \xae\xf1 %d l\xad\xeeng, kh\xabng th\xd3 thay \xae\xe6i phe ph\xb8i b\xe6n bang"
#define		MSG_TONG_CHANGE_SAVEJIYU_ERROR	"Ng\xa9n kh\xe8 kh\xabng c\xe3 \xae\xf1 %d l\xad\xeeng, kh\xabng th\xd3 b\xb6o l\xadu"

#define		MSG_CANT_SIT_RIDE				"L\xf3""c c\xad\xeci ng\xf9""a kh\xabng th\xd3 thi\xd2n t\xe4""a"
#define		MSG_CANT_SWITCH_HORSE_SIT		"B\xb9n \xae""ang thi\xd2n t\xe4""a kh\xabng th\xd3 l\xaan ng\xf9""a"
#define		MSG_CANT_SWITCH_HORSE			"B\xb9n qu\xb8 m\xd6t m\xe1i kh\xabng th\xd3 li\xaan t\xf4""c l\xaan ho\xc6""c xu\xe8ng ng\xf9""a"
#define		MSG_CANT_TRADE_BUZY				"Trong l\xf3""c c\xeci ng\xf9""a ho\xc6""c \xae""ang giao d\xde""ch v\xedi t\xe6 \xae\xe9i kh\xabng th\xd3 b\xb5y b\xb8n!"

#define		MESSAGE_BROADCAST_ANNOUCE_HEAD	"C\xabng b\xe8"
#define		MESSAGE_SYSTEM_ANNOUCE_HEAD		"H\xd6 th\xe8ng"
#define		MESSAGE_SYSTEM_ANNOUCE_SKILL	"H\xd6 th\xe8ng k\xfc n\xa8ng"
#define		MESSAGE_SYSTEM_ANNOUCE_PROTECT	"H\xd6 th\xe8ng b\xb6o m\xcbt"
#define		MESSAGE_TEAM_ANNOUCE_HEAD		"Tin \xae\xe9i"
#define		MESSAGE_TONG_ANNOUCE_HEAD		"Tin bang"
#define		MESSAGE_ROOM_ANNOUCE_HEAD		"Tin ph\xdfng"

#define		defTONG_VICEROY_AGNAME			"[Th\xb8i th\xf3]"
#define		defTONG_MASTER_AGNAME			"Bang ch\xf1"
#define		defTONG_DIRECTOR_AGNAME			"Tr\xad\xebng l\xb7o"
#define		defTONG_MANAGER_AGNAME			"\xa7\xe9i tr\xad\xebng"
#define		defTONG_MEMBER_AGNAME			"\xa7\xd6 t\xf6"

#define		MSG_TRADE_COUNT					"B\xb9n ch\xad""a \xae\xdenh gi\xb8 cho b\xcat k\xfa v\xcbt ph\xc8m n\xb5o"
#define		MSG_TRADE_SELLED				"V\xcbt ph\xc8m n\xb5y \xae\xb7 \xae\xad\xee""c b\xb8n ra r\xe5i!"
#define		MSG_TRADE_CLOSED				"Ng\xad\xeai b\xb5y b\xb8n \xae\xb7 c\xcat \xaei r\xe5i"

#define		MSG_FIGHT_MODE_ERROR1			"Tr\xb9ng th\xb8i kh\xabng \xae\xad\xee""c b\xb6o v\xd6 kh\xabng th\xd3 th\xf9""c hi\xd6n"
#define		MSG_FIGHT_MODE_ERROR2			"B\xb9n trong tr\xb9ng th\xb8i kh\xabng \xae\xad\xee""c b\xb6o v\xd6 kh\xabng th\xd3 th\xf9""c hi\xd6n"
#define		MSG_FIGHT_MODE_ERROR3			"%s trong tr\xb9ng th\xb8i kh\xabng \xae\xad\xee""c b\xb6o v\xd6 kh\xabng th\xd3 th\xf9""c hi\xd6n"

#define		MSG_SUBWORLD_NOT_OPEN			"\xa7\xad\xeang \xaei ph\xdd""a tr\xad\xed""c kh\xabng th\xabng"

#define		MSG_PASSWORD_ERROR1				"M\xcbt kh\xc8u ph\xb6i c\xe3 \xae\xe9 d\xb5i t\xf5 4 \xae\xd5n 16 k\xfd t\xf9"
#define		MSG_PASSWORD_ERROR2				"M\xcbt kh\xc8u x\xb8""c nh\xcbn kh\xabng tr\xefng kh\xedp. Xin m\xeai nh\xcbp l\xb9i"
#define		MSG_PASSWORD_ERROR3				"M\xcbt kh\xc8u m\xedi nh\xcbp v\xb5o kh\xabng th\xd3 tr\xefng v\xedi m\xcbt kh\xc8u hi\xd6n t\xb9i"

#define		MSG_FUNCTION_FOBIDDENED			"Xin l\xe7i, c\xabng n\xa8ng n\xb5y t\xb9m th\xeai \xae\xb7 b\xde \xae\xe3ng!"
#define		MSG_FUNCTION_LOCKED				"Thao t\xb8""c \xae\xb7 b\xde kh\xe3""a! vui l\xdfng m\xeb kh\xe3""a b\xb6o v\xd6 tr\xad\xed""c khi th\xf9""c hi\xd6n."


enum enumMSG_ID
{
	enumMSG_ID_NONE = 0,
	enumMSG_ID_TEAM_KICK_ONE,
	enumMSG_ID_TEAM_DISMISS,
	enumMSG_ID_TEAM_LEAVE,
	enumMSG_ID_TEAM_REFUSE_INVITE,
	enumMSG_ID_TEAM_APPLY_INVITE_FAIL,
	enumMSG_ID_TEAM_APPLY_INVITE_FAIL2,
	enumMSG_ID_TEAM_SELF_ADD,
	enumMSG_ID_TEAM_ADDMEMBER_NOTVALID,
	enumMSG_ID_TEAM_CHANGE_CAPTAIN_FAIL,
	enumMSG_ID_TEAM_CHANGE_CAPTAIN_FAIL2,
	enumMSG_ID_OBJ_CANNOT_PICKUP,
	enumMSG_ID_OBJ_TOO_FAR,
	enumMSG_ID_DEC_MONEY,
	enumMSG_ID_SPAR_VICTORY,
	enumMSG_ID_SPAR_DEFEAT,
	enumMSG_ID_TRADE_SELF_ROOM_FULL,
	enumMSG_ID_TRADE_DEST_ROOM_FULL,
	enumMSG_ID_TRADE_REFUSE_APPLY,
	enumMSG_ID_TRADEFOLKGAME_SELF_ROOM_FULL,
	enumMSG_ID_TRADEFOLKGAME_DEST_ROOM_FULL,
	enumMSG_ID_SPAR_REFUSE_APPLY,
	enumMSG_ID_GET_ITEM,
	enumMSG_ID_MONEY_CANNOT_PICKUP,
	enumMSG_ID_CANNOT_ADD_TEAM,
	enumMSG_ID_TEAM_IS_FULL,
	enumMSG_ID_CANNOT_INVITE_TEAM,
	enumMSG_ID_TARGET_CANNOT_ADD_TEAM,
	enumMSG_ID_GET_INVITE_TEAM_REPLY,
	enumMSG_ID_PK_NORMAL_NOT_OPEN,
	enumMSG_ID_PK_HIGHT_LOCK_NOT_SWITCH,
	enumMSG_ID_PKSTATE_NOT_OPEN,
	enumMSG_ID_PK_ERROR_1,
	enumMSG_ID_PK_ERROR_2,
	enumMSG_ID_PK_ERROR_3,
	enumMSG_ID_PK_ERROR_4,
	enumMSG_ID_PK_ERROR_5,
	enumMSG_ID_PK_ERROR_6,
	enumMSG_ID_PK_ERROR_7,
	enumMSG_ID_PK_ERROR_8,
	enumMSG_ID_PK_ERROR_9,
	enumMSG_ID_PK_IS_LOCK,
	enumMSG_ID_PK_IS_LOCK1,
	enumMSG_ID_PK_IS_LOCK2,
	enumMSG_ID_PK_IS_LOCK3,
	enumMSG_ID_PK_IS_LOCK4,
	enumMSG_ID_PK_IS_LOCK5,
	enumMSG_ID_PK_IS_LOCK6,
	enumMSG_ID_PK_IS_LOCK7,
	enumMSG_ID_TRADE_BUZY,
	enumMSG_ID_TRADE_SELLED,
	enumMSG_ID_TRADE_CLOSED,
	enumMSG_ID_DEATH_LOSE_ITEM,
	enumMSG_ID_TONG_REFUSE_ADD,
	enumMSG_ID_TONG_BE_KICK,
	enumMSG_ID_TONG_LEAVE_SUCCESS,
	enumMSG_ID_TONG_LEAVE_FAIL,
	enumMSG_ID_TONG_NO_MONEY,
	enumMSG_ID_TONG_CHANGE_AS_MASTER,
	enumMSG_ID_TONG_CHANGE_AS_MEMBER,
	enumMSG_ID_TONG_APPLY_ADD_ERROR,
	enumMSG_ID_TONG_APPLY_ADD_ERROR1,
	enumMSG_ID_TONG_APPLY_ADD_ERROR2,
	enumMSG_ID_TONG_APPLY_ADD_ERROR3,
	enumMSG_ID_TONG_APPLY_ADD_ERROR4,
	enumMSG_ID_TONG_APPLY_ADD_ERROR5,
	enumMSG_ID_TONG_APPLY_ADD_ERROR6,
	enumMSG_ID_TONG_APPLY_ADD_ERROR7,
	enumMSG_ID_FIGHT_MODE_ERROR1,
	enumMSG_ID_FIGHT_MODE_ERROR2,
	enumMSG_ID_FIGHT_MODE_ERROR3,
	enumMSG_ID_SHOP_NO_ROOM,
	enumMSG_ID_SHOP_NO_MONEY,
	enumMSG_ID_SHOP_NO_EXTPOINT,
	enumMSG_ID_SHOP_NO_FUYUAN,
	enumMSG_ID_SHOP_NO_REPUTE,
	enumMSG_ID_SHOP_NO_ACCUM,
	enumMSG_ID_SHOP_NO_HONOR,
	enumMSG_ID_SHOP_NO_RESPECT,
	enumMSG_ID_FUNCTION_CHAT_FORBIDDENED,
	enumMSG_ID_FUNCTION_FOBIDDENED,
	enumMSG_ID_FUNCTION_LOCKED,
	enumMSG_ID_LOCK_NOT_TRADE,
	enumMSG_ID_LOCK_NOT_SETPRICE,
	enumMSG_ID_LOCK_NOT_THROW,
	enumMSG_ID_ITEM_TOWNPORTAL,
	enumMSG_ID_ITEM_CANTREPAIR,
	enumMSG_ID_ITEM_SAME_IMMEDIATE,
	enumMSG_ID_ITEM_CANTPUT_IMMEDIATE,
	enumMSG_ID_HORSE_CANT_SWITCH1,
	enumMSG_ID_HORSE_CANT_SWITCH2,
	enumMSG_ID_CHATROOM_JOIN,
	enumMSG_ID_CHATROOM_LEAVE,
	enumMSG_ID_CHATROOM_BEKICK,
	enumMSG_ID_CHATROOM_OPENGAME,
	enumMSG_ID_CHATROOM_REVERSE,
	enumMSG_ID_NPC_RENASCENCE_SOMEONE,
	enumMSG_ID_NPC_RENASCENCE,
	enumMSG_ID_NUM,
};

//---------------------------- ???????????? ------------------------------
#define		MOUSE_CURSOR_NORMAL				0
#define		MOUSE_CURSOR_FIGHT				1
#define		MOUSE_CURSOR_DIALOG				2
#define		MOUSE_CURSOR_PICK				3
#define		MOUSE_CURSOR_USE				8
#define		MOUSE_CURSOR_TRADE				11
#define		MOUSE_CURSOR_FINGER				12
#define		MOUSE_CURSOR_HELP				13
#endif

