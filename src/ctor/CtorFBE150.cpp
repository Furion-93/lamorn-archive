// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017BDA60[] __asm__("g_71017BDA60");
extern ENGINE_API u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
void Fn_SharedArrays_D1Ev(u64) __asm__("_ZN12SharedArraysD1Ev");

struct ObjFBE150 {
    void* mUnk00;  // 0x00
    u8 mUnk08;  // 0x08
    u8 mPad9[0x7];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x10];
    u8 mUnk28;  // 0x28
    u8 mPad29[0x7];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
};

void InitFBE150(ObjFBE150* self);

// 0x7100FBE150
void InitFBE150(ObjFBE150* self) {
    u64 v0 = self->mUnk40;
    if (v0 != 0) {
        u64 l0 = v0;
        for (;;) {
            At<u64>((void*)l0, 0x38) = 0x0;
            u64 v1 = At<u64>((void*)l0, 0x10);
            if (v1 != 0) {
                l0 = v1;
                continue;
            } else {
                break;
            }
        }
        u64 v2 = self->mUnk40;
        if (!(v2 == 0)) {
            u64 l1 = v2;  // cold
            for (;;) {  // cold
                u64 m1;  // cold
                if (l1 == 0) {  // cold
                    m1 = 0x0;  // cold
                } else {  // cold
                    u64 v3 = At<u64>((void*)l1, 0x10);  // cold
                    m1 = v3;  // cold
                }
                u64 v4 = self->mUnk40;  // cold
                if (!(v4 != l1)) {  // cold
                    u64 v5 = At<u64>((void*)l1, 0x10);  // cold
                    self->mUnk40 = v5;  // cold
                }
                u64 v6 = self->mUnk48;  // cold
                if (!(v6 != l1)) {  // cold
                    u64 v7 = At<u64>((void*)l1, 0x8);  // cold
                    self->mUnk48 = v7;  // cold
                }
                u64 v8 = At<u64>(self, 0x50);  // cold
                At<void*>(self, 0x50) = (u8*)v8 - 0x1;  // cold
                u64 v9 = At<u64>((void*)l1, 0x8);  // cold
                if (v9 != 0) {  // cold
                    u64 v10 = At<u64>((void*)l1, 0x10);  // cold
                    At<u64>((void*)v9, 0x10) = v10;  // cold
                }
                u64 v11 = At<u64>((void*)l1, 0x10);  // cold
                if (v11 != 0) {  // cold
                    u64 v12 = At<u64>((void*)l1, 0x8);  // cold
                    At<u64>((void*)v11, 0x8) = v12;  // cold
                }
                At<u64>((void*)l1, 0x8) = 0x0;  // cold
                At<u64>((void*)l1, 0x10) = 0x0;  // cold
                if (m1 != 0) {  // cold
                    l1 = m1;  // cold
                    continue;  // cold
                } else {  // cold
                    break;  // cold
                }
            }
            u64 v13 = self->mUnk40;  // cold
            if (!(v13 == 0)) {  // cold
                u64 l2 = v13;  // cold
                for (;;) {  // cold
                    u64 m8;  // cold
                    if (l2 == 0) {  // cold
                        m8 = 0x0;  // cold
                    } else {  // cold
                        u64 v14 = At<u64>((void*)l2, 0x10);  // cold
                        m8 = v14;  // cold
                    }
                    u64 v15 = self->mUnk40;  // cold
                    if (!(v15 != l2)) {  // cold
                        u64 v16 = At<u64>((void*)l2, 0x10);  // cold
                        self->mUnk40 = v16;  // cold
                    }
                    u64 v17 = self->mUnk48;  // cold
                    if (!(v17 != l2)) {  // cold
                        u64 v18 = At<u64>((void*)l2, 0x8);  // cold
                        self->mUnk48 = v18;  // cold
                    }
                    u64 v19 = At<u64>(self, 0x50);  // cold
                    At<void*>(self, 0x50) = (u8*)v19 - 0x1;  // cold
                    u64 v20 = At<u64>((void*)l2, 0x8);  // cold
                    if (v20 != 0) {  // cold
                        u64 v21 = At<u64>((void*)l2, 0x10);  // cold
                        At<u64>((void*)v20, 0x10) = v21;  // cold
                    }
                    u64 v22 = At<u64>((void*)l2, 0x10);  // cold
                    if (v22 != 0) {  // cold
                        u64 v23 = At<u64>((void*)l2, 0x8);  // cold
                        At<u64>((void*)v22, 0x8) = v23;  // cold
                    }
                    At<u64>((void*)l2, 0x8) = 0x0;  // cold
                    At<u64>((void*)l2, 0x10) = 0x0;  // cold
                    if (m8 == 0) {  // cold
                        break;  // cold
                    } else {  // cold
                        l2 = m8;  // cold
                        continue;  // cold
                    }
                }
            }
        }
    }
    self->mUnk00 = G_71017BDA60;
    u32 v24 = (u32)self->mUnk28;
    if (v24 != 0) {
        u64 v25 = self->mUnk30;
        if (!(v25 == 0)) {
            u64 v26 = At<u64>((void*)v25, 0x0);
            u64 v27 = At<u64>((void*)v26, 0x8);
            ((void (*)(u64))v27)(v25);
        }
    }
    u32 v28 = (u32)self->mUnk08;
    if (v28 != 0) {
        u64 v29 = self->mUnk10;
        if (!(v29 == 0)) {
            Fn_SharedArrays_D1Ev(v29);
            u64 v30 = At<u64>(G_710182C348, 0);
            u64 t0 = (u64)(v29 - v30);
            u64 v31 = At<u64>(G_710182C348, 0x10);
            u64 t1 = (u64)(t0 >> 17);
            u64 t2 = (u64)(t1 & 0x7FFFFFFFFFF8ull);
            u64 t3 = (u64)((u8*)v31) + t2;
            u64 v32 = At<u64>((void*)t3, 0x0);
            u64 v33 = At<u64>(G_710182C348, 0x20);
            u64 t4 = (u64)((v32 == 0x0ull) ? v33 : v32);
            if (!(t4 == 0)) {
                u64 v34 = At<u64>((void*)t4, 0x0);
                u64 v35 = At<u64>((void*)v34, 0x30);
                ((void (*)(u64, u64))v35)(t4, v29);
            }
        }
    }
    u64 v36 = At<u64>(G_710182C348, 0);
    u64 t5 = (u64)((u64)(u64)self - v36);
    u64 v37 = At<u64>(G_710182C348, 0x10);
    u64 t6 = (u64)(t5 >> 17);
    u64 t7 = (u64)(t6 & 0x7FFFFFFFFFF8ull);
    u64 t8 = (u64)((u8*)v37) + t7;
    u64 v38 = At<u64>((void*)t8, 0x0);
    u64 v39 = At<u64>(G_710182C348, 0x20);
    u64 t9 = (u64)((v38 == 0x0ull) ? v39 : v38);
    if (t9 == 0) {
        return;
    } else {
        u64 v40 = At<u64>((void*)t9, 0x0);
        u64 v41 = At<u64>((void*)v40, 0x30);
        ((u64 (*)(u64, void*, u64))v41)(t9, self, v41);
        return;
    }
}
