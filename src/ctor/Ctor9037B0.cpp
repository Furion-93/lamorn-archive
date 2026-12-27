// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 gResources[] __asm__("g_7101874DF0") __attribute__((aligned(8)));
extern u8 gLoader[] __asm__("g_7101874E00") __attribute__((aligned(8)));
void Fn_7100903898(void*) __asm__("Fn_7100903898");
Pair2 Fn_71009038A4(void*, u64) __asm__("Fn_71009038A4");
void Fn_7100903930(void*, u64, u64) __asm__("Fn_7100903930");
u64 Init903A70(u64, u64) __asm__("_Z10Init903A70P9Obj903A70Phf");

struct Obj9037B0 {
    u8 mPad00[0x10];
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u32 mUnk30;  // 0x30
    u8 mPad34[0x104];
    u16 mUnk138;  // 0x138
};

void Fn_71009037B0(Obj9037B0* self) __asm__("Fn_71009037B0");

// 0x71009037B0
void Fn_71009037B0(Obj9037B0* self) {
    Fn_7100903898(self);
    self->mUnk30 = 0;
    self->mUnk28 = 0;
    self->mUnk20 = 0;
    self->mUnk138 = 0xFFFF;
    Fn_7100903930(self, At<u64>(gResources, 0), At<u64>(gLoader, 0));
    u32 v2 = self->mUnk10;
    Pair2 p2 = Fn_71009038A4((u8*)self + 0x20, (u64)v2);
    u64 y2 = p2.y;
    if (v2 != 0) {
        u64 l1 = 0;
        u64 l2 = 0x208;
        for (;;) {
            u32 v3 = At<u32>(self, 0x20);  // count 100000
            u8* v5 = (u8*)self->mUnk18;  // count 100000
            u32 m1;  // count 100000  // warm 1
            if ((s32)v3 >= (s32)At<u32>(self, 0x24)) {  // count 100000
                u64 t2 = (u64)(s32)((At<u32>(self, 0x24) == 0) ? 4 : (At<u32>(self, 0x24) << 1));  // cold
                Pair2 p3 = Fn_71009038A4((u8*)self + 0x20, t2);  // cold
                u64 y3 = p3.y;  // cold
                m1 = At<u32>(self, 0x20);  // cold
            } else {
                m1 = v3;
            }
            u64 v7 = self->mUnk28;  // count 100000
            At<u32>(self, 0x20) = m1 + 1;  // count 100000  // warm 100
            f32 v8 = At<f32>(((v5) + l2), 0);  // count 100000
            u64 t5 = (u64)(v7 + ((u64)(s32)m1 << 3));  // count 100000
            At<u32>(t5, 0) = (u32)l1;  // count 100000
            At<f32>(t5, 0x4) = v8;  // count 100000
            if ((u64)v2 != (u64)((u64)l1 + 0x1)) {  // count 100000
                l2 = (u64)l2 + 0x210;
                l1 = (u64)l1 + 0x1;
                continue;
            }
            break;
        }
    }
    u64 v9 = self->mUnk28;  // count 100000
    u64 v10 = (u64)(s32)At<u32>(self, 0x20);  // count 100000
    Init903A70(v9, v9 + (v10 << 3));  // count 100000
}
