// CreateRenderSetup (called by InitRenderTarget). Names are guesses.
#include "memory/Alloc.h"
#include "render/RenderSetup.h"

// 0x710099FC3C
RenderSetup* CreateRenderSetup(App*, u32 unk) {
    DisplayModeTable modes;
    modes.values[0] = GetDisplayModeWidth(0, 0);
    modes.values[1] = GetDisplayModeHeight(0, 0);
    modes.values[2] = GetDisplayModeWidth(1, 0);
    modes.values[3] = GetDisplayModeHeight(1, 0);
    modes.values[4] = GetDisplayModeWidth(0, 1);
    modes.values[5] = GetDisplayModeHeight(0, 1);
    modes.values[6] = GetDisplayModeWidth(1, 1);
    modes.values[7] = GetDisplayModeHeight(1, 1);
    return new ("NA(0)", nullptr, 0, 6) RenderSetup(modes, unk);
}
