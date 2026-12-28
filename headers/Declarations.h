#ifndef NOVOLAUNCHER_DECLARATIONS_H
#define NOVOLAUNCHER_DECLARATIONS_H

typedef struct CmdParams {
    char *JavawExe;
    char *HeapDump;
    char *CpArgs;
    char *Memory;
    char *MainClass;
    char *Username;
    char *Version;
    char *GameDir;
    char *AssetsDir;
    char *AssetIndex;
    char *UuId;
    char *AccessToken;
    char *XuId;
    char *UserType;
    char *VersionType;
    char *QuickPlayPath;
};

extern CmdParams params;

// NLProcW Declaration

LRESULT CALLBACK NLProcW(HWND hwnd, UINT msg, WPARAM wParam, LPARAM lParam);

#endif