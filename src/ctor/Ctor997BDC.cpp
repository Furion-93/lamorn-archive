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

Pair2 Fn_7100997CFC(u64, void*) __asm__("Fn_7100997CFC");
Floats4f Fn_CEntityComponent_SendState(void*, u64, void*) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
void Fn_DelegateListPPP7279DC_Invoke(void*, void*, void*, void*) __asm__("_ZN21DelegateListPPP7279DC6InvokeEPvS0_S0_");

struct Obj997BDC {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x65];
    u8 mUnk82;  // 0x82
    u8 mPad83[0x35];
    u32 mUnkB8;  // 0xB8
    u8 mPadBC[0x9C];
    u64 mUnk158;  // 0x158
};

void Fn_7100997BDC(Obj997BDC* self, u8* a1) __asm__("Fn_7100997BDC");

// 0x7100997BDC
void Fn_7100997BDC(Obj997BDC* self, u8* a1) {
    alignas(1) u8 locC[0x3];
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    if (!(t0 != 0xD8u)) {
        u32 v1 = (u32)At<u8>(self, 0x81);
        if (!(v1 == 0)) {
            u32 v2 = (u32)At<u16>(self, 0x80);  // count 400
            At<u8>(self, 0x81) = 0x0;  // count 400
            At<u16>(locC, 0x0) = (u16)v2;  // count 400
            u32 v3 = (u32)self->mUnk82;  // count 400
            At<u8>(locC, 0x2) = (u8)v3;  // count 400
            Fn_DelegateListPPP7279DC_Invoke((u8*)self + 0xA0, a1, (locC + 0x0), (u8*)self + 0x80);  // count 400
            Floats4f r1 = Fn_CEntityComponent_SendState(self, 0xB065C7FA, a1);  // count 400
            u64 v4 = (u64)(s32)self->mUnkB8;  // count 400
            if (!((u32)v4 == 0)) {  // count 400
                u64 v5 = self->mUnk158;
                u64 t1 = (u64)(v4 << 2);
                u64 l5 = v5;
                u64 l6 = t1;
                for (;;) {
                    u32 v6 = At<u32>((void*)l5, 0x0);
                    if (!((u32)(v6 + 0x1u) == 0)) {
                        u64 t2 = (u64)((u64)v6 & 0x1FFFFull);
                        u64 t4 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t2];
                        u64 v7 = At<u64>((void*)t4, 0x0);
                        if (!(v7 == 0)) {
                            u32 v8 = At<u32>((void*)v7, 0x18);
                            if (!(v8 != v6)) {
                                u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
                                u32 t5 = (u32)(v9 & 0x6u);
                                if (!(t5 != 0x2u)) {
                                    u64 v10 = At<u64>((void*)v7, 0x0);
                                    u64 v11 = At<u64>((void*)v10, 0x10);
                                    Pair2 p2 = ((Pair2 (*)(u64))v11)(v7);
                                    u64 r2 = p2.x;
                                    u64 y2 = p2.y;
                                    if (!((u32)r2 != 0x485DC435u)) {
                                        u32 v12 = (u32)At<u8>((void*)v7, 0x1C);
                                        u32 t6 = (u32)(v12 & 0xF8u);
                                        if (!(t6 != 0xD8u)) {
                                            Pair2 p3 = Fn_7100997CFC(v7, a1);
                                            u64 y3 = p3.y;
                                        }
                                    }
                                }
                            }
                        }
                    }
                    u64 t7 = (u64)(l6 - 0x4ull);
                    if (l6 != 0x4ull) {
                        u64 nl5 = (u64)(u64)(u8*)l5 + 0x4;
                        u64 nl6 = t7;
                        l5 = nl5;
                        l6 = nl6;
                        continue;
                    } else {
                        break;
                    }
                }
            }
        }
    }
}
