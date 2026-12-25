// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_memmove(void*, void*, u64) __asm__("memmove");

struct Obj1016A68 {
    u8 mPad0[0xA0];
    u32 mUnkA0;  // 0xA0
    u32 mUnkA4;  // 0xA4
};

u32 Fn_7101016A68(Obj1016A68* self, u64 a1, u8* a2) __asm__("Fn_7101016A68");

// 0x7101016A68
u32 Fn_7101016A68(Obj1016A68* self, u64 a1, u8* a2) {
    u64 v0 = (u64)(s32)self->mUnkA0;
    if ((u32)v0 == 0) {
        return 0x0;
    } else {
        u64 v1 = At<u64>(a2, 0x0);
        if (v1 == 0) {
            return 0x0;
        } else {
            u32 v2 = At<u32>((void*)v1, 0x8);  // warm 1
            u32 m18;  // warm 1
            if (v2 != 0x6754815u) {  // warm 1
                m18 = 0x0;  // warm 1
            } else {  // warm 1
                u32 v3 = At<u32>((void*)v1, 0xC);  // warm 1
                u32 v4 = self->mUnkA4;  // warm 1
                u32 m11;  // warm 1
                if (v4 != v3) {  // warm 1
                    m11 = 0x0;  // warm 1
                } else {  // warm 1
                    u64 t0 = (u64)((u64)(u64)((u8*)self + 0xA4) + (v0 << 2));  // warm 1
                    u32 m6;  // warm 1
                    if (t0 == (u64)(u64)((u8*)self + 0xA8)) {  // warm 1
                        m6 = 0x0;  // warm 1
                    } else {  // warm 1
                        u64 t1 = (u64)(v0 + 0x3FFFFFFFFFFFFFFEull);  // warm 1
                        u64 t2 = (u64)(t1 << 2);  // warm 1
                        u64 t3 = (u64)(t2 + 0x4ull);  // warm 1
                        Fn_memmove((u8*)self + 0xA4, (u8*)self + 0xA8, t3);  // warm 1
                        u32 t4 = (u32)((u32)t1 + 0x1u);  // warm 1
                        m6 = t4;  // warm 1
                    }
                    self->mUnkA0 = m6;  // warm 1
                    m11 = 0x1;  // warm 1
                }
                m18 = m11;  // warm 1
            }
            return m18;  // warm 1
        }
    }
}
