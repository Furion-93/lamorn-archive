// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BF994[] __asm__("g_71013BF994");
f32 Fn_71007F4550(u64) __asm__("Fn_71007F4550");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn_memcpy(u64, void*, u64) __asm__("memcpy");

struct Obj7F43C4 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
};

u64 Fn_71007F43C4(Obj7F43C4* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_71007F43C4");

// 0x71007F43C4
u64 Fn_71007F43C4(Obj7F43C4* self, u64 a1, u64 a2, f32 f0) {
    if (!((u8*)a1 == (u8*)a2)) {
        u64 l2 = a1;  // cold
        for (;;) {  // cold
            Fn_71007F4550(l2);
            if ((u8*)((u64)l2 + 0x98) != (u8*)a2) {
                u64 nl2 = (u64)((u64)l2 + 0x98);
                l2 = nl2;
                continue;
            } else {
                break;
            }
        }
        u64 v0 = self->mUnk08;  // cold
        u64 t0 = (u64)((u64)a1 - v0);  // cold
        u64 t1 = (u64)((s64)t0 >> 3);  // cold
        u64 t2 = (u64)(t1 * 0x86BCA1AF286BCA1Bull);  // cold
        u64 v1 = (u64)(s32)self->mUnk00;  // cold
        u64 t3 = (u64)(v0 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x98u);  // cold
        u64 m52;  // cold
        if ((u8*)t3 == (u8*)a2) {  // cold
            m52 = t2;
        } else {  // cold
            u8* l4 = (u8*)a2;  // count 400
            u64 l5 = t2;  // count 400
            for (;;) {  // count 400
                u64 t4 = (u64)(v0 + l5 * 0x98ull);
                u64 v2 = At<u64>(l4, 0x0);
                At<u64>((void*)t4, 0x0) = v2;
                u64 t5 = (u64)(t4 + 0x30ull);
                u64 v3 = At<u64>(l4, 0x8);
                At<u64>((void*)t4, 0x8) = v3;
                u64 v4 = At<u64>(l4, 0x10);
                At<u64>((void*)t4, 0x10) = v4;
                At<void*>(l4, 0x0) = G_71013BF994;
                At<u64>(l4, 0x8) = 0x0;
                At<u64>(l4, 0x10) = 0x0;
                u64 v5 = At<u64>(l4, 0x18);
                At<u64>((void*)t4, 0x18) = v5;
                u64 v6 = At<u64>(l4, 0x20);
                At<u64>((void*)t4, 0x20) = v6;
                u64 v7 = At<u64>(l4, 0x28);
                At<u64>((void*)t4, 0x28) = v7;
                At<void*>(l4, 0x18) = G_71013BF994;
                At<u64>(l4, 0x20) = 0x0;
                At<u64>(l4, 0x28) = 0x0;
                Fn_memcpy(t5, l4 + 0x30, 0x62);
                u64 v8 = At<u64>(l4, 0x20);
                if (v8 != 0) {
                    u32 m8;  // warm 300
                    u32 t6 = __atomic_fetch_sub((u32*)((u8*)v8 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 300
                    m8 = (u32)(t6 != 0x1u);  // warm 300
                    if (!(m8 != 0)) {
                        u64 v9 = At<u64>(l4, 0x20);
                        Fn_Free(v9);
                    }
                }
                u64 v10 = At<u64>(l4, 0x8);
                if (v10 != 0) {
                    u32 m23;  // warm 300
                    u32 t10 = __atomic_fetch_sub((u32*)((u8*)v10 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 300
                    m23 = (u32)(t10 != 0x1u);  // warm 300
                    if (!(m23 != 0)) {  // warm 300
                        u64 v11 = At<u64>(l4, 0x8);
                        Fn_Free(v11);
                    }
                }
                u64 v12 = self->mUnk08;
                u64 v13 = (u64)(s32)self->mUnk00;
                u64 t14 = (u64)(v12 + (u64)(s64)(s32)(u32)v13 * (u64)(s64)(s32)0x98u);
                if ((u8*)(l4 + 0x98) != (u8*)t14) {
                    u8* nl4 = l4 + 0x98;
                    u64 nl5 = (u64)((u64)l5 + 0x1);
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                } else {
                    break;
                }
            }
            m52 = (u64)((u64)l5 + 0x1);  // count 400
        }
        self->mUnk00 = (u32)m52;  // cold
    }
    return a1;
}
