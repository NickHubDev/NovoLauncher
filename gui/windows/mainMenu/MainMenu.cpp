#include "../../../NovoLauncher.h"
#include <SDL3_image/SDL_image.h>

MainMenuProps mMenuProps = {};

int MainMenuW(void) {
    SDL_Init(SDL_INIT_VIDEO);
    SDL_Window *MainMenu;
    SDL_Rect usableBounds;
    SDL_GetDisplayUsableBounds(SDL_GetPrimaryDisplay(), &usableBounds);
    bool running = true;

    MainMenu = SDL_CreateWindow(
           "NovoLauncher",
           1024,
           720,
           SDL_WINDOW_BORDERLESS
    );

    SDL_Renderer *MainMenuR;

    MainMenuR = SDL_CreateRenderer(
        MainMenu,
        NULL
    );

    SDL_PropertiesID MainMenuP = SDL_GetWindowProperties(MainMenu);
    HWND MainMenuHWND = (HWND)SDL_GetPointerProperty(MainMenuP,
        "MainMenuHWND",
        NULL
    );

    mMenuProps = {
        .Width = 1024,
        .Height = 720,
        .HWND = MainMenuHWND,
        .Renderer = MainMenuR,
        .Window = MainMenu
    };

    if (MainMenuT() != 0) {
        return -1;
    }

    namespace fs = std::filesystem;
    fs::path baseDir = fs::path(__FILE__).parent_path();
    fs::path iconPath = baseDir / "icon.png";

    SDL_Surface* icon = IMG_Load(iconPath.string().c_str());
    SDL_SetWindowIcon(MainMenu, icon);
    SDL_DestroySurface(icon);

    SDL_RenderClear(MainMenuR);
    SDL_RenderTexture(MainMenuR, mMenuHR.Texture, NULL, &mMenuHR.Div);
    SDL_RenderPresent(MainMenuR);

    while (running) {
        SDL_Event e;
        while (SDL_PollEvent(&e)) {
            if (e.type == SDL_EVENT_QUIT) {
                running = false;
            }
            if (e.type == SDL_EVENT_WINDOW_RESIZED) {
                SDL_GetWindowSize(MainMenu, &mMenuProps.Width, &mMenuProps.Height);

                float xrectHR = (float)mMenuProps.Width - mMenuHR.WSurface - 87.0f;
                SDL_FRect RefresedHRDiv = {
                    xrectHR, 30.0f, mMenuHR.WSurface, mMenuHR.HSurface
                };

                SDL_RenderClear(MainMenuR);

                SDL_RenderTexture(MainMenuR, mMenuHR.Texture, NULL, &RefresedHRDiv);
                SDL_RenderPresent(MainMenuR);
            }
            if (e.type == SDL_EVENT_KEY_DOWN) {
                const bool *key = SDL_GetKeyboardState(NULL);
                if (key[SDL_SCANCODE_F11]) {
                    SDL_SetWindowSize(MainMenu, usableBounds.w, usableBounds.h);
                    SDL_SetWindowPosition(MainMenu, usableBounds.x, usableBounds.y);
                }
            }
        }
    }

    SDL_DestroyTexture(mMenuHR.Texture);
    TTF_CloseFont(mMenuHR.Font);
    TTF_Quit();
    SDL_DestroyRenderer(MainMenuR);
    SDL_DestroyWindow(MainMenu);
    SDL_Quit();

    return 0;
}