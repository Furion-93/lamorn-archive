// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013A4B07[] __asm__("g_71013A4B07");  // "HeightfieldNode"
extern u8 G_71017C47C8[] __asm__("g_71017C47C8");
void Fn_71001C0480(void*, void*) __asm__("Fn_71001C0480");
void Fn_71001C08CC(void*, u64, u64, void*, void*, u64, u32) __asm__("Fn_71001C08CC");
void Fn_memcpy(void*, u64, u32) __asm__("memcpy");

struct ObjF35020 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x94];
    u32 mUnk9C;  // 0x9C
    u8 mPadA0[0x60];
    u32 mUnk100;  // 0x100
    u8 mPad104[0x60];
    u8 mUnk164;  // 0x164
    u8 mPad165[0x33];
    f32 mUnk198;  // 0x198
    f32 mUnk19C;  // 0x19C
    f32 mUnk1A0;  // 0x1A0
    u8 mPad1A4[0x20];
    u8 mUnk1C4;  // 0x1C4
};

void InitF35020(ObjF35020* self, u64 a1, u64 a2, u8* a3, u64 a4, u8* a5, u64 a6);

// 0x7100F35020
void InitF35020(ObjF35020* self, u64 a1, u64 a2, u8* a3, u64 a4, u8* a5, u64 a6) {
    alignas(16) u8 loc0[0x10];
    alignas(8) u8 loc28[0x8];
    Fn_71001C0480((loc28 + 0x0), G_71013A4B07);
    u64 v0 = At<u64>(a3, 0x0);
    u64 v1 = At<u64>(a3, 0x8);
    At<u64>(loc0, 0x0) = v0;
    At<u64>(loc0, 0x8) = v1;
    for (;;) {  // warm
        u32 t0 = __atomic_load_n((u32*)((u8*)v1 + 0x8), __ATOMIC_ACQUIRE);  // warm 10
        u32 t1 = (u32)(t0 + 0x1u);  // warm 10
        u32 t2 = t0;  // warm 10
        u32 t3 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v1 + 0x8), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);  // warm 10
        if (t3 != 0) {  // warm 10
            continue;  // warm 10
        } else {
            break;  // warm 10
        }
    }
    u32 t4 = (u32)((u32)a6 & 0x1u);
    Fn_71001C08CC(self, a1, a2, (loc28 + 0x0), (loc0 + 0x0), a4, (u64)t4);
    u64 v2 = At<u64>(loc0, 0x8);
    u32 m3;
    for (;;) {
        u32 t5 = __atomic_load_n((u32*)((u8*)v2 + 0x8), __ATOMIC_ACQUIRE);
        u32 t6 = (u32)(t5 - 0x1u);
        u32 t7 = t5;
        u32 t8 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v2 + 0x8), &t7, t6, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t8 != 0) {
            continue;
        } else {
            m3 = t6;
            break;
        }
    }
    if ((s32)m3 <= (s32)0x0u) {
        u64 v3 = At<u64>(loc0, 0x8);
        u64 v4 = At<u64>((void*)v3, 0x0);
        u64 v5 = At<u64>((void*)v4, 0x8);
        ((void (*)(u64))v5)(v3);
    }
    self->mUnk9C = 0x0;
    self->mUnk00 = G_71017C47C8;
    self->mUnk100 = 0x0;
    self->mUnk164 = 0x0;
    Fn_memcpy((u8*)self + 0x168, a4, 0x30);
    f32 v6 = At<f32>(a5, 0x58);
    self->mUnk198 = v6;
    f32 v7 = At<f32>(a5, 0x5C);
    self->mUnk19C = v7;
    f32 v8 = At<f32>(a5, 0x60);
    self->mUnk1A0 = v8;
    u64 v9 = At<u64>(a5, 0x0);
    u64 v10 = At<u64>(a5, 0x8);
    At<u64>(self, 0x1A4) = v9;
    At<u64>(self, 0x1AC) = v10;
    u64 v11 = At<u64>(a5, 0x10);
    u64 v12 = At<u64>(a5, 0x18);
    self->mUnk1C4 = 0x0;
    At<u64>(self, 0x1B4) = v11;
    At<u64>(self, 0x1BC) = v12;
    Fn_memcpy((u8*)self + 0x168, a4, 0x30);
}
