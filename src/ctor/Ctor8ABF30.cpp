// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

Pair2 Fn_71008AC054(u64, void*) __asm__("Fn_71008AC054");
Floats4f CEntityComponent_SendState(void*, u64, void*) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
void DelegateListPPP7279DC_Invoke(void*, void*, void*, void*) __asm__("_ZN21DelegateListPPP7279DC6InvokeEPvS0_S0_");

struct Obj8ABF30 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x64];
    u8 mUnk81;  // 0x81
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
    if ((self->mUnk1C & 0xF8u) == 0xD8u) {
        if (self->mUnk81 == 0) {
            At<u8>(locC, 0x2) = (u8)self->mUnk82;
            At<u16>(locC, 0) = (u16)At<u16>(self, 0x80);
            self->mUnk81 = 1;
            u8* early2 = (u8*)a1 + 0x570160;
            DelegateListPPP7279DC_Invoke((u8*)self + 0xA0, a1, locC, (u8*)self + 0x80);
            Floats4f r1 = CEntityComponent_SendState(self, 0x4E773FB7, a1);
            u64 v4 = (u64)(s32)self->mUnkB8;
            if ((u32)v4 != 0) {
                f32 l0 = r1.f0;
                f32 l1 = r1.f1;
                f32 l2 = r1.f2;
                f32 l3 = r1.f3;
                u64 l4 = 0;
                u64 l5 = self->mUnk158;
                u64 l6 = v4 << 2;
                for (;;) {  // warm
                    u64 nl5 = (u64)l5 + 0x4;
                    u32 v6 = At<u32>(l5, 0);  // warm 10
                    u64 m7;  // warm 10
                    if ((u32)(v6 + 1) == 0) {  // warm 10
                        m7 = l4;  // warm 10
                    } else {
                        u8* t4 = (u8*)((u64)&((Elem10*)(early2))[((u64)v6 & 0x1FFFFull)]);  // warm 10
                        u64 v7 = At<u64>(t4, 0);  // warm 10
                        u64 m6;  // warm 10
                        if (v7 == 0) {  // warm 10
                            m6 = l4;  // warm 10
                        } else {
                            u32 v8 = At<u32>(v7, 0x18);  // warm 10
                            u64 m5;  // warm 10
                            if (v8 != v6) {  // warm 10
                                m5 = l4;  // warm 10
                            } else {
                                u32 t5 = At<u8>(v7, 0x1C) & 6;  // warm 10
                                u64 m4;  // warm 10
                                if (t5 != 2) {  // warm 10
                                    m4 = l4;  // warm 10
                                } else {
                                    Pair2 p2 = ((Pair2 (*)(u64))VtableEntry(v7, 0x10))(v7);  // warm 10
                                    u64 y2 = p2.y;  // warm 10
                                    u64 m3;  // warm 10
                                    if ((u32)p2.x != 0x485DC435u) {  // warm 10
                                        m3 = y2;  // warm 10
                                    } else {
                                        u32 t6 = At<u8>(v7, 0x1C) & 0xF8u;  // warm 10
                                        u64 m1;  // warm 10
                                        if (t6 != 0xD8u) {  // warm 10
                                            m1 = y2;  // warm 10
                                        } else {
                                            Pair2 p3 = Fn_71008AC054(v7, a1);  // warm 10
                                            u64 r3 = p3.x;  // warm 10
                                            m1 = p3.y;  // warm 10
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
                    u64 t7 = l6 - 4;  // warm 10
                    if (l6 == 4) {  // warm 10
                        break;  // warm 10
                    }
                    l4 = m7;  // warm 10
                    l5 = nl5;  // warm 10
                    l6 = t7;  // warm 10
                }
            }
        }
    }
}
