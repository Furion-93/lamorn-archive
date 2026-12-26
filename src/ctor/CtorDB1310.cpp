// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats2f {
    f32 f0, f1;
};

struct ObjDB1310;

Floats2f GetDB1310(ObjDB1310* self, u8* a1);

// 0x7100DB1310
Floats2f GetDB1310(ObjDB1310* self, u8* a1) {
    u32 t0 = (u32)(u64)self & 0xCu;
    u32 m6;
    u64 l0 = 0;
    u64 l1 = 0;
    for (;;) {
        void* m0;
        u32 m1;
        if ((((u32)(u64)self >> 4) & 1) != 0) {
            u64 t1 = (u64)(a1) + l1;
            u32 t2 = (u32)(((u32)(At<u8>(t1, 0) & 0x10u) == 0) ? 1 : 0);
            m0 = a1;
            m1 = t2;
        } else {
            m0 = a1;
            m1 = 0;
        }
        u32 m2;
        if (t0 == 0) {
            m2 = 0;
        } else {
            u64 t3 = (u64)((u8*)m0) + l1;
            u32 v1 = At<u8>(t3, 0);
            u32 t5 = (u32)(((u32)((u32)(u64)self & 4) != 0) ? 0 : ((v1 >> 2) & 1));
            u32 t6 = (u32)(((u32)(v1 & 0xCu) != 0) ? t5 : 0 + 1);
            m2 = t6;
        }
        u32 t9 = 0;
        if ((m1 | m2) != 0)  // warm 100
            t9 = (u32)((u32)((u32)((l1 < 0xDull) ? 6 : 3)));  // warm 100
        u32 t10 = t9 + (u32)l0;
        if ((u64)((u8*)l1 + 0x1) != 0x13ull) {
            l0 = (u64)t10;
            l1 = (u64)l1 + 0x1;
            continue;
        }
        m6 = t10;
        break;
    }
    f32 t11 = (f32)(u32)m6;
    return {t11 / 96.0f, 96.0f};
}
