// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71013C2388[] __asm__("g_71013C2388");
u64 Fn_71000AD070(u32) __asm__("Fn_71000AD070");

struct ObjAD010;

u32 Fn_71000AD010(ObjAD010* self, u32 a1) __asm__("Fn_71000AD010");

// 0x71000AD010
[[gnu::cold]] u32 Fn_71000AD010(ObjAD010* self, u32 a1) {
    u32 t = (u32)(u64)self - 0x14;
    u32 per;
    if (t <= 0x40) {
        s32 i = (s32)t;
        asm("" : "+r"(i));
        per = ((u32*)G_71013C2388)[i];
    } else {
        per = 1;
    }
    u32 size = (u32)Fn_71000AD070((u32)(u64)self);
    u32 n = (a1 + per - 1) / per;
    return (n > 1 ? n : 1) * size;
}
