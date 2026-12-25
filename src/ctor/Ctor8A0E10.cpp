// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj8A0E10 {
    u8 mData[1];
};

void Fn_71008A0E10(Obj8A0E10* self, u8* a1) __asm__("Fn_71008A0E10");

// 0x71008A0E10
void Fn_71008A0E10(Obj8A0E10* self, u8* a1) {
    u64 v0 = At<u64>(a1, 0x10);
    u64 v1 = At<u64>((void*)v0, 0x8);
    u64 t0 = (u64)((u8*)v1) + 0x7F5D0ull;
    u64 v2 = At<u64>((void*)t0, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x1A0);
    if (v3 == 0) {
        return;
    } else {
        u64 t1 = (u64)(a1) + 0x6F0260ull;
        u64 v4 = At<u64>((void*)t1, 0x0);
        u64 v5 = At<u64>((void*)v4, 0x0);
        u64 v6 = At<u64>((void*)v4, 0x8);
        __atomic_add_fetch((u32*)((u8*)v6 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u64 v7 = At<u64>((void*)v5, 0x10);
        u64 v8 = At<u64>((void*)v5, 0x18);
        At<u64>((void*)v3, 0x40) = v7;
        At<u64>((void*)v3, 0x48) = v8;
        u32 v9 = At<u32>((void*)v5, 0x3E80);
        u64 v10 = (u64)(s32)At<u32>((void*)v5, 0x3E84);
        u32 t6 = (u32)(v9 | (u32)v10);
        u64 m25;
        if (t6 == 0) {
            u64 v11 = At<u64>((void*)v3, 0x58);  // cold
            At<u32>((void*)v3, 0x50) = 0x0;  // cold
            Fn_Free(v11);  // cold
            At<u64>((void*)v3, 0x50) = 0x0;  // cold
            At<u64>((void*)v3, 0x58) = 0x0;  // cold
            m25 = 0x0;  // cold
        } else {
            u64 m4;
            if ((u32)v10 == 0) {
                m4 = 0x0;  // cold
            } else {
                u64 t7 = (u64)(v10 << 4);
                u64 r1 = Fn__ZnamPKcPv(t7, G_71013B3A56, 0x0);
                m4 = r1;
            }
            if (v9 == 0) {
                u64 v12 = At<u64>((void*)v3, 0x58);  // cold
                At<u32>((void*)v3, 0x50) = 0x0;  // cold
                Fn_Free(v12);  // cold
                At<u64>((void*)v3, 0x50) = 0x0;  // cold
                At<u64>((void*)v3, 0x58) = 0x0;  // cold
            } else {
                u64 v13 = At<u64>((void*)v5, 0x3E88);  // warm 1
                u64 t8 = (u64)(s32)v9;  // warm 1
                u64 l0 = t8;  // warm 1
                u64 l1 = 0x0;  // warm 1
                for (;;) {  // warm 1
                    u64 t9 = (u64)(v13 + l1);
                    u64 t10 = (u64)(m4 + l1);
                    u64 t11 = (u64)(l0 - 0x1ull);
                    u64 v14 = At<u64>((void*)t9, 0x0);
                    u64 v15 = At<u64>((void*)t9, 0x8);
                    At<u64>((void*)t10, 0x0) = v14;
                    At<u64>((void*)t10, 0x8) = v15;
                    if (l0 != 0x1ull) {
                        u64 nl0 = t11;
                        u64 nl1 = (u64)((u64)l1 + 0x10);
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        break;
                    }
                }
                u32 v16 = At<u32>((void*)v3, 0x54);  // warm 1
                u64 t12 = (u64)(t8 << 4);  // warm 1
                At<u32>((void*)v3, 0x50) = 0x0;  // warm 1
                u64 m16;  // warm 1
                if (v16 >= v9) {  // warm 1
                    u64 v17 = At<u64>((void*)v3, 0x58);  // cold
                    m16 = v17;  // cold
                } else {  // warm 1
                    u64 r3 = Fn__ZnamPKcPv(t12, G_71013B3A56, 0x0);
                    u64 v18 = At<u64>((void*)v3, 0x58);
                    u64 v19 = (u64)(s32)At<u32>((void*)v3, 0x50);
                    u64 m12;
                    u64 t13 = (u64)(v19 << 4);
                    u8* e3 = (u8*)((u64)((u8*)v18 + (t13)));
                    if ((u8*)v18 != e3) {
                        u8* l2 = (u8*)(v18);  // cold
                        u64 l4 = r3;  // cold
                        for (;;) {  // cold
                            u64 v20 = At<u64>(l2, 0x0);  // cold
                            u64 v21 = At<u64>(l2, 0x8);  // cold
                            At<u64>((void*)l4, 0x0) = v20;  // cold
                            At<u64>((void*)l4, 0x8) = v21;  // cold
                            u8* nl2 = l2 + 0x10;
                            if (nl2 != e3) {  // cold
                                u64 nl4 = (u64)((u64)l4 + 0x10);  // cold
                                l2 = nl2;  // cold
                                l4 = nl4;  // cold
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 v22 = At<u64>((void*)v3, 0x58);  // cold
                        m12 = v22;  // cold
                    } else {
                        m12 = v18;
                    }
                    Fn_Free(m12);
                    At<u64>((void*)v3, 0x58) = r3;
                    At<u32>((void*)v3, 0x54) = v9;
                    m16 = r3;
                }
                u64 l5 = 0x0;  // warm 1
                for (;;) {  // warm 1
                    u64 t15 = (u64)(m4 + l5);
                    u64 t16 = (u64)(m16 + l5);
                    u64 v23 = At<u64>((void*)t15, 0x0);
                    u64 v24 = At<u64>((void*)t15, 0x8);
                    At<u64>((void*)t16, 0x0) = v23;
                    At<u64>((void*)t16, 0x8) = v24;
                    if (t12 != (u64)((u64)l5 + 0x10)) {
                        l5 = (u64)((u64)l5 + 0x10);
                        continue;
                    } else {
                        break;
                    }
                }
                At<u32>((void*)v3, 0x50) = v9;  // warm 1
            }
            m25 = m4;
        }
        if (m25 != 0) {
            HeapFree((void*)m25);  // cold
        }
        u32 m31;
        u32 t23 = __atomic_sub_fetch((u32*)((u8*)v6 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m31 = t23;
        if ((s32)m31 <= (s32)0x0u) {
            u64 v31 = At<u64>((void*)v6, 0x0);  // cold
            u64 v32 = At<u64>((void*)v31, 0x8);  // cold
            ((void (*)(u64))v32)(v6);
            return;  // cold
        } else {
            return;
        }
    }
}
