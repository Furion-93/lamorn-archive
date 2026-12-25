// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapOwner.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017BDA60[] __asm__("g_71017BDA60");
extern u8 G_71017CC618[] __asm__("g_71017CC618");
u64 Fn_7100614BDC(void*) __asm__("Fn_7100614BDC");
f32 Fn_7100B2922C(void*) __asm__("Fn_7100B2922C");
void Fn_7100B29274(u64, u64) __asm__("Fn_7100B29274");
void Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_SharedArrays_D1Ev(u64) __asm__("_ZN12SharedArraysD1Ev");

struct Obj614A0C {
    void* mUnk00;  // 0x00
    u8 mUnk08;  // 0x08
    u8 mPad9[0x7];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x10];
    u8 mUnk28;  // 0x28
    u8 mPad29[0x7];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x658];
    u64 mUnk690;  // 0x690
    u8 mPad698[0x28];
    void* mUnk6C0;  // 0x6C0
    u8 mPad6C8[0x40];
    u64 mUnk708;  // 0x708
    u8 mPad710[0x58];
    u64 mUnk768;  // 0x768
    u8 mPad770[0x10];
    u32 mUnk780;  // 0x780
};

void Fn_7100614A0C(Obj614A0C* self, f32 f0) __asm__("Fn_7100614A0C");

// 0x7100614A0C
void Fn_7100614A0C(Obj614A0C* self, f32 f0) {
    alignas(16) u8 frame[0x30];
    self->mUnk6C0 = G_71017CC618;
    u32 v0 = self->mUnk780;
    if (v0 != 0) {
        for (;;) {
            Fn_7100B2922C((u8*)self + 0x748);  // cold
            u32 v1 = self->mUnk780;  // cold
            if (v1 == 0) {  // cold
                break;
            } else {  // cold
                continue;
            }
        }
    }
    u64 v2 = self->mUnk768;
    if (v2 != 0) {
        u64 l2 = (u64)(u64)(u8*)self + 0x768;  // cold
        u64 l3 = v2;  // cold
        for (;;) {  // cold
            At<u64>(frame, 0x18) = l2;
            Fn_7100B29274(l2, l3);
            u64 t4 = (u64)HeapOwner((void*)l3);
            if (!(t4 == 0)) {
                u64 v7 = At<u64>((void*)t4, 0x0);
                u64 v8 = At<u64>((void*)v7, 0x30);
                ((void (*)(u64, u64))v8)(t4, l3);
            }
            u64 v9 = At<u64>(frame, 0x18);
            u64 v10 = At<u64>((void*)v9, 0x0);
            if (v10 == 0) {
                break;
            } else {
                u64 nl2 = v9;
                u64 nl3 = v10;
                l2 = nl2;
                l3 = nl3;
                continue;
            }
        }
    }
    u64 v11 = self->mUnk708;
    if (!(v11 == 0)) {
        u64 v12 = At<u64>((void*)v11, 0x0);
        u64 v13 = At<u64>((void*)v12, 0x8);
        ((void (*)(u64, void*))v13)(v11, (u8*)self + 0x700);
    }
    u64 v14 = self->mUnk690;
    self->mUnk708 = 0x0;
    if (v14 != 0) {
        self->mUnk690 = 0x0;  // count 400
        u64 v15 = At<u64>((void*)v14, 0xC8);  // count 400
        Fn_Free(v15);  // count 400
        u64 t9 = (u64)HeapOwner((void*)v14);  // count 400
        if (!(t9 == 0)) {  // count 400
            u64 v20 = At<u64>((void*)t9, 0x0);
            u64 v21 = At<u64>((void*)v20, 0x30);
            ((void (*)(u64, u64))v21)(t9, v14);
        }
    }
    Fn_7100614BDC((u8*)self + 0x680);
    self->mUnk00 = G_71017BDA60;
    u32 v22 = (u32)self->mUnk28;
    if (v22 != 0) {
        u64 v23 = self->mUnk30;
        if (!(v23 == 0)) {
            u64 v24 = At<u64>((void*)v23, 0x0);
            u64 v25 = At<u64>((void*)v24, 0x8);
            ((u64 (*)(u64))v25)(v23);
        }
    }
    u32 v26 = (u32)self->mUnk08;
    if (v26 != 0) {
        u64 v27 = self->mUnk10;
        if (v27 == 0) {
            return;
        } else {
            Fn_SharedArrays_D1Ev(v27);
            u64 t14 = (u64)HeapOwner((void*)v27);
            if (t14 == 0) {
                return;
            } else {
                u64 v32 = At<u64>((void*)t14, 0x0);
                u64 v33 = At<u64>((void*)v32, 0x30);
                ((u64 (*)(u64, u64, u64))v33)(t14, v27, v33);
                return;
            }
        }
    } else {
        return;
    }
}
