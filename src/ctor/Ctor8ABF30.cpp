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

Pair2 Fn_71008AC054(u64, void*) __asm__("Fn_71008AC054");
Floats4f Fn_CEntityComponent_SendState(void*, u64, void*) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
void Fn_DelegateListPPP7279DC_Invoke(void*, void*, void*, void*) __asm__("_ZN21DelegateListPPP7279DC6InvokeEPvS0_S0_");

struct Obj8ABF30 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x65];
    u8 mUnk82;  // 0x82
    u8 mPad83[0x35];
    u32 mUnkB8;  // 0xB8
    u8 mPadBC[0x9C];
    u64 mUnk158;  // 0x158
};

void Fn_71008ABF30(Obj8ABF30* self, u8* a1) __asm__("Fn_71008ABF30");

// 0x71008ABF30
void Fn_71008ABF30(Obj8ABF30* self, u8* a1) {
    alignas(4) u8 locC[0x4];
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    if (!(t0 != 0xD8u)) {
        u32 v1 = (u32)At<u8>(self, 0x81);
        if (!(v1 != 0)) {
            u32 v2 = (u32)self->mUnk82;
            At<u8>(locC, 0x2) = (u8)v2;
            u32 v3 = (u32)At<u16>(self, 0x80);
            At<u16>(locC, 0x0) = (u16)v3;
            At<u8>(self, 0x81) = 0x1;
            u8* early2 = (u8*)a1 + 0x570160;
            Fn_DelegateListPPP7279DC_Invoke((u8*)self + 0xA0, a1, (locC + 0x0), (u8*)self + 0x80);
            Floats4f r1 = Fn_CEntityComponent_SendState(self, 0x4E773FB7, a1);
            u64 v4 = (u64)(s32)self->mUnkB8;
            if (!((u32)v4 == 0)) {
                u64 v5 = self->mUnk158;
                u64 t1 = (u64)(v4 << 2);
                f32 l0 = r1.f0;
                f32 l1 = r1.f1;
                f32 l2 = r1.f2;
                f32 l3 = r1.f3;
                u64 l4 = 0x0;
                u64 l5 = v5;
                u64 l6 = t1;
                for (;;) {  // warm
                    u64 nl5 = (u64)(u64)(u8*)l5 + 0x4;
                    u32 v6 = At<u32>((void*)l5, 0x0);  // warm 10
                    u64 m7;  // warm 10
                    if ((u32)(v6 + 0x1u) == 0) {  // warm 10
                        m7 = l4;  // warm 10
                    } else {
                        u64 t2 = (u64)((u64)v6 & 0x1FFFFull);  // warm 10
                        u64 t4 = (u64)&((Elem10*)(early2))[t2];  // warm 10
                        u64 v7 = At<u64>((void*)t4, 0x0);  // warm 10
                        u64 m6;  // warm 10
                        if (v7 == 0) {  // warm 10
                            m6 = l4;  // warm 10
                        } else {
                            u32 v8 = At<u32>((void*)v7, 0x18);  // warm 10
                            u64 m5;  // warm 10
                            if (v8 != v6) {  // warm 10
                                m5 = l4;  // warm 10
                            } else {
                                u32 v9 = (u32)At<u8>((void*)v7, 0x1C);  // warm 10
                                u32 t5 = (u32)(v9 & 0x6u);  // warm 10
                                u64 m4;  // warm 10
                                if (t5 != 0x2u) {  // warm 10
                                    m4 = l4;  // warm 10
                                } else {
                                    u64 v10 = At<u64>((void*)v7, 0x0);  // warm 10
                                    u64 v11 = At<u64>((void*)v10, 0x10);  // warm 10
                                    Pair2 p2 = ((Pair2 (*)(u64))v11)(v7);  // warm 10
                                    u64 r2 = p2.x;  // warm 10
                                    u64 y2 = p2.y;  // warm 10
                                    u64 m3;  // warm 10
                                    if ((u32)r2 != 0x485DC435u) {  // warm 10
                                        m3 = y2;  // warm 10
                                    } else {
                                        u32 v12 = (u32)At<u8>((void*)v7, 0x1C);  // warm 10
                                        u32 t6 = (u32)(v12 & 0xF8u);  // warm 10
                                        u64 m1;  // warm 10
                                        if (t6 != 0xD8u) {  // warm 10
                                            m1 = y2;  // warm 10
                                        } else {
                                            Pair2 p3 = Fn_71008AC054(v7, a1);  // warm 10
                                            u64 r3 = p3.x;  // warm 10
                                            u64 y3 = p3.y;  // warm 10
                                            m1 = y3;  // warm 10
                                        }
                                        m3 = m1;  // warm 10
                                    }
                                    m4 = m3;  // warm 10
                                }
                                m5 = m4;  // warm 10
                            }
                            m6 = m5;  // warm 10
                        }
                        m7 = m6;  // warm 10
                    }
                    u64 t7 = (u64)(l6 - 0x4ull);  // warm 10
                    if (l6 != 0x4ull) {  // warm 10
                        u64 nl4 = m7;  // warm 10
                        u64 nl6 = t7;  // warm 10
                        l4 = nl4;  // warm 10
                        l5 = nl5;  // warm 10
                        l6 = nl6;  // warm 10
                        continue;  // warm 10
                    } else {
                        break;  // warm 10
                    }
                }
            }
        }
    }
}
