// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE282[] __asm__("g_71013CE282");
void Fn_71004461C8(void*, u64) __asm__("Fn_71004461C8");
void Fn_memcpy(void*, void*, u32) __asm__("memcpy");

struct ObjDD70D0 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
};

void Fn_7100DD70D0(ObjDD70D0* self, u8* a1) __asm__("Fn_7100DD70D0");

// 0x7100DD70D0
void Fn_7100DD70D0(ObjDD70D0* self, u8* a1) {
    alignas(16) u8 frame[0x40];
    u32 v0 = self->mUnk00;
    u32 v1 = self->mUnk04;
    u64 m4;
    u32 m6;
    if ((s32)v0 >= (s32)v1) {
        u32 t0 = (u32)(v1 << 1);
        At<void*>(frame, 0x8) = self;
        u32 t1 = (u32)((v1 == 0x0u) ? 0x4u : t0);
        u64 t2 = (u64)(s32)t1;
        Fn_71004461C8(self, t2);
        u64 v2 = At<u64>(frame, 0x8);
        u32 v3 = At<u32>((void*)v2, 0x0);
        m4 = v2;
        m6 = v3;
    } else {
        m4 = (u64)(u64)self;
        m6 = v0;
    }
    u64 v4 = At<u64>((void*)m4, 0x8);
    u32 t3 = (u32)(m6 + 0x1u);
    At<u32>((void*)m4, 0x0) = t3;
    u32 v5 = At<u32>(a1, 0x0);
    u64 t4 = (u64)(v4 + (u64)(s64)(s32)m6 * (u64)(s64)(s32)0x60u);
    At<u32>((void*)t4, 0x0) = v5;
    Fn_memcpy((u8*)t4 + 0x4, (u8*)a1 + 0x4, 0x3C);
    u32 t5 = (u32)(v5 - 0x1u);
    if (!(t5 > 0x4u)) {
        u64 t6 = (u64)(s32)m6;
        switch (t5) {
        case 1:
            break;
        case 3:
            {
                u64 v6 = At<u64>(a1, 0x40);
                u64 v7 = At<u64>(a1, 0x48);
                u64 v8 = At<u64>(a1, 0x50);
                u64 v9 = At<u64>(a1, 0x58);
                u64 t7 = (u64)(v4 + (u64)(s64)(s32)(u32)t6 * (u64)(s64)(s32)0x60u);
                At<u64>((void*)t7, 0x58) = v9;
                At<u64>((void*)t7, 0x48) = v7;
                At<u64>((void*)t7, 0x50) = v8;
                At<u64>((void*)t7, 0x40) = v6;
            }
            break;
        case 2:
            {
                u64 t8 = (u64)(v4 + (u64)(s64)(s32)(u32)t6 * (u64)(s64)(s32)0x60u);
                u64 v10 = At<u64>(a1, 0x40);
                u64 v11 = At<u64>(a1, 0x48);
                At<u64>((void*)t8, 0x40) = v10;
                At<u64>((void*)t8, 0x48) = v11;
            }
            break;
        case 0:
            {
                u64 v12 = At<u64>(a1, 0x50);
                u64 t9 = (u64)(v4 + (u64)(s64)(s32)(u32)t6 * (u64)(s64)(s32)0x60u);
                u64 v13 = At<u64>(a1, 0x40);
                u64 v14 = At<u64>(a1, 0x48);
                At<u64>((void*)t9, 0x50) = v12;
                At<u64>((void*)t9, 0x40) = v13;
                At<u64>((void*)t9, 0x48) = v14;
            }
            break;
        case 4:
            {
                u32 v15 = At<u32>(a1, 0x58);
                u64 t10 = (u64)(v4 + (u64)(s64)(s32)(u32)t6 * (u64)(s64)(s32)0x60u);
                u64 v16 = At<u64>(a1, 0x40);
                u64 v17 = At<u64>(a1, 0x48);
                u64 v18 = At<u64>(a1, 0x50);
                At<u32>((void*)t10, 0x58) = v15;
                At<u64>((void*)t10, 0x48) = v17;
                At<u64>((void*)t10, 0x50) = v18;
                At<u64>((void*)t10, 0x40) = v16;
            }
            break;
        }
    }
}
