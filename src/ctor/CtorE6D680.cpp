// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u64 G_7101822E08 __asm__("g_7101822E08");
void Fn_710029486C(void*) __asm__("Fn_710029486C");
void Fn_7100E6D770(void*, void*, void*) __asm__("Fn_7100E6D770");
void Fn_InitE6D800(void*, void*) __asm__("_Z10InitE6D800P9ObjE6D800Ph");

struct ObjE6D680 {
    u8 mData[1];
};

struct RetE6D680 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x10];
};

RetE6D680 InitE6D680(ObjE6D680* self, u64 a1);

// 0x7100E6D680
RetE6D680 InitE6D680(ObjE6D680* self, u64 a1) {
    alignas(8) u8 loc48[0x8];
    alignas(8) u8 loc28[0x8];
    alignas(8) u8 loc18[0x10];
    alignas(8) u8 loc8[0x10];
    RetE6D680 ret;
    At<void*>(loc48, 0x0) = self;
    At<u64>(loc28, 0x0) = a1;
    Fn_7100E6D770((loc8 + 0x0), (loc48 + 0x0), (loc28 + 0x0));
    u64 v0 = At<u64>(loc8, 0x0);
    u64 v1 = At<u64>(loc8, 0x8);
    u64 v2 = G_7101822E08;
    At<u64>(loc18, 0x0) = v0;
    At<u64>(loc18, 0x8) = v1;
    At<u64>(loc8, 0x0) = 0x0;
    At<u64>(loc8, 0x8) = v2;
    __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v3 = At<u64>(loc8, 0x8);
    u32 m3;
    u32 t5 = __atomic_sub_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m3 = t5;
    if (!((s32)m3 > (s32)0x0u)) {
        u64 v4 = At<u64>(loc8, 0x8);
        u64 v5 = At<u64>((void*)v4, 0x0);
        u64 v6 = At<u64>((void*)v5, 0x8);
        ((void (*)(u64))v6)(v4);
    }
    Fn_InitE6D800((loc8 + 0x0), (loc18 + 0x0));
    u64 v7 = At<u64>(loc8, 0x0);
    At<u64>(loc8, 0x0) = 0x0;
    ret.mUnk00 = v7;
    Fn_710029486C((loc8 + 0x0));
    u64 v8 = At<u64>(loc18, 0x8);
    u32 m11;
    u32 t9 = __atomic_sub_fetch((u32*)((u8*)v8 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m11 = t9;
    if ((s32)m11 <= (s32)0x0u) {
        u64 v9 = At<u64>(loc18, 0x8);  // cold
        u64 v10 = At<u64>((void*)v9, 0x0);  // cold
        u64 v11 = At<u64>((void*)v10, 0x8);  // cold
        ((void (*)(u64, u64))v11)(v9, v11);  // cold
        return ret;  // cold
    } else {
        return ret;
    }
}
