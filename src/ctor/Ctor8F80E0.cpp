// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_7100644C58(u64, u64) __asm__("Fn_7100644C58");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj8F80E0;

void Fn_71008F80E0(Obj8F80E0* self, u64 a1) __asm__("Fn_71008F80E0");

// 0x71008F80E0
void Fn_71008F80E0(Obj8F80E0* self, u64 a1) {
    u8* t0 = (u8*)((u64)((u64)a1 + 0x7F608ull));
    u8* t1 = (u8*)((u64)((u64)self + 0x7F608ull));
    u64 v0 = At<u64>(t0, 0);
    u64 v1 = At<u64>(t0, 0x8);
    At<u32>(t1, 0x10) = At<u32>(t0, 0x10);
    u8* t2 = (u8*)((u64)((u64)a1 + 0x7F61Cull));
    At<u64>(t1, 0) = v0;
    At<u64>(t1, 0x8) = v1;
    u8* t3 = (u8*)((u64)((u64)self + 0x7F61Cull));
    u64 v3 = At<u64>(t2, 0);
    u64 v4 = At<u64>(t2, 0x8);
    u32 v5 = At<u32>(t2, 0x10);
    At<u32>(t3, 0x10) = v5;
    At<u64>(t3, 0) = v3;
    At<u64>(t3, 0x8) = v4;
    u64 t4 = (u64)a1 + 0x7F630ull;
    u64 t5 = (u64)self + 0x7F630ull;
    Fn_7100644C58(t5, t4);
    if (!((u64)self == (u64)a1)) {
        u8* t6 = (u8*)((u64)((u64)a1 + 0x7F640ull));
        u8* t7 = (u8*)((u64)((u64)self + 0x7F640ull));
        At<u32>(t7, 0) = 0;
        u32 v6 = At<u32>(t6, 0);
        if (v6 == 0) {
            u8* v7 = At<u8*>(t7, 0x8);
            if (v7 != 0) {
                HeapFree(v7);
            }
            At<u64>(t7, 0) = 0;
            At<u64>(t7, 0x8) = 0;
        } else {
            u32 v14 = At<u32>(t7, 0x4);
            u64 t13 = (u64)(s32)v6;
            u32 m56;
            if (v14 >= v6) {
                u64 v15 = At<u64>(t6, 0x8);
                u64 t14 = v15 + t13;
                u64 v16 = At<u64>(t7, 0x8);
                u64 l0 = v16;
                u64 l1 = v15;
                for (;;) {
                    u32 v17 = At<u8>(l1, 0);
                    At<u8>(l0, 0) = (u8)v17;
                    if ((u64)((u8*)l1 + 0x1) != t14) {
                        l0 = (u64)l0 + 0x1;
                        l1 = (u64)l1 + 0x1;
                        continue;
                    }
                    break;
                }
                m56 = At<u32>(t6, 0);
            } else {
                u64 r2 = AllocArrayTagged(t13, kAllocTag, 0);
                u64 v19 = At<u64>(t7, 0x8);
                u64 v20 = (u64)(s32)At<u32>(t7, 0);
                if ((u32)v20 != 0) {
                    u64 l2 = v19;
                    u64 l3 = v20;
                    u64 l4 = r2;
                    for (;;) {
                        u32 v21 = At<u8>(l2, 0);
                        u64 t15 = l3 - 1;
                        At<u8>(l4, 0) = (u8)v21;
                        if (l3 == 1) {
                            break;
                        }
                        l2 = (u64)l2 + 0x1;
                        l3 = t15;
                        l4 = (u64)l4 + 0x1;
                    }
                    u8* v22 = At<u8*>(t7, 0x8);
                    if (v22 != 0) {
                        HeapFree(v22);
                    }
                } else {
                    if (v19 != 0) {
                        HeapFree((void*)v19);
                    }
                }
                At<u64>(t7, 0x8) = r2;
                At<u32>(t7, 0x4) = v6;
                u64 v35 = (u64)(s32)At<u32>(t6, 0);
                u32 m47;
                if ((u32)v35 == 0) {
                    m47 = 0;
                } else {
                    u64 v36 = At<u64>(t6, 0x8);
                    u64 t26 = v36 + v35;
                    u64 l5 = r2;
                    u64 l6 = v36;
                    for (;;) {
                        u32 v37 = At<u8>(l6, 0);
                        At<u8>(l5, 0) = (u8)v37;
                        if ((u64)((u8*)l6 + 0x1) != t26) {
                            l5 = (u64)l5 + 0x1;
                            l6 = (u64)l6 + 0x1;
                            continue;
                        }
                        break;
                    }
                    m47 = At<u32>(t6, 0);
                }
                m56 = m47;
            }
            At<u32>(t7, 0) = m56;
        }
    }
}
