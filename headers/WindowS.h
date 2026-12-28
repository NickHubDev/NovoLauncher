#ifndef NOVOLAUNCHER_WINDOWS_H
#define NOVOLAUNCHER_WINDOWS_H

#ifndef NOVOLAUNCHER_MAINMENUPROPS_H
#define NOVOLAUNCHER_MAINMENUPROPS_H

typedef struct MainMenuProps {
    int Width;
    int Height;
    HWND HWND;
    SDL_Renderer* Renderer;
    SDL_Window* Window;
};

#ifndef NOVOLAUNCHER_MAINMENUTEXT_H
#define NOVOLAUNCHER_MAINMENUTEXT_H

typedef struct MainMenuText {
    SDL_Texture* Texture;
    SDL_FRect Div;
    TTF_Font* Font;
    float WSurface;
    float HSurface;
};

#endif

#endif

int MainMenuW(void);
int MainMenuT(void);

#ifndef NOVOLAUNCHER_EXTENDS_H
#define NOVOLAUNCHER_EXTENDS_H

extern MainMenuProps mMenuProps;
extern MainMenuText mMenuHR;

#endif

#endif