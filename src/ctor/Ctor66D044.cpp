// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_710066D1B0(u64) __asm__("Fn_710066D1B0");
u64 Fn_710066D260(void*, void*) __asm__("Fn_710066D260");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
void Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj66D044 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Init66D044(Obj66D044* self, u64 a1);

// 0x710066D044
void Init66D044(Obj66D044* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk04;
    if (!(v0 >= (u64)a1)) {
        u64 t0 = (u64)((u64)a1 * 0x68ull);
        u64 r0 = Fn__ZnamPKcPv(t0, G_71013B3A56, 0x0);
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m16;
        if ((u32)v2 != 0) {
            u64 t1 = (u64)(v1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x68u);  // cold
            u64 l0 = v1;  // cold
            u64 l1 = r0;  // cold
            for (;;) {  // cold
                Fn_memcpy(l1, l0, 0x28);  // cold
                Fn_710066D260((u8*)l1 + 0x28, (u8*)l0 + 0x28);  // cold
                u64 v3 = At<u64>((void*)l0, 0x38);  // cold
                u32 v4 = At<u32>((void*)l0, 0x40);  // cold
                At<u32>((void*)l1, 0x40) = v4;  // cold
                At<u64>((void*)l1, 0x38) = v3;  // cold
                u64 v5 = At<u64>((void*)l0, 0x48);  // cold
                At<u64>((void*)l1, 0x48) = v5;  // cold
                u64 v6 = At<u64>((void*)l0, 0x50);  // cold
                At<u64>((void*)l1, 0x50) = v6;  // cold
                for (;;) {  // cold
                    u32 t2 = __atomic_load_n((u32*)((u8*)v6 + 0x8), __ATOMIC_ACQUIRE);  // cold
                    u32 t3 = (u32)(t2 + 0x1u);  // cold
                    u32 t4 = t2;  // cold
                    u32 t5 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v6 + 0x8), &t4, t3, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);  // cold
                    if (t5 != 0) {  // cold
                        continue;  // cold
                    } else {  // cold
                        break;  // cold
                    }
                }
                u64 v7 = At<u64>((void*)l0, 0x58);  // cold
                u64 v8 = At<u64>((void*)l0, 0x5D);  // cold
                At<u64>((void*)l1, 0x5D) = v8;  // cold
                At<u64>((void*)l1, 0x58) = v7;  // cold
                if ((u8*)((u8*)l0 + 0x68) != (u8*)t1) {  // cold
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x68;  // cold
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x68;  // cold
                    l0 = nl0;  // cold
                    l1 = nl1;  // cold
                    continue;  // cold
                } else {  // cold
                    break;  // cold
                }
            }
            u64 v9 = self->mUnk08;  // cold
            u64 v10 = (u64)(s32)self->mUnk00;  // cold
            u64 m12;  // cold
            if ((u32)v10 == 0) {  // cold
                m12 = v9;  // cold
            } else {  // cold
                u64 t6 = (u64)((u64)(s64)(s32)(u32)v10 * (u64)(s64)(s32)0x68u);  // cold
                u64 l3 = v9;  // cold
                u64 l4 = t6;  // cold
                for (;;) {  // cold
                    Fn_710066D1B0(l3);  // cold
                    u64 t7 = (u64)(l4 - 0x68ull);  // cold
                    if (l4 != 0x68ull) {  // cold
                        u64 nl3 = (u64)(u64)(u8*)l3 + 0x68;  // cold
                        u64 nl4 = t7;  // cold
                        l3 = nl3;  // cold
                        l4 = nl4;  // cold
                        continue;  // cold
                    } else {  // cold
                        break;  // cold
                    }
                }
                u64 v11 = self->mUnk08;  // cold
                m12 = v11;  // cold
            }
            m16 = m12;  // cold
        } else {
            m16 = v1;
        }
        if (m16 != 0) {
            HeapFreeSel((void*)m16);  // inline HeapFreeSel
        }
        self->mUnk08 = r0;
        self->mUnk04 = (u32)a1;
    }
}
