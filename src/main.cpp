#include <iostream>
#include <SDL.h>

#ifdef __ANDROID__
#include <android/log.h>
#define TAG "mkxp-z-android"
#endif

int main(int argc, char* argv[]) {
#ifdef __ANDROID__
    __android_log_print(ANDROID_LOG_INFO, TAG, "Starting mkxp-z-android...");
#else
    std::cout << "Starting mkxp-z-android..." << std::endl;
#endif

    // SDL2 Init
    if (SDL_Init(SDL_INIT_VIDEO) < 0) {
#ifdef __ANDROID__
        __android_log_print(ANDROID_LOG_ERROR, TAG, "SDL_Init failed: %s", SDL_GetError());
#else
        std::cerr << "SDL_Init failed: " << SDL_GetError() << std::endl;
#endif
        return 1;
    } else {
#ifdef __ANDROID__
        __android_log_print(ANDROID_LOG_INFO, TAG, "SDL_Init success!");
#else
        std::cout << "SDL_Init success!" << std::endl;
#endif
    }

    SDL_Quit();
    return 0;
}
