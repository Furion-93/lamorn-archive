// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71013C2388[] __asm__("g_71013C2388");
u64 Fn_71000AD070(u32) __asm__("Fn_71000AD070");

struct ObjAD010;

u32 Fn_71000AD010(ObjAD010* self, u32 a1) __asm__("Fn_71000AD010");

// 0x71000AD010
u32 Fn_71000AD010(ObjAD010* self, u32 a1) {
    u32 t0 = (u32)(u64)self - 0x14u;
    u32 m0;
    if (t0 > 0x40u) {
        m0 = 1;
    } else {
        u64 t1 = (u64)(G_71013C2388) + ((u64)(s32)t0 << 2);
        m0 = At<u32>(t1, 0);
    }
    u64 r0 = Fn_71000AD070((u32)(u64)self);
    u32 t4 = m0 == 0 ? 0 : (((u32)a1 + m0) - 1) / m0;
    return ((t4 > 1) ? t4 : 0 + 1) * (u32)r0;
}
