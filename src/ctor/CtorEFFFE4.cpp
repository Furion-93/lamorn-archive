// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_7100F00468(void*) __asm__("Fn_7100F00468");
f32 Fn_7100F00A98(u64, u32, f32) __asm__("Fn_7100F00A98");
f32 Fn_7100F00AA4(u64, u32, f32) __asm__("Fn_7100F00AA4");

struct ObjEFFFE4;

u64 InitEFFFE4(ObjEFFFE4* self, u32 a1, u8* a2, u8* a3);

// 0x7100EFFFE4
u64 InitEFFFE4(ObjEFFFE4* self, u32 a1, u8* a2, u8* a3) {
    u64 m4;
    if ((u64)self == 0) {
        m4 = (u64)self;
    } else {
        u64 r0 = Fn_7100F00468(self);
        u64 m0;
        if (r0 == 0) {
            m0 = r0;
        } else {
            u32 t0 = (u32)(s8)(u32)a1;
            f32 r1 = Fn_7100F00A98(r0, (u64)t0, 0.0f);
            f32 r2 = Fn_7100F00AA4(r0, (u64)t0, 0.0f);
            At<f32>(a2, 0) = (r1 < r2) ? r1 : r2;
            At<u8>(a3, 0) = (u8)(r1 < r2);
            m0 = 1;
        }
        m4 = m0;
    }
    return m4;
}
