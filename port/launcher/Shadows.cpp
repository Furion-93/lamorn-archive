// "Shadow Resolution" of the PC settings. The game has two kinds of shadow maps:
// - one texture of 2048 x 2048 for all lights of the moving things, with a square for each light (Init137A63C). The lines
//   port/tools/x86_src.py changes there (PORT) make the texture and all squares larger by the same factor, so the same number of
//   lights fits and the places in it, which the shaders get as 0..1, stay the same;
// - a texture per spot light, its size from a table of five by the light's quality.
#include <cstdint>
#include <cstdio>
#include <unordered_map>

#include "port/Settings.h"

#define GAME extern "C" __attribute__((sysv_abi))

extern "C" uint32_t mp4x_spot_sizes[5] __asm__("g_71013C3420");  // 128 to 2048; constants of the original, writable in mp4x_image
extern "C" float mp4x_atlas_size __asm__("g_71013BF530");        // 2048.0f, only read by Init137A63C

extern "C" {
uint32_t mp4x_shadow_halves = 2;  // twice the factor: 1 is "Low", 2 the game
}

// at the start of Init137A63C, on the render thread: true if the map of `self` has to be made again
GAME bool mp4x_take_shadow_scale(void* self, bool made) {
    const int value = port::settings::Value(port::settings::Shadows);
    const uint32_t halves = value ? 2 * (uint32_t)value : 1;
    if (halves != mp4x_shadow_halves) {
        for (uint32_t& s : mp4x_spot_sizes) s = s * halves / mp4x_shadow_halves;
        mp4x_atlas_size = 1024.0f * (float)halves;
        mp4x_shadow_halves = halves;
    }
    static std::unordered_map<void*, uint32_t> sMade;
    uint32_t& has = sMade[self];
    if (made && has == halves) return false;
    has = halves;
    std::fprintf(stderr, "[mp4x] shadow map: %u x %u\n", 1024 * halves, 1024 * halves);
    return true;
}

// The description of that texture as Fn_7100DA3A90 makes it: u32 width, height, 1, width, height, 1, format, 1, then a flag
GAME void mp4x_scale_shadow_map(uint32_t* words) {
    for (int i : {0, 1, 3, 4}) words[i] = words[i] * mp4x_shadow_halves / 2;
}
