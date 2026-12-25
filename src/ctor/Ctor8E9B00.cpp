// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101776380[] __asm__("g_7101776380");
extern u8 G_71017763C0[] __asm__("g_71017763C0");
u64 Fn_71008E9B00(u64, u64, u64, u64) __asm__("Fn_71008E9B00");
u64 Fn_71008E9DC0(void*, u64, void*, void*) __asm__("Fn_71008E9DC0");
void Fn_Init8EB800(void*, void*, void*) __asm__("_Z10Init8EB800P9Obj8EB800PhS1_");
void Fn_SwapOptRefValue8E9D20(u64, u64) __asm__("_Z21SwapOptRefValue8E9D20P17OptRefValue15CDC0S0_");

struct Obj8E9B00 {
    u8 mData[1];
};

void Init8E9B00(Obj8E9B00* self, u64 a1, u8* a2, u8* a3);

// 0x71008E9B00
void Init8E9B00(Obj8E9B00* self, u64 a1, u8* a2, u8* a3) {
    alignas(8) u8 loc8[0xB8];
    u64 t0 = (u64)((u64)a2 - (u64)(u64)self);
    if ((s64)t0 < (s64)0x8ull) {
        return;
    } else {
        if (t0 > 0x53ull) {
            u64 t1 = (u64)((s64)t0 >> 2);
            u64 t2 = (u64)(t1 >> 1);
            At<void*>(loc8, 0x0) = self;
            At<u64>(loc8, 0x8) = a1;
            u64 t3 = (u64)((u64)a1 + t2 * 0x30ull);
            u64 t4 = (u64)((u64)(u64)self + (t2 << 2));
            At<void*>(loc8, 0x38) = (u8*)a2 - 0x4;
            At<void*>(loc8, 0x40) = (u8*)a3 - 0x30;
            At<u64>(loc8, 0x48) = t4;
            At<u64>(loc8, 0x50) = t3;
            Fn_Init8EB800((loc8 + 0x0), (loc8 + 0x48), (loc8 + 0x38));
            u64 t5 = (u64)(self) + (t2 << 2);
            u32 v0 = At<u32>((void*)t5, 0x0);
            At<u32>(loc8, 0x0) = v0;
            u32 v1 = (u32)At<u8>((void*)t3, 0x28);
            At<u8>(loc8, 0x30) = (u8)v1;
            u32 v2 = (u32)At<u8>((void*)t3, 0x28);
            if (!(v2 == 0)) {
                At<void*>(loc8, 0x8) = G_7101776380;
                u64 v3 = At<u64>((void*)t3, 0x8);
                At<u64>(loc8, 0x10) = v3;
                u64 v4 = At<u64>((void*)t3, 0x10);
                At<u64>(loc8, 0x18) = v4;
                for (;;) {
                    u32 t6 = __atomic_load_n((u32*)((u8*)v4 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t7 = (u32)(t6 + 0x1u);
                    u32 t8 = t6;
                    u32 t9 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v4 + 0x8), &t8, t7, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t9 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v5 = At<u64>((void*)t3, 0x18);
                At<void*>(loc8, 0x8) = G_71017763C0;
                At<u64>(loc8, 0x20) = v5;
                u32 v6 = At<u32>((void*)t3, 0x20);
                At<u32>(loc8, 0x28) = v6;
            }
            u64 m12;
            u64 m13;
            u64 l0 = (u64)(u64)(u8*)a3 - 0x60;
            u64 l1 = a1;
            u64 l2 = (u64)(u64)(u8*)a2 - 0x8;
            u64 l3 = (u64)(u64)self;
            for (;;) {
                u32 v7 = (u32)At<u8>(loc8, 0x2);
                u32 v8 = (u32)At<u16>(loc8, 0x0);
                u32 t10 = (u32)(v7 & 0x1u);
                u64 l4 = (u64)(u64)(u8*)l1 + 0x30;
                u64 l5 = (u64)(u64)(u8*)l3 + 0x4;
                u64 l6 = (u64)(u64)(u8*)l1 + 0x30;
                u64 l7 = (u64)(u64)(u8*)l3 + 0x4;
                for (;;) {
                    u32 v9 = (u32)At<u16>((void*)l7, 0x0);
                    u32 m4;
                    if (v9 != v8) {
                        m4 = (u32)(v9 >= v8);
                    } else {
                        u32 v10 = (u32)At<u8>((void*)l7, 0x2);
                        u32 t11 = (u32)(v10 & 0x1u);
                        m4 = (u32)(t11 >= t10);
                    }
                    if (m4 != 0) {
                        break;
                    } else {
                        u64 nl4 = (u64)(u64)(u8*)l4 + 0x30;
                        u64 nl5 = (u64)(u64)(u8*)l5 + 0x4;
                        u64 nl6 = (u64)(u64)(u8*)l6 + 0x30;
                        u64 nl7 = (u64)(u64)(u8*)l7 + 0x4;
                        l4 = nl4;
                        l5 = nl5;
                        l6 = nl6;
                        l7 = nl7;
                        continue;
                    }
                }
                u64 l8 = l0;
                u64 l9 = l2;
                for (;;) {
                    u32 v11 = (u32)At<u16>((void*)l9, 0x0);
                    u32 m7;
                    if (v8 != v11) {
                        m7 = (u32)(v8 < v11);
                    } else {
                        u32 v12 = (u32)At<u8>((void*)l9, 0x2);
                        u32 t12 = (u32)(v12 & 0x1u);
                        m7 = (u32)(t10 < t12);
                    }
                    if (m7 != 0) {
                        u64 nl8 = (u64)(u64)(u8*)l8 - 0x30;
                        u64 nl9 = (u64)(u64)(u8*)l9 - 0x4;
                        l8 = nl8;
                        l9 = nl9;
                        continue;
                    } else {
                        break;
                    }
                }
                if (l7 >= l9) {
                    m12 = l5;
                    m13 = l6;
                    break;
                } else {
                    u32 v13 = At<u32>((void*)l7, 0x0);
                    u32 v14 = At<u32>((void*)l9, 0x0);
                    At<u32>((void*)l7, 0x0) = v14;
                    At<u32>((void*)l9, 0x0) = v13;
                    Fn_SwapOptRefValue8E9D20(l4, l8);
                    u64 nl0 = (u64)(u64)(u8*)l8 - 0x30;
                    u64 nl1 = l4;
                    u64 nl2 = (u64)(u64)(u8*)l9 - 0x4;
                    u64 nl3 = l7;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                }
            }
            Fn_71008E9B00((u64)(u64)self, a1, m12, m13);
            u64 r3 = Fn_71008E9B00(m12, m13, (u64)(u64)a2, (u64)(u64)a3);
            u32 v15 = (u32)At<u8>(loc8, 0x30);
            u64 m22;
            if (v15 == 0) {
                m22 = r3;
            } else {
                u64 v16 = At<u64>(loc8, 0x8);
                u64 v17 = At<u64>((void*)v16, 0x0);
                u64 r4 = ((u64 (*)(void*))v17)((loc8 + 0x8));
                m22 = r4;
            }
            return;
        } else {
            Fn_71008E9DC0(self, a1, a2, a3);
            return;
        }
    }
}
