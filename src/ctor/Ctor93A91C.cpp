// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u32 G_7101A04DF4 __asm__("g_7101A04DF4");
Pair2 Fn_710093AA20(u64, void*, void*) __asm__("Fn_710093AA20");
Floats4f Fn_CEntityComponent_SendState(void*, u64, void*) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");

struct Obj93A91C {
    u8 mPad0[0xA0];
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u32 mUnkB0;  // 0xB0
    u8 mPadB4[0x8];
    u32 mUnkBC;  // 0xBC
    u8 mPadC0[0x58];
    u32 mUnk118;  // 0x118
    u8 mPad11C[0x4];
    u32 mUnk120;  // 0x120
    u8 mPad124[0xC];
    u32 mUnk130;  // 0x130
    u8 mPad134[0xC];
    u64 mUnk140;  // 0x140
};

void Fn_710093A91C(Obj93A91C* self, u8* a1) __asm__("Fn_710093A91C");

// 0x710093A91C
void Fn_710093A91C(Obj93A91C* self, u8* a1) {
    u32 v0 = self->mUnk118;
    if (v0 != 0) {
        u32 v1 = G_7101A04DF4;  // cold
        Floats4f r0 = Fn_CEntityComponent_SendState(self, (u64)v1, a1);  // cold
        u64 v2 = (u64)(s32)self->mUnk118;  // cold
        if (!((u32)v2 == 0)) {  // cold
            u64 v3 = self->mUnk140;
            u64 t0 = (u64)(v2 << 2);
            u64 l5 = v3;
            u64 l6 = t0;
            for (;;) {
                u32 v4 = At<u32>((void*)l5, 0x0);
                if (!((u32)(v4 + 0x1u) == 0)) {
                    u64 t1 = (u64)((u64)v4 & 0x1FFFFull);
                    u64 t3 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t1];
                    u64 v5 = At<u64>((void*)t3, 0x0);
                    if (!(v5 == 0)) {
                        u32 v6 = At<u32>((void*)v5, 0x18);
                        if (!(v6 != v4)) {
                            u32 v7 = (u32)At<u8>((void*)v5, 0x1C);
                            u32 t4 = (u32)(v7 & 0x6u);
                            if (!(t4 != 0x2u)) {
                                u64 v8 = At<u64>((void*)v5, 0x0);
                                u64 v9 = At<u64>((void*)v8, 0x10);
                                Pair2 p1 = ((Pair2 (*)(u64))v9)(v5);
                                u64 r1 = p1.x;
                                u64 y1 = p1.y;
                                if (!((u32)r1 != 0x6208A59Au)) {
                                    Pair2 p2 = Fn_710093AA20(v5, a1, self);
                                    u64 y2 = p2.y;
                                }
                            }
                        }
                    }
                }
                u64 t5 = (u64)(l6 - 0x4ull);
                if (l6 != 0x4ull) {
                    u64 nl5 = (u64)(u64)(u8*)l5 + 0x4;
                    u64 nl6 = t5;
                    l5 = nl5;
                    l6 = nl6;
                    continue;
                } else {
                    break;
                }
            }
        }
        self->mUnk118 = 0x0;  // cold
        self->mUnk120 = 0x0;  // cold
        self->mUnk130 = 0x0;  // cold
    }
    u64 v10 = self->mUnkA8;
    self->mUnkA0 = 0x0;
    At<u64>(self, 0xB4) = v10;
    u32 v11 = self->mUnkB0;
    self->mUnkBC = v11;
}
