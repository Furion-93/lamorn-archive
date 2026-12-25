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
uint32_t mp4x_shadow_scale = 1;
}

// at the start of Init137A63C, on the render thread: true if the map of `self` has to be made again
GAME bool mp4x_take_shadow_scale(void* self, bool made) {
    const uint32_t scale = (uint32_t)port::settings::Value(port::settings::Shadows);
    if (scale != mp4x_shadow_scale) {
        for (uint32_t& s : mp4x_spot_sizes) s = s / mp4x_shadow_scale * scale;
        mp4x_atlas_size = 2048.0f * (float)scale;
        mp4x_shadow_scale = scale;
    }
    static std::unordered_map<void*, uint32_t> sMade;
    uint32_t& has = sMade[self];
    if (made && has == scale) return false;
    has = scale;
    std::fprintf(stderr, "[mp4x] shadow map: %u x %u\n", 2048 * scale, 2048 * scale);
    return true;
}

// The description of that texture as Fn_7100DA3A90 makes it: u32 width, height, 1, width, height, 1, format, 1, then a flag
GAME void mp4x_scale_shadow_map(uint32_t* words) {
    for (int i : {0, 1, 3, 4}) words[i] *= mp4x_shadow_scale;
}
