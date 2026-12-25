// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_7100644C58(u64, u64) __asm__("Fn_7100644C58");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj8F80E0 {
    u8 mData[1];
};

void Fn_71008F80E0(Obj8F80E0* self, u64 a1) __asm__("Fn_71008F80E0");

// 0x71008F80E0
void Fn_71008F80E0(Obj8F80E0* self, u64 a1) {
    u64 t0 = (u64)((u64)a1 + 0x7F608ull);
    u64 t1 = (u64)((u64)(u64)self + 0x7F608ull);
    u64 v0 = At<u64>((void*)t0, 0x0);
    u64 v1 = At<u64>((void*)t0, 0x8);
    u32 v2 = At<u32>((void*)t0, 0x10);
    At<u32>((void*)t1, 0x10) = v2;
    u64 t2 = (u64)((u64)a1 + 0x7F61Cull);
    At<u64>((void*)t1, 0x0) = v0;
    At<u64>((void*)t1, 0x8) = v1;
    u64 t3 = (u64)((u64)(u64)self + 0x7F61Cull);
    u64 v3 = At<u64>((void*)t2, 0x0);
    u64 v4 = At<u64>((void*)t2, 0x8);
    u32 v5 = At<u32>((void*)t2, 0x10);
    At<u32>((void*)t3, 0x10) = v5;
    At<u64>((void*)t3, 0x0) = v3;
    At<u64>((void*)t3, 0x8) = v4;
    u64 t4 = (u64)((u64)a1 + 0x7F630ull);
    u64 t5 = (u64)((u64)(u64)self + 0x7F630ull);
    Fn_7100644C58(t5, t4);
    if (!((u64)(u64)self == (u64)a1)) {
        u64 t6 = (u64)((u64)a1 + 0x7F640ull);
        u64 t7 = (u64)((u64)(u64)self + 0x7F640ull);
        At<u32>((void*)t7, 0x0) = 0x0;
        u32 v6 = At<u32>((void*)t6, 0x0);
        if (v6 == 0) {
            u64 v7 = At<u64>((void*)t7, 0x8);
            if (v7 != 0) {
                HeapFree((void*)v7);
            }
            At<u64>((void*)t7, 0x0) = 0x0;
            At<u64>((void*)t7, 0x8) = 0x0;
        } else {
            u32 v14 = At<u32>((void*)t7, 0x4);
            u64 t13 = (u64)(s32)v6;
            u32 m56;
            if (v14 >= v6) {
                u64 v15 = At<u64>((void*)t6, 0x8);
                u64 t14 = (u64)(v15 + t13);
                u64 v16 = At<u64>((void*)t7, 0x8);
                u64 l0 = v16;
                u64 l1 = v15;
                for (;;) {
                    u32 v17 = (u32)At<u8>((void*)l1, 0x0);
                    At<u8>((void*)l0, 0x0) = (u8)v17;
                    if ((u64)(u64)((u8*)l1 + 0x1) != t14) {
                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x1;
                        u64 nl1 = (u64)(u64)(u8*)l1 + 0x1;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        break;
                    }
                }
                u32 v18 = At<u32>((void*)t6, 0x0);
                m56 = v18;
            } else {
                u64 r2 = Fn__ZnamPKcPv(t13, G_71013B3A56, 0x0);
                u64 v19 = At<u64>((void*)t7, 0x8);
                u64 v20 = (u64)(s32)At<u32>((void*)t7, 0x0);
                if ((u32)v20 != 0) {
                    u64 l2 = v19;
                    u64 l3 = v20;
                    u64 l4 = r2;
                    for (;;) {
                        u32 v21 = (u32)At<u8>((void*)l2, 0x0);
                        u64 t15 = (u64)(l3 - 0x1ull);
                        At<u8>((void*)l4, 0x0) = (u8)v21;
                        if (l3 != 0x1ull) {
                            u64 nl2 = (u64)(u64)(u8*)l2 + 0x1;
                            u64 nl3 = t15;
                            u64 nl4 = (u64)(u64)(u8*)l4 + 0x1;
                            l2 = nl2;
                            l3 = nl3;
                            l4 = nl4;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v22 = At<u64>((void*)t7, 0x8);
                    if (!(v22 == 0)) {
                        HeapFree((void*)v22);
                    }
                } else {
                    if (v19 != 0) {
                        HeapFree((void*)v19);
                    }
                }
                At<u64>((void*)t7, 0x8) = r2;
                At<u32>((void*)t7, 0x4) = v6;
                u64 v35 = (u64)(s32)At<u32>((void*)t6, 0x0);
                u32 m47;
                if ((u32)v35 == 0) {
                    m47 = 0x0;
                } else {
                    u64 v36 = At<u64>((void*)t6, 0x8);
                    u64 t26 = (u64)(v36 + v35);
                    u64 l5 = r2;
                    u64 l6 = v36;
                    for (;;) {
                        u32 v37 = (u32)At<u8>((void*)l6, 0x0);
                        At<u8>((void*)l5, 0x0) = (u8)v37;
                        if ((u64)(u64)((u8*)l6 + 0x1) != t26) {
                            u64 nl5 = (u64)(u64)(u8*)l5 + 0x1;
                            u64 nl6 = (u64)(u64)(u8*)l6 + 0x1;
                            l5 = nl5;
                            l6 = nl6;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u32 v38 = At<u32>((void*)t6, 0x0);
                    m47 = v38;
                }
                m56 = m47;
            }
            At<u32>((void*)t7, 0x0) = m56;
        }
    }
}
