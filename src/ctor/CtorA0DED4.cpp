// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BF994[] __asm__("g_71013BF994");
u64 Fn_710058236C(u64) __asm__("Fn_710058236C");
u64 Fn_71008CD2D8(u64, void*) __asm__("Fn_71008CD2D8");
u64 Fn_Free(u64) __asm__("_Z4FreePv");

struct ObjA0DED4 {
    u8 mPad0[0x38];
    u64 mUnk38;  // 0x38
};

u64 Fn_7100A0DED4(ObjA0DED4* self, u64 a1) __asm__("Fn_7100A0DED4");

// 0x7100A0DED4
u64 Fn_7100A0DED4(ObjA0DED4* self, u64 a1) {
    alignas(8) u8 loc8[0x18];
    u64 v0 = self->mUnk38;
    if (v0 != 0) {
        self->mUnk38 = 0x0;  // cold
        u64 v1 = At<u64>((void*)v0, 0x0);  // cold
        u64 v2 = At<u64>((void*)v1, 0x8);  // cold
        ((void (*)(u64))v2)(v0);  // cold
    }
    u64 r1 = Fn_710058236C(a1);
    u64 v3 = At<u64>((void*)r1, 0x1A0);
    u64 m21;
    if (v3 == 0) {
        m21 = v3;
    } else {
        At<void*>(loc8, 0x0) = G_71013BF994;
        At<u64>(loc8, 0x8) = 0x0;
        At<u64>(loc8, 0x10) = 0x0;
        u64 r2 = Fn_71008CD2D8(v3, (loc8 + 0x0));
        u64 v4 = At<u64>(loc8, 0x8);
        u64 m19;
        if (v4 != 0) {
            u32 m8;  // warm 1
            u32 t0 = __atomic_fetch_sub((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
            m8 = (u32)(t0 != 0x1u);  // warm 1
            u64 m13;  // warm 1
            if (m8 != 0) {  // warm 1
                m13 = r2;  // warm 1
            } else {
                u64 v5 = At<u64>(loc8, 0x8);  // warm 1
                u64 r3 = Fn_Free(v5);  // warm 1
                m13 = r3;  // warm 1
            }
            m19 = m13;  // warm 1
        } else {
            m19 = r2;
        }
        m21 = m19;
    }
    return m21;
}
