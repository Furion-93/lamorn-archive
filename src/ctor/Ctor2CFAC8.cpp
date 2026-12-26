// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 gBaseVtable[] __asm__("g_7101822F28") __attribute__((aligned(8)));
extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
extern ENGINE_API u8 gNullType[] __asm__("g_710182F520");
u64 Fn_7100131530(void*) __asm__("Fn_7100131530");
u64 Fn_710017538C(void*, u64, u64) __asm__("Fn_710017538C");
u64 Fn_71002CFC98(void*, u64) __asm__("Fn_71002CFC98");
u64 Fn_71002CFF7C(void*, u64) __asm__("Fn_71002CFF7C");
u64 Fn_7100E277E8(void*, u64) __asm__("Fn_7100E277E8");

struct Obj2CFAC8 {
    u64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
    u8 mUnk0C;  // 0x0C
    u8 mPad0D[0x3];
    u32 mUnk10;  // 0x10
    u8 mPad14[0xFC];
    u64 mUnk110;  // 0x110
    u64 mUnk118;  // 0x118
    void* mUnk120;  // 0x120
    u64 mUnk128;  // 0x128
    u64 mUnk130;  // 0x130
    void* mUnk138;  // 0x138
    u64 mUnk140;  // 0x140
    u64 mUnk148;  // 0x148
    u32 mUnk150;  // 0x150
    u32 mUnk154;  // 0x154
    u32 mUnk158;  // 0x158
    u8 mUnk15C;  // 0x15C
    u8 mPad15D[0x3];
    u32 mUnk160;  // 0x160
    u8 mPad164[0x364];
    u64 mUnk4C8;  // 0x4C8
    u64 mUnk4D0;  // 0x4D0
    void* mUnk4D8;  // 0x4D8
    u64 mUnk4E0;  // 0x4E0
    u64 mUnk4E8;  // 0x4E8
    u64 mUnk4F0;  // 0x4F0
    u64 mUnk4F8;  // 0x4F8
    u64 mUnk500;  // 0x500
    u8 mUnk508;  // 0x508
    u8 mPad509[0xF];
    u64 mUnk518;  // 0x518
    void* mUnk520;  // 0x520
};

u64 Init2CFAC8(Obj2CFAC8* self, u64 a1, u64 a2, u8* a3);

// 0x71002CFAC8
u64 Init2CFAC8(Obj2CFAC8* self, u64 a1, u64 a2, u8* a3) {
    self->mUnk00 = a2;
    self->mUnk08 = 0;
    self->mUnk0C = 0;
    self->mUnk10 = 0;
    self->mUnk110 = 0;
    self->mUnk118 = 0;
    self->mUnk120 = (u8*)self + 0x18;
    self->mUnk128 = 0;
    u8* v0 = At<u8*>(gBaseVtable, 0);
    self->mUnk130 = 0;
    self->mUnk138 = v0 + 0x10;
    self->mUnk150 = 0x80;
    self->mUnk140 = 0;
    self->mUnk148 = 0;
    u64 r0 = Fn_7100131530(gNullType);
    self->mUnk158 = 0;
    u8* v1 = At<u8*>(gBaseVtable, 0x8);
    self->mUnk4D8 = (u8*)self + 0x168;
    self->mUnk15C = 0;
    self->mUnk160 = 0;
    self->mUnk4C8 = 0;
    self->mUnk4D0 = 0;
    self->mUnk154 = (u32)r0;
    self->mUnk4E0 = 0;
    self->mUnk4E8 = 0;
    self->mUnk4F0 = 0;
    self->mUnk518 = 0;
    self->mUnk138 = v1 + 0x10;
    self->mUnk4F8 = FloatPair(1.0f, 1.0f);
    self->mUnk500 = FloatPair(1.0f, 1.0f);
    self->mUnk508 = (u8)(self->mUnk508 & 0xFCu);
    At<u64>(self, 0x50C) = 0x100000402;
    self->mUnk520 = kEmptyOwner;
    ADD_REF_COUNT(kEmptyOwner);
    u64 v3 = (u64)(s32)At<u32>(a3, 0x20);
    u32 v4 = self->mUnk0C;
    u32 m23;
    u64 m20;
    if ((u32)v3 < 2) {
        m23 = v4;
        m20 = r0;
    } else {
        u32 m19;
        u64 m16;
        if (v4 == 0) {
            self->mUnk0C = 1;  // cold
            u64 r1 = Fn_71002CFF7C((u8*)self + 0x110, v3);  // cold
            u64 v5 = (u64)(s32)self->mUnk10;  // cold
            u64 m13;  // cold
            if ((u32)v5 != 0) {  // cold
                u64 m6;  // cold
                u64 l0 = (u64)self + 0x18;  // cold
                u64 l1 = (v5 << 8) - (v5 << 3);  // cold
                for (;;) {  // warm
                    u64 r2 = Fn_7100E277E8((u8*)self + 0x110, l0);  // warm
                    u64 t7 = l1 - 0xF8ull;  // warm
                    if (l1 == 0xF8ull) {  // warm
                        m6 = r2;  // warm
                        break;  // warm
                    }
                    l0 = (u64)l0 + 0xF8;  // cold
                    l1 = t7;  // cold
                }
                m13 = m6;  // cold
            } else {
                m13 = r1;  // cold
            }
            At<u64>(self, 0x120) = self->mUnk118;  // cold
            m19 = self->mUnk0C;  // cold
            m16 = m13;  // cold
        } else {
            m19 = v4;
            m16 = r0;
        }
        m23 = m19;
        m20 = m16;
    }
    u64 m24;
    if (m23 != 0) {
        u64 r3 = Fn_71002CFF7C((u8*)self + 0x110, v3);  // warm 1
        At<u64>(self, 0x120) = self->mUnk118;  // warm 1
        m24 = r3;  // warm 1
    } else {
        m24 = m20;
    }
    u64 v9 = (u64)(s32)At<u32>(a3, 0x20);
    if ((u32)v9 != 0) {
        u64 l2 = m24;
        u8* l3 = (u8*)(At<u64>(a3, 0x28));
        u8* e4 = (u8*)((u64)(l3 + (v9 << 4)));
        bool again;
#pragma nounroll
        do {  // warm
            u64 r4 = Fn_71002CFC98((u8*)self + 0x8, (u64)l3);  // warm
            u8* nl3 = l3 + 0x10;  // warm
            again = nl3 != e4;  // warm
            l2 = r4;  // warm
            l3 = nl3;  // warm
        } while (again);  // warm
    }
    return Fn_710017538C(self, a2, a1);
}
