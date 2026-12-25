// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71006BAB18(void*, void*, u64) __asm__("Fn_71006BAB18");
void Fn_7100C1B90C(void*, u64, void*) __asm__("Fn_7100C1B90C");
Pair2 Fn_Params87390C_Load(void*) __asm__("_ZN12Params87390C4LoadEv");

struct ObjF93228 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x40];
    u32 mUnk68;  // 0x68
    u8 mPad6C[0x4];
    u64 mUnk70;  // 0x70
};

u32 InitF93228(ObjF93228* self, u8* a1);

// 0x7100F93228
u32 InitF93228(ObjF93228* self, u8* a1) {
    alignas(8) u8 loc0[0x10];
    Pair2 p0 = Fn_Params87390C_Load(self);
    u64 r0 = p0.x;
    u64 y0 = p0.y;
    if ((((u32)r0 >> 0) & 1) == 0) {
        Fn_71006BAB18((u8*)a1 + 0x38, self, 0x0);  // cold
    } else {
        u64 v0 = (u64)(s32)self->mUnk68;
        u64 m6;
        u64 v1 = self->mUnk70;
        u64 t0 = (u64)(v0 << 4);
        u8* e2 = (u8*)((u64)((u8*)v1 + (t0)));
        if ((u8*)v1 == e2) {
            m6 = y0;
        } else {
            u64 m3;
            u64 l0 = y0;
            u8* l1 = (u8*)(v1);
            for (;;) {
                u64 v2 = At<u64>(l1, 0x0);
                u64 m1;
                if (v2 == 0) {
                    m1 = l0;
                } else {
                    u64 v3 = At<u64>((void*)v2, 0x0);
                    u64 v4 = self->mUnk20;
                    u64 v5 = At<u64>((void*)v3, 0x18);
                    Pair2 p2 = ((Pair2 (*)(u64, void*, u64))v5)(v2, a1, v4);
                    u64 r2 = p2.x;
                    u64 y2 = p2.y;
                    m1 = y2;
                }
                u8* nl1 = l1 + 0x10;
                if (nl1 != e2) {
                    u64 nl0 = m1;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m3 = m1;
                    break;
                }
            }
            m6 = m3;
        }
        At<u64>(loc0, 0x8) = 0x0;
        At<u32>(loc0, 0x0) = 0x1;
        Fn_7100C1B90C(self, m6, (loc0 + 0x0));
    }
    return 0x0;
}
