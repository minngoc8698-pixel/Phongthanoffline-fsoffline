// Keep original GBK identity for server Lua lookups. Only translate the wire
// display name to the character page supported by the current VNG font.
static const char* PhongThanRestoredNpcDisplayName(const char* original)
{
    static KTabFile names;
    static BOOL initialized = FALSE;
    static char display[64];
    if (!initialized)
    {
        names.Load("\\settings\\phongthan\\NpcDisplayNames.txt");
        initialized = TRUE;
    }
    display[0] = 0;
    if (original && original[0])
    {
        char trimmed[128];
        int len = 0;
        while (original[len] && len < (int)sizeof(trimmed) - 1)
        {
            trimmed[len] = original[len];
            len++;
        }
        while (len > 0 && (trimmed[len - 1] == ' ' || trimmed[len - 1] == '\t'))
            len--;
        trimmed[len] = 0;
        if (trimmed[0])
            names.GetString(trimmed, "DisplayName", "", display, sizeof(display));
    }
    return display[0] ? display : NULL;
}
