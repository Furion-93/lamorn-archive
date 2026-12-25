// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710182C000[] __asm__("g_710182C000");
u64 Fn_710029F348(void*) __asm__("Fn_710029F348");
u64 Fn_DestroySoundBufferPairs(u64) __asm__("_Z23DestroySoundBufferPairsP20SoundBufferPairArray");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj663EF8 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
};

u64 Fn_7100663EF8(Obj663EF8* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100663EF8");

// 0x7100663EF8
u64 Fn_7100663EF8(Obj663EF8* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    if (!((u64)a1 == (u64)a2)) {
        u64 l10 = a1;
        for (;;) {
            u64 v0 = At<u64>((void*)l10, 0x30);
            u64 v1 = (u64)(s32)At<u32>((void*)l10, 0x28);
            u64 m21;
            if ((u32)v1 != 0) {
                u64 t0 = (u64)((u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0xA8u);
                u8* l27 = (u8*)(v0);
                u8* e26 = (u8*)((u64)(l27 + (t0)));
                for (;;) {
                    u32 v2 = (u32)At<u8>(l27, 0xA0);
                    if (!(v2 == 0)) {
                        Fn_710029F348(l27 + 0x68);
                    }
                    u32 v3 = (u32)At<u8>(l27, 0x60);
                    if (!(v3 == 0)) {
                        Fn_710029F348(l27 + 0x28);
                    }
                    u8* nl27 = l27 + 0xA8;
                    if (nl27 != e26) {
                        l27 = nl27;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v4 = At<u64>((void*)l10, 0x30);
                m21 = v4;
            } else {
                m21 = v0;
            }
            if (m21 != 0) {
                HeapFree((void*)m21);
            }
            if ((u64)((u64)l10 + 0x38) == (u64)a2) {
                break;
            } else {
                u64 nl10 = (u64)((u64)l10 + 0x38);
                l10 = nl10;
                continue;
            }
        }
        u64 v11 = self->mUnk08;
        u64 t7 = (u64)((u64)a1 - v11);
        u64 t8 = (u64)(((__int128)(s64)t7 * (__int128)(s64)0x4924924924924925ull) >> 64);
        u64 t9 = (u64)((s64)t8 >> 4);
        u64 t10 = (u64)(t9 + (t8 >> 63));
        u64 v12 = (u64)(s32)self->mUnk00;
        u64 t11 = (u64)(v11 + (u64)(s64)(s32)(u32)v12 * (u64)(s64)(s32)0x38u);
        u64 m56;
        if (t11 != (u64)a2) {
            u64 t12 = (u64)(v11 + t10 * 0x38ull);
            u64 t13 = (u64)(t12 + 0x30ull);
            u64 l34 = a2;
            u64 l35 = t10;
            u64 l36 = t13;
            for (;;) {
                Fn_memcpy((u8*)l36 - 0x30, l34, 0x28);
                u32 v13 = At<u32>((void*)l34, 0x28);
                At<u32>((void*)l36, -0x8) = v13;
                u32 v14 = At<u32>((void*)l34, 0x2C);
                At<u32>((void*)l36, -0x4) = v14;
                u64 v15 = At<u64>((void*)l34, 0x30);
                At<u64>((void*)l36, 0x0) = v15;
                At<u64>((void*)l34, 0x28) = 0x0;
                At<u64>((void*)l34, 0x30) = 0x0;
                Fn_DestroySoundBufferPairs(l34);
                u64 v16 = self->mUnk08;
                u64 v17 = (u64)(s32)self->mUnk00;
                u64 t14 = (u64)(v16 + (u64)(s64)(s32)(u32)v17 * (u64)(s64)(s32)0x38u);
                if ((u64)((u64)l34 + 0x38) == t14) {
                    break;
                } else {
                    u64 nl34 = (u64)((u64)l34 + 0x38);
                    u64 nl35 = (u64)((u64)l35 + 0x1);
                    u64 nl36 = (u64)((u64)l36 + 0x38);
                    l34 = nl34;
                    l35 = nl35;
                    l36 = nl36;
                    continue;
                }
            }
            m56 = (u64)((u64)l35 + 0x1);
        } else {
            m56 = t10;
        }
        self->mUnk00 = (u32)m56;
    }
    return a1;
}
