// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_7101822E08[] __asm__("g_7101822E08");

struct ObjF85DD0 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2B];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x58];
    u64 mUnkA8;  // 0xA8
    u8 mPadB0[0x1C];
    u32 mUnkCC;  // 0xCC
    u8 mPadD0[0x1C];
    u8 mUnkEC;  // 0xEC
    u8 mPadED[0x149];
    u8 mUnk236;  // 0x236
    u8 mPad237[0x3];
    u8 mUnk23A;  // 0x23A
};

void Fn_7100F85DD0(ObjF85DD0* self, u64 a1, u8* a2) __asm__("Fn_7100F85DD0");

// 0x7100F85DD0
void Fn_7100F85DD0(ObjF85DD0* self, u64 a1, u8* a2) {
    u64 v0 = At<u64>(a2, 0x0);
    if (v0 == 0) {
        return;  // cold
    } else {
        u32 v1 = At<u32>((void*)v0, 0x8);
        if (v1 != 0x2CABA333u) {
            return;  // warm 1
        } else {
            u32 v2 = (u32)At<u8>((void*)v0, 0xC);
            self->mUnk236 = (u8)v2;
            u32 v3 = (u32)self->mUnk1C;
            u32 t0 = (u32)(v3 & 0xF8u);
            u32 m22;
            if (t0 != 0xD8u) {
                m22 = 0x0;
            } else {
                u32 v4 = self->mUnkCC;
                void* m2;
                u64 m0;
                u32 m1;
                if (((v4 >> 31) & 1) == 0) {
                    u64 v5 = self->mUnkA8;  // warm 2
                    u64 t1 = (u64)(v5 + ((u64)v4 << 4));  // warm 2
                    u64 v6 = At<u64>((void*)t1, 0x0);  // warm 2
                    u64 v7 = At<u64>((void*)t1, 0x8);  // warm 2
                    u32 t2 = (u32)((v6 != 0x0ull) ? 1 : 0);  // warm 2
                    m2 = (u8*)v7 + 0x8;  // warm 2
                    m0 = v7;  // warm 2
                    m1 = t2;  // warm 2
                } else {
                    u64 v8 = At<u64>(G_7101822E08, 0);
                    m2 = (u8*)v8 + 0x8;
                    m0 = v8;
                    m1 = 0x0;
                }
                __atomic_add_fetch((u32*)((u8*)m2), 0x1u, __ATOMIC_ACQ_REL);
                u32 m7;
                u32 t8 = __atomic_sub_fetch((u32*)((u8*)m0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m7 = t8;
                if ((s32)m7 <= (s32)0x0u) {
                    u64 v9 = At<u64>((void*)m0, 0x0);  // warm 3
                    u64 v10 = At<u64>((void*)v9, 0x8);  // warm 3
                    ((void (*)(u64))v10)(m0);  // warm 3
                }
                u32 v11 = (u32)self->mUnk236;
                u32 t11 = (u32)((v11 != 0x0u) ? 0x0u : m1);
                u32 m14;
                if (t11 == 0x1u) {
                    u32 v12 = (u32)self->mUnk23A;  // warm 4
                    u32 v13 = (u32)self->mUnkEC;  // warm 4
                    u32 t12 = (u32)(((v12 == 0x0u) ? v13 == 0x0u : 1) ? 1 : 0);  // warm 4
                    m14 = t12;  // warm 4
                } else {
                    m14 = 0x0;
                }
                m22 = m14;
            }
            u64 v14 = self->mUnk48;
            if (v14 == 0) {
                return;  // warm 5
            } else {
                u64 v15 = At<u64>((void*)v14, 0x0);
                u64 v16 = At<u64>((void*)v15, 0x10);
                ((u64 (*)(u64, void*, u64, u64))v16)(v14, (u8*)self + 0x40, (u64)m22, v16);
                return;
            }
        }
    }
}
