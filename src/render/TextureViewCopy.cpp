// Copies the settings of one NVN texture view into another (only those the source has set). Names
// are guesses.
#include "types.h"

struct NVNtextureView {
    u8 storage[0x28];
};

extern ENGINE_API void (*pfnc_nvnTextureViewSetLevels)(NVNtextureView*, s32, s32);
extern ENGINE_API void (*pfnc_nvnTextureViewSetLayers)(NVNtextureView*, s32, s32);
extern ENGINE_API void (*pfnc_nvnTextureViewSetFormat)(NVNtextureView*, s32);
extern ENGINE_API void (*pfnc_nvnTextureViewSetSwizzle)(NVNtextureView*, s32, s32, s32, s32);
extern ENGINE_API void (*pfnc_nvnTextureViewSetDepthStencilMode)(NVNtextureView*, s32);
extern ENGINE_API void (*pfnc_nvnTextureViewSetTarget)(NVNtextureView*, s32);
extern ENGINE_API u8 (*pfnc_nvnTextureViewGetLevels)(const NVNtextureView*, s32*, s32*);
extern ENGINE_API u8 (*pfnc_nvnTextureViewGetLayers)(const NVNtextureView*, s32*, s32*);
extern ENGINE_API u8 (*pfnc_nvnTextureViewGetFormat)(const NVNtextureView*, s32*);
extern ENGINE_API u8 (*pfnc_nvnTextureViewGetSwizzle)(const NVNtextureView*, s32*, s32*, s32*, s32*);
extern ENGINE_API u8 (*pfnc_nvnTextureViewGetDepthStencilMode)(const NVNtextureView*, s32*);
extern ENGINE_API u8 (*pfnc_nvnTextureViewGetTarget)(const NVNtextureView*, s32*);

void CopyTextureView(NVNtextureView* dst, const NVNtextureView* src);  // 0x71001D6E60

// 0x71001D6E60
void CopyTextureView(NVNtextureView* dst, const NVNtextureView* src) {
    s32 a, b, c, d;
    if (pfnc_nvnTextureViewGetLevels(src, &a, &b) == 1)
        pfnc_nvnTextureViewSetLevels(dst, a, b);
    if (pfnc_nvnTextureViewGetLayers(src, &a, &b) == 1)
        pfnc_nvnTextureViewSetLayers(dst, a, b);
    if (pfnc_nvnTextureViewGetFormat(src, &a) == 1)
        pfnc_nvnTextureViewSetFormat(dst, a);
    if (pfnc_nvnTextureViewGetSwizzle(src, &a, &b, &c, &d) == 1)
        pfnc_nvnTextureViewSetSwizzle(dst, a, b, c, d);
    if (pfnc_nvnTextureViewGetDepthStencilMode(src, &a) == 1)
        pfnc_nvnTextureViewSetDepthStencilMode(dst, a);
    if (pfnc_nvnTextureViewGetTarget(src, &a) == 1)
        pfnc_nvnTextureViewSetTarget(dst, a);
}
