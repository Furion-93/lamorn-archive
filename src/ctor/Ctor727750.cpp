// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013C2E70[] __asm__("g_71013C2E70") __attribute__((aligned(8)));
extern u8 G_7101784F40[] __asm__("g_7101784F40");
u64 Fn_7100019F00(void*) __asm__("Fn_7100019F00");
u64 Fn_71001756D0(void*, u64, u64) __asm__("Fn_71001756D0");
void Fn_71007278BC(void*, void*, void*) __asm__("Fn_71007278BC");
void Fn_AssetRef_C1ERKS_(void*, void*) __asm__("_ZN8AssetRefC1ERKS_");
void Fn_Obj727868_C2EjPvRK(void*, u64, void*, void*) __asm__("_ZN9Obj727868C2EjPvRK10TSharedPtrIvE");

struct Obj727750 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x30];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u8 mPad50[0x40];
    u8 mUnk90;  // 0x90
    u8 mPad91[0x17];
    u64 mUnkA8;  // 0xA8
    u8 mPadB0[0x90];
    u64 mUnk140;  // 0x140
    u64 mUnk148;  // 0x148
};

u64 Fn_7100727750(Obj727750* self, u64 a1, u64 a2, u8* a3, u8* a4) __asm__("Fn_7100727750");

// 0x7100727750
u64 Fn_7100727750(Obj727750* self, u64 a1, u64 a2, u8* a3, u8* a4) {
    alignas(16) u8 frame[0x20];
    u64 v0 = At<u64>(a4, 0x0);
    u64 v1 = At<u64>(a4, 0x8);
    At<u64>(frame, 0x8) = v0;
    At<u64>(frame, 0x10) = v1;
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 t4 = (u64)((u64)a2 & 0xFFFFFFFFull);
    u8* early0 = (u8*)a3 + 0x8;
    Fn_Obj727868_C2EjPvRK(self, t4, a3, (frame + 0x8));
    u64 v2 = At<u64>(frame, 0x10);
    u32 m3;
    u32 t6 = __atomic_sub_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m3 = t6;
    if ((s32)m3 <= (s32)0x0u) {
        u64 v3 = At<u64>(frame, 0x10);  // warm 1
        u64 v4 = At<u64>((void*)v3, 0x0);  // warm 1
        u64 v5 = At<u64>((void*)v4, 0x8);  // warm 1
        ((void (*)(u64))v5)(v3);  // warm 1
    }
    self->mUnk00 = G_7101784F40;
    u64 v6 = At<u64>(G_71013C2E70, 0);
    u64 v7 = At<u64>(G_71013C2E70, 0x8);
    u64 v8 = At<u64>(G_71013C2E70, 0x10);
    self->mUnk48 = v8;
    self->mUnk38 = v6;
    self->mUnk40 = v7;
    Fn_AssetRef_C1ERKS_((frame + 0x8), early0);
    At<u64>(frame, 0x18) = 0x0;
    Fn_71007278BC((u8*)self + 0x50, G_71013C0168, (frame + 0x8));
    u64 r4 = Fn_7100019F00((frame + 0x8));
    self->mUnk140 = 0x3F8000003F800000;
    self->mUnk148 = 0x3F8000003F800000;
    u32 v9 = (u32)self->mUnk90;
    u64 m20;
    if (v9 == 0) {
        u64 r5 = Fn_71001756D0((u8*)self + 0x50, a1, 0x0);  // cold
        m20 = r5;  // cold
    } else {
        u64 v10 = self->mUnkA8;
        u64 m14;
        if (v10 == 0) {
            u64 r6 = Fn_71001756D0((u8*)self + 0x50, a1, 0x0);  // cold
            m14 = r6;  // cold
        } else {
            m14 = r4;
        }
        m20 = m14;
    }
    return m20;
}
