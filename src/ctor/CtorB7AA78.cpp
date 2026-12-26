// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void PageHeap_FreePage(void*, u64, u64) __asm__("_ZN8PageHeap8FreePageEPhP8PageDesc");

struct ObjB7AA78 {
    u8 mPad00[0x40];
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
    u32 t2 = (u32)(v0 - 1);
    self->mUnk90 = t2;
    u64 t3 = (u64)((u64)a1 >> 12);
    u64 t4 = (u64)((t0 & ~((u64)0xFF << 4)) | ((t3 & 0xFF) << 4));
    u32 v2 = (u32)At<u8>((void*)t4, 0xE);
    u32 v3 = (u32)At<u16>((void*)t4, 0xC);
    u8* t5 = (u8*)(t4 | 0xCull);
    u32 t6 = (u32)(v2 - 3);
    u32 t7 = (u32)(0xCu - v2);
    u32 t8 = (u32)(1 << (t7 & 31));
    if (v3 == (u32)(u16)t8) {
        if (v1 != 0) {
            u32 v4 = At<u32>((void*)t4, 0x4);
            if (!((u32)(v4 + 1) == 0)) {
                u32 v5 = At<u32>((void*)t4, 0);
                u64 t9 = (u64)((u64)v4 << 4);
                u8* t10 = (u8*)((u64)((u8*)v1) + t9);
                At<u32>(t10, 0) = v5;
            }
        }
        if (v1 == 0) {
            self->mUnk80 = At<u32>((void*)t4, 0x4);
        } else {
            u32 v7 = At<u32>((void*)t4, 0);
            if ((u32)(v7 + 1) == 0) {
                self->mUnk80 = At<u32>((void*)t4, 0x4);
            } else {
                u32 v9 = At<u32>((void*)t4, 0x4);
                u8* t11 = (u8*)((u64)(v1 + ((u64)v7 << 4)));
                At<u32>(t11, 0x4) = v9;
            }
        }
        u64 t12 = (u64)(((u64)t6 & 0xFFFFFFFF) << 2);
        At<u32>((void*)t4, 0) = 0xFFFFFFFF;
        u8* t13 = (u8*)((u64)((u8*)self + 0x58) + t12);
        At<u32>((void*)t4, 0x4) = At<u32>(t13, 0);
        u64 t14 = t4 - v1;
        u8* t15 = (u8*)((u64)((u8*)self + 0x58) + t12);
        u32 v11 = At<u32>(t15, 0);
        u64 t16 = t14 >> 4;
        if (!((u32)(v11 + 1) == 0)) {
            u64 t17 = (u64)((u64)v11 << 4);
            u8* t18 = (u8*)((u64)((u8*)v1) + t17);
            At<u32>(t18, 0) = (u32)t16;
        }
        u8* t19 = (u8*)((u64)((u8*)self + 0x58) + ((u64)t6 << 2));
        At<u32>(t19, 0) = (u32)t16;
    }
    u8* t20 = (u8*)((u64)(t0 + (t1 << 4)));
    At<u32>(a1, 0) = At<u32>(t20, 0x8);
    u32 t21 = (u32)((u32)(u64)a1 - (u32)v1);
    At<u32>(t20, 0x8) = t21;
    u32 t22 = (u32)(((u32)At<u16>(t5, 0)) - 1);
    At<u16>(t5, 0) = (u16)t22;
    if ((u32)(t22 & 0xFFFFu) == 0) {
        if (v1 != 0) {
            u32 v14 = At<u32>((void*)t4, 0x4);
            if (!((u32)(v14 + 1) == 0)) {
                u32 v15 = At<u32>((void*)t4, 0);
                u64 t23 = (u64)((u64)v14 << 4);
                u8* t24 = (u8*)((u64)((u8*)v1) + t23);
                At<u32>(t24, 0) = v15;
            }
        }
        if (v1 == 0) {
            u32 v16 = At<u32>((void*)t4, 0x4);
            u8* t25 = (u8*)((u64)((u8*)self + 0x58) + ((u64)t6 << 2));
            At<u32>(t25, 0) = v16;
        } else {
            u32 v17 = At<u32>((void*)t4, 0);
            if ((u32)(v17 + 1) == 0) {
                u32 v18 = At<u32>((void*)t4, 0x4);
                u8* t26 = (u8*)((u64)((u8*)self + 0x58) + ((u64)t6 << 2));
                At<u32>(t26, 0) = v18;
            } else {
                u32 v19 = At<u32>((void*)t4, 0x4);
                u8* t27 = (u8*)((u64)(v1 + ((u64)v17 << 4)));
                At<u32>(t27, 0x4) = v19;
            }
        }
        PageHeap_FreePage((u8*)self + 0x58, v1, t4);
    }
    return 1;
}
