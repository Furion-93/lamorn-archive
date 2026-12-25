// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_PageHeap_FreePage(void*, u64, u64) __asm__("_ZN8PageHeap8FreePageEPhP8PageDesc");

struct ObjB7AA78 {
    u8 mPad0[0x40];
    u64 mUnk40;  // 0x40
    u8 mPad48[0x38];
    u32 mUnk80;  // 0x80
    u8 mPad84[0xC];
    u32 mUnk90;  // 0x90
};

u32 InitB7AA78(ObjB7AA78* self, u8* a1);

// 0x7100B7AA78
u32 InitB7AA78(ObjB7AA78* self, u8* a1) {
    u32 v0 = self->mUnk90;
    u64 t0 = (u64)((u64)a1 & 0xFFFFFFFFFFF00000ull);
    u64 v1 = self->mUnk40;
    u64 t1 = (u64)(((u64)a1 >> 12) & 0xFF);
    u32 t2 = (u32)(v0 - 0x1u);
    self->mUnk90 = t2;
    u64 t3 = (u64)((u64)a1 >> 12);
    u64 t4 = (u64)((t0 & ~((u64)0xFF << 4)) | ((t3 & 0xFF) << 4));
    u32 v2 = (u32)At<u8>((void*)t4, 0xE);
    u32 v3 = (u32)At<u16>((void*)t4, 0xC);
    u64 t5 = (u64)(t4 | 0xCull);
    u32 t6 = (u32)(v2 - 0x3u);
    u32 t7 = (u32)(0xCu - v2);
    u32 t8 = (u32)(0x1u << (t7 & 31));
    if (v3 == (u32)(u16)t8) {
        if (!(v1 == 0)) {
            u32 v4 = At<u32>((void*)t4, 0x4);
            if (!((u32)(v4 + 0x1u) == 0)) {
                u32 v5 = At<u32>((void*)t4, 0x0);
                u64 t9 = (u64)((u64)v4 << 4);
                u64 t10 = (u64)((u8*)v1) + t9;
                At<u32>((void*)t10, 0x0) = v5;
            }
        }
        if (v1 == 0) {
            u32 v6 = At<u32>((void*)t4, 0x4);
            self->mUnk80 = v6;
        } else {
            u32 v7 = At<u32>((void*)t4, 0x0);
            if ((u32)(v7 + 0x1u) == 0) {
                u32 v8 = At<u32>((void*)t4, 0x4);
                self->mUnk80 = v8;
            } else {
                u32 v9 = At<u32>((void*)t4, 0x4);
                u64 t11 = (u64)(v1 + ((u64)v7 << 4));
                At<u32>((void*)t11, 0x4) = v9;
            }
        }
        u64 t12 = (u64)(((u64)t6 & 0xFFFFFFFF) << 2);
        At<u32>((void*)t4, 0x0) = 0xFFFFFFFF;
        u64 t13 = (u64)((u8*)self + 0x58) + t12;
        u32 v10 = At<u32>((void*)t13, 0x0);
        At<u32>((void*)t4, 0x4) = v10;
        u64 t14 = (u64)(t4 - v1);
        u64 t15 = (u64)((u8*)self + 0x58) + t12;
        u32 v11 = At<u32>((void*)t15, 0x0);
        u64 t16 = (u64)(t14 >> 4);
        if (!((u32)(v11 + 0x1u) == 0)) {
            u64 t17 = (u64)((u64)v11 << 4);
            u64 t18 = (u64)((u8*)v1) + t17;
            At<u32>((void*)t18, 0x0) = (u32)t16;
        }
        u64 t19 = (u64)((u8*)self + 0x58) + ((u64)t6 << 2);
        At<u32>((void*)t19, 0x0) = (u32)t16;
    }
    u64 t20 = (u64)(t0 + (t1 << 4));
    u32 v12 = At<u32>((void*)t20, 0x8);
    At<u32>(a1, 0x0) = v12;
    u32 t21 = (u32)((u32)(u64)(u64)a1 - (u32)v1);
    At<u32>((void*)t20, 0x8) = t21;
    u32 v13 = (u32)At<u16>((void*)t5, 0x0);
    u32 t22 = (u32)(v13 - 0x1u);
    At<u16>((void*)t5, 0x0) = (u16)t22;
    if ((u32)(t22 & 0xFFFFu) == 0) {
        if (!(v1 == 0)) {
            u32 v14 = At<u32>((void*)t4, 0x4);
            if (!((u32)(v14 + 0x1u) == 0)) {
                u32 v15 = At<u32>((void*)t4, 0x0);
                u64 t23 = (u64)((u64)v14 << 4);
                u64 t24 = (u64)((u8*)v1) + t23;
                At<u32>((void*)t24, 0x0) = v15;
            }
        }
        if (v1 == 0) {
            u32 v16 = At<u32>((void*)t4, 0x4);
            u64 t25 = (u64)((u8*)self + 0x58) + ((u64)t6 << 2);
            At<u32>((void*)t25, 0x0) = v16;
        } else {
            u32 v17 = At<u32>((void*)t4, 0x0);
            if ((u32)(v17 + 0x1u) == 0) {
                u32 v18 = At<u32>((void*)t4, 0x4);
                u64 t26 = (u64)((u8*)self + 0x58) + ((u64)t6 << 2);
                At<u32>((void*)t26, 0x0) = v18;
            } else {
                u32 v19 = At<u32>((void*)t4, 0x4);
                u64 t27 = (u64)(v1 + ((u64)v17 << 4));
                At<u32>((void*)t27, 0x4) = v19;
            }
        }
        Fn_PageHeap_FreePage((u8*)self + 0x58, v1, t4);
    }
    return 0x1;
}
