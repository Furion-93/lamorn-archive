// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013CE287[] __asm__("g_71013CE287");
void Fn_71004461C8(void*, u64) __asm__("Fn_71004461C8");
void Fn_7100446340(u64, u64) __asm__("Fn_7100446340");
u64 Fn_AllocTagged(u32, u32, u32, u32, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
void Fn_memcpy(void*, void*, u32) __asm__("memcpy");

struct Obj249F30 {
    u8 mPad0[0x50];
    u32 mUnk50;  // 0x50
    u32 mUnk54;  // 0x54
    u64 mUnk58;  // 0x58
};

void Fn_7100249F30(Obj249F30* self, u8* a1) __asm__("Fn_7100249F30");

// 0x7100249F30
void Fn_7100249F30(Obj249F30* self, u8* a1) {
    self->mUnk50 = 0x0;
    u32 v0 = self->mUnk54;
    u32 m31;
    u32 m32;
    if (v0 == 0) {
        u64 r0 = Fn_AllocTagged(0x60, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
        u64 v1 = self->mUnk58;
        u64 v2 = (u64)(s32)self->mUnk50;
        u64 m12;
        if ((u32)v2 != 0) {
            u64 t0 = (u64)(v2 + (v2 << 1));
            u64 t1 = (u64)(t0 << 5);
            u64 l0 = r0;
            u64 l1 = v1;
            u64 l2 = t1;
            for (;;) {
                Fn_7100446340(l0, l1);
                u64 t2 = (u64)(l2 - 0x60ull);
                if (l2 != 0x60ull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x60;
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x60;
                    u64 nl2 = t2;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    break;
                }
            }
            u64 v3 = self->mUnk58;
            m12 = v3;
        } else {
            m12 = v1;
        }
        if (m12 != 0) {
            HeapFree((void*)m12);
        }
        self->mUnk58 = r0;
        u32 v10 = self->mUnk50;
        self->mUnk54 = 0x1;
        m31 = v10;
        m32 = 0x1;
    } else {
        m31 = 0x0;
        m32 = v0;
    }
    u32 m39;
    if ((s32)m31 >= (s32)m32) {
        u32 t8 = (u32)(m32 << 1);
        u64 t9 = (u64)(s32)t8;
        Fn_71004461C8((u8*)self + 0x50, t9);
        u32 v11 = self->mUnk50;
        m39 = v11;
    } else {
        m39 = m31;
    }
    u64 v12 = self->mUnk58;
    u32 t10 = (u32)(m39 + 0x1u);
    self->mUnk50 = t10;
    u32 v13 = At<u32>(a1, 0x0);
    u64 t11 = (u64)(v12 + (u64)(s64)(s32)m39 * (u64)(s64)(s32)0x60u);
    At<u32>((void*)t11, 0x0) = v13;
    Fn_memcpy((u8*)t11 + 0x4, (u8*)a1 + 0x4, 0x3C);
    u32 t12 = (u32)(v13 - 0x1u);
    if (!(t12 > 0x4u)) {
        u64 t13 = (u64)(s32)m39;
        switch (t12) {
        case 1:
            break;
        case 3:
            {
                u64 v14 = At<u64>(a1, 0x40);
                u64 v15 = At<u64>(a1, 0x48);
                u64 v16 = At<u64>(a1, 0x50);
                u64 v17 = At<u64>(a1, 0x58);
                u64 t14 = (u64)(v12 + (u64)(s64)(s32)(u32)t13 * (u64)(s64)(s32)0x60u);
                At<u64>((void*)t14, 0x58) = v17;
                At<u64>((void*)t14, 0x48) = v15;
                At<u64>((void*)t14, 0x50) = v16;
                At<u64>((void*)t14, 0x40) = v14;
            }
            break;
        case 2:
            {
                u64 t15 = (u64)(v12 + (u64)(s64)(s32)(u32)t13 * (u64)(s64)(s32)0x60u);
                u64 v18 = At<u64>(a1, 0x40);
                u64 v19 = At<u64>(a1, 0x48);
                At<u64>((void*)t15, 0x40) = v18;
                At<u64>((void*)t15, 0x48) = v19;
            }
            break;
        case 0:
            {
                u64 v20 = At<u64>(a1, 0x50);
                u64 t16 = (u64)(v12 + (u64)(s64)(s32)(u32)t13 * (u64)(s64)(s32)0x60u);
                u64 v21 = At<u64>(a1, 0x40);
                u64 v22 = At<u64>(a1, 0x48);
                At<u64>((void*)t16, 0x50) = v20;
                At<u64>((void*)t16, 0x40) = v21;
                At<u64>((void*)t16, 0x48) = v22;
            }
            break;
        case 4:
            {
                u32 v23 = At<u32>(a1, 0x58);
                u64 t17 = (u64)(v12 + (u64)(s64)(s32)(u32)t13 * (u64)(s64)(s32)0x60u);
                u64 v24 = At<u64>(a1, 0x40);
                u64 v25 = At<u64>(a1, 0x48);
                u64 v26 = At<u64>(a1, 0x50);
                At<u32>((void*)t17, 0x58) = v23;
                At<u64>((void*)t17, 0x48) = v25;
                At<u64>((void*)t17, 0x50) = v26;
                At<u64>((void*)t17, 0x40) = v24;
            }
            break;
        }
    }
}
