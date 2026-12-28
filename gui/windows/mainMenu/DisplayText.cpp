#include "../../../NovoLauncher.h"

MainMenuText mMenuHR = {};

int MainMenuT(void) {

    namespace fs = std::filesystem;

    fs::path baseDir = fs::path(__FILE__).parent_path();
    fs::path fontPath = baseDir / ".." / ".." / "fonts" / "poppins" / "Poppins-Black.ttf";

    TTF_Init();
    TTF_Font* HeaderFont = TTF_OpenFont(fontPath.string().c_str(), 32);

    if (HeaderFont == NULL) {
        SDL_LogError(SDL_LOG_CATEGORY_ERROR, "Couldn't find font: %s", SDL_GetError());
    }

    SDL_Color HFColor = { 255, 255, 255 };
    SDL_Surface* HRSurf = TTF_RenderText_Blended(HeaderFont, "Novo Launcher", 0, HFColor);
    SDL_Texture* HRText = SDL_CreateTextureFromSurface(mMenuProps.Renderer, HRSurf);

    float wSurf = HRSurf->w;
    float hSurf = HRSurf->h;

    float xrectHR = (float)mMenuProps.Width - (float)wSurf - 87.0f;

    SDL_FRect HRDiv = {
        xrectHR, 30.0f, wSurf, hSurf
    };

    mMenuHR = {
        .Texture = HRText,
        .Div = HRDiv,
        .Font = HeaderFont,
        .WSurface = wSurf,
        .HSurface = hSurf
    };

    return 0;
}