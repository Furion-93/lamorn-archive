// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

extern u32 G_7101A04DF4 __asm__("g_7101A04DF4");
Pair2 Fn_710093AA20(u64, void*, void*) __asm__("Fn_710093AA20");
Floats4f CEntityComponent_SendState(void*, u64, void*) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");

struct Obj93A91C {
    u8 mPad00[0xA0];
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
    if (self->mUnk118 != 0) {
        Floats4f r0 = CEntityComponent_SendState(self, (u64)G_7101A04DF4, a1);  // cold
        u64 v2 = (u64)(s32)self->mUnk118;  // cold
        if ((u32)v2 != 0) {  // cold
            u64 t0 = v2 << 2;
            u32* l5 = (u32*)(self->mUnk140);
            u32* e5 = l5 + v2;
            for (; l5 != e5; ++l5) {
                u32 v4 = At<u32>(l5, 0);
                if (!((u32)(v4 + 1) == 0)) {
                    u64 t3 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[((u64)v4 & 0x1FFFFull)];
                    u64 v5 = At<u64>(t3, 0);
                    if (v5 != 0) {
                        if (At<u32>(v5, 0x18) == v4) {
                            if ((At<u8>(v5, 0x1C) & 6) == 2) {
                                Pair2 p1 = ((Pair2 (*)(u64))VtableEntry(v5, 0x10))(v5);
                                u64 y1 = p1.y;
                                if ((u32)p1.x == 0x6208A59Au) {
                                    Pair2 p2 = Fn_710093AA20(v5, a1, self);
                                    u64 y2 = p2.y;
                                }
                            }
                        }
                    }
                }
            }
        }
        self->mUnk118 = 0;  // cold
        self->mUnk120 = 0;  // cold
        self->mUnk130 = 0;  // cold
    }
    u64 v10 = self->mUnkA8;
    self->mUnkA0 = 0;
    At<u64>(self, 0xB4) = v10;
    self->mUnkBC = self->mUnkB0;
}
