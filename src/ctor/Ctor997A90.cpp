// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

Pair2 Fn_7100997BB0(u64, void*) __asm__("Fn_7100997BB0");
Floats4f CEntityComponent_SendState(void*, u64, void*) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
void DelegateListPPP7279DC_Invoke(void*, void*, void*, void*) __asm__("_ZN21DelegateListPPP7279DC6InvokeEPvS0_S0_");

struct Obj997A90 {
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

void Fn_7100997A90(Obj997A90* self, u8* a1) __asm__("Fn_7100997A90");

// 0x7100997A90
void Fn_7100997A90(Obj997A90* self, u8* a1) {
    alignas(1) u8 locC[3];
    if ((self->mUnk1C & 0xF8u) == 0xD8u) {
        u32 v1 = self->mUnk81;
        if (v1 != 0) {
            u32 v2 = At<u16>(self, 0x80);  // count 400
            self->mUnk81 = 0;  // count 400
            At<u16>(locC, 0) = (u16)v2;  // count 400
            At<u8>(locC, 0x2) = (u8)self->mUnk82;  // count 400
            DelegateListPPP7279DC_Invoke((u8*)self + 0xA0, a1, locC, (u8*)self + 0x80);  // count 400
            Floats4f r1 = CEntityComponent_SendState(self, 0xC0C866E6, a1);  // count 400
            u64 v4 = (u64)(s32)self->mUnkB8;  // count 400
            if ((u32)v4 != 0) {  // count 400
                u64 v5 = self->mUnk158;
                u64 l5 = v5;
                u64 l6 = v4 << 2;
                for (;;) {
                    u32 v6 = At<u32>(l5, 0);
                    if (!((u32)(v6 + 1) == 0)) {
                        u64 t4 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[((u64)v6 & 0x1FFFFull)];
                        u64 v7 = At<u64>(t4, 0);
                        if (v7 != 0) {
                            if (At<u32>(v7, 0x18) == v6) {
                                u32 v9 = At<u8>(v7, 0x1C);
                                if ((v9 & 6) == 2) {
                                    Pair2 p2 = ((Pair2 (*)(u64))VtableEntry(v7, 0x10))(v7);
                                    u64 y2 = p2.y;
                                    if ((u32)p2.x == 0x485DC435u) {
                                        if ((At<u8>(v7, 0x1C) & 0xF8u) == 0xD8u) {
                                            Pair2 p3 = Fn_7100997BB0(v7, a1);
                                            u64 y3 = p3.y;
                                        }
                                    }
                                }
                            }
                        }
                    }
                    u64 t7 = l6 - 4;
                    if (l6 == 4) {
                        break;
                    }
                    l5 = (u64)l5 + 0x4;
                    l6 = t7;
                }
            }
        }
    }
}
