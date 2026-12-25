// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapOwner.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017BDA60[] __asm__("g_71017BDA60");
void Fn_SharedArrays_D1Ev(u64) __asm__("_ZN12SharedArraysD1Ev");

struct ObjF9A13C {
    void* mUnk00;  // 0x00
    u8 mUnk08;  // 0x08
    u8 mPad9[0x7];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x10];
    u8 mUnk28;  // 0x28
    u8 mPad29[0x7];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
};

void InitF9A13C(ObjF9A13C* self, u64 a1);

// 0x7100F9A13C
void InitF9A13C(ObjF9A13C* self, u64 a1) {
    u64 v0 = self->mUnk40;
    u64 m26;
    if (v0 != 0) {
        u32 m2;  // warm 1
        u32 t0 = __atomic_fetch_sub((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
        m2 = (u32)(t0 != 0x1u);  // warm 1
        u64 m20;  // warm 1
        if (m2 != 0) {  // warm 1
            m20 = a1;
        } else {  // warm 1
            u64 v1 = self->mUnk40;
            u64 m14;
            if (v1 == 0) {
                m14 = v1;
            } else {
                u64 t8 = (u64)HeapOwner((void*)v1);
                u64 m8;
                if (t8 == 0) {
                    m8 = v1;
                } else {
                    u64 v6 = At<u64>((void*)t8, 0x0);
                    u64 v7 = At<u64>((void*)v6, 0x30);
                    Pair2 p0 = ((Pair2 (*)(u64, u64))v7)(t8, v1);
                    u64 y0 = p0.y;
                    m8 = y0;
                }
                m14 = m8;
            }
            m20 = m14;
        }
        m26 = m20;  // warm 1
    } else {
        m26 = a1;
    }
    self->mUnk00 = G_71017BDA60;
    u32 v8 = (u32)self->mUnk28;
    if (v8 != 0) {
        u64 v9 = self->mUnk30;  // warm 1
        if (!(v9 == 0)) {  // warm 1
            u64 v10 = At<u64>((void*)v9, 0x0);
            u64 v11 = At<u64>((void*)v10, 0x8);
            Pair2 p1 = ((Pair2 (*)(u64, u64))v11)(v9, m26);
            u64 y1 = p1.y;
        }
    }
    u32 v12 = (u32)self->mUnk08;
    if (v12 != 0) {
        u64 v13 = self->mUnk10;
        if (!(v13 == 0)) {
            Fn_SharedArrays_D1Ev(v13);
            u64 t13 = (u64)HeapOwner((void*)v13);
            if (!(t13 == 0)) {
                u64 v18 = At<u64>((void*)t13, 0x0);
                u64 v19 = At<u64>((void*)v18, 0x30);
                ((void (*)(u64, u64))v19)(t13, v13);
            }
        }
    }
    u64 t18 = (u64)HeapOwner(self);
    if (t18 == 0) {
        return;
    } else {
        u64 v24 = At<u64>((void*)t18, 0x0);
        u64 v25 = At<u64>((void*)v24, 0x30);
        ((u64 (*)(u64, void*, u64))v25)(t18, self, v25);
        return;
    }
}
