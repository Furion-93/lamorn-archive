// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710181DD38[] __asm__("g_710181DD38");
void Fn_7100906DA8(void*) __asm__("Fn_7100906DA8");
void Fn_InitSharedRefNode656078(void*, u64, void*, void*) __asm__("_Z23InitSharedRefNode656078P19SharedRefNode656078jPvRK10TSharedPtrIvE");

struct Obj9C26D0 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x30];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u32 mUnk50;  // 0x50
    u8 mPad54[0x1B0];
    f32 mUnk204;  // 0x204
    u32 mUnk208;  // 0x208
};

void Fn_71009C26D0(Obj9C26D0* self, u64 a1, u64 a2, u8* a3, u8* a4) __asm__("Fn_71009C26D0");

// 0x71009C26D0
void Fn_71009C26D0(Obj9C26D0* self, u64 a1, u64 a2, u8* a3, u8* a4) {
    alignas(16) u8 frame[0x10];
    u64 v0 = At<u64>(a4, 0x0);
    u64 v1 = At<u64>(a4, 0x8);
    At<u64>(frame, 0x0) = v0;
    At<u64>(frame, 0x8) = v1;
    for (;;) {
        u32 t0 = __atomic_load_n((u32*)((u8*)v1 + 0x8), __ATOMIC_ACQUIRE);
        u32 t1 = (u32)(t0 + 0x1u);
        u32 t2 = t0;
        u32 t3 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v1 + 0x8), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t3 != 0) {
            continue;
        } else {
            break;
        }
    }
    u64 t4 = (u64)((u64)a2 & 0xFFFFFFFFull);
    Fn_InitSharedRefNode656078(self, t4, a3, (frame + 0x0));
    u64 v2 = At<u64>(frame, 0x8);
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
        u64 v3 = At<u64>(frame, 0x8);
        u64 v4 = At<u64>((void*)v3, 0x0);
        u64 v5 = At<u64>((void*)v4, 0x8);
        ((void (*)(u64))v5)(v3);
    }
    self->mUnk00 = G_710181DD38;
    u64 v6 = At<u64>(a3, 0x8);
    self->mUnk38 = v6;
    u64 v7 = At<u64>(a3, 0x10);
    u64 v8 = At<u64>(a3, 0x18);
    self->mUnk40 = v7;
    self->mUnk48 = v8;
    u64 v9 = (u64)(s32)At<u32>(a3, 0x20);
    self->mUnk50 = (u32)v9;
    if (!((u32)v9 == 0)) {
        u64 l0 = (u64)(u64)(u8*)a3 + 0x24;
        u64 l1 = v9;
        u64 l2 = (u64)(u64)(u8*)self + 0x54;
        for (;;) {
            u64 v10 = At<u64>((void*)l0, 0x0);
            u64 v11 = At<u64>((void*)l0, 0x8);
            u64 t9 = (u64)(l1 - 0x1ull);
            At<u64>((void*)l2, 0x0) = v10;
            At<u64>((void*)l2, 0x8) = v11;
            if (l1 != 0x1ull) {
                u64 nl0 = (u64)(u64)(u8*)l0 + 0x10;
                u64 nl1 = t9;
                u64 nl2 = (u64)(u64)(u8*)l2 + 0x10;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v12 = At<u64>(a3, 0x1B4);
    u64 v13 = At<u64>(a3, 0x1BC);
    At<u64>(self, 0x1E4) = v12;
    At<u64>(self, 0x1EC) = v13;
    u64 v14 = At<u64>(a3, 0x1C4);
    u64 v15 = At<u64>(a3, 0x1CC);
    At<u64>(self, 0x1F4) = v14;
    At<u64>(self, 0x1FC) = v15;
    f32 v16 = At<f32>(a3, 0x1D4);
    self->mUnk204 = v16;
    u64 v17 = (u64)(s32)At<u32>(a3, 0x1D8);
    self->mUnk208 = (u32)v17;
    if (!((u32)v17 == 0)) {
        u64 l3 = (u64)(u64)(u8*)a3 + 0x1DC;
        u64 l4 = v17;
        u64 l5 = (u64)(u64)(u8*)self + 0x20C;
        for (;;) {
            u64 v18 = At<u64>((void*)l3, 0x0);
            u64 v19 = At<u64>((void*)l3, 0x8);
            u64 t10 = (u64)(l4 - 0x1ull);
            At<u64>((void*)l5, 0x0) = v18;
            At<u64>((void*)l5, 0x8) = v19;
            if (l4 != 0x1ull) {
                u64 nl3 = (u64)(u64)(u8*)l3 + 0x10;
                u64 nl4 = t10;
                u64 nl5 = (u64)(u64)(u8*)l5 + 0x10;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                continue;
            } else {
                break;
            }
        }
    }
    Fn_7100906DA8((u8*)self + 0x240);
}
