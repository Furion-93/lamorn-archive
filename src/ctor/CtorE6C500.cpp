// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
Pair2 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
void Fn_nn_os(void*) __asm__("_ZN2nn2os25FinalizeConditionVariableEPNS0_21ConditionVariableTypeE");
Pair2 Fn_nn_os_2(void*) __asm__("_ZN2nn2os13FinalizeMutexEPNS0_9MutexTypeE");

struct ObjE6C500 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Fn_7100E6C500(ObjE6C500* self, u64 a1) __asm__("Fn_7100E6C500");

// 0x7100E6C500
void Fn_7100E6C500(ObjE6C500* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk04;
    if (!(v0 >= (u64)a1)) {
        u64 t0 = (u64)((u64)a1 << 3);
        Pair2 p0 = Fn__ZnamPKcPv(t0, G_71013B3A56, 0x0);
        u64 r0 = p0.x;
        u64 y0 = p0.y;
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m19;
        u64 t1 = (u64)(v2 << 3);
        u8* e1 = (u8*)((u64)((u8*)v1 + (t1)));
        if ((u8*)v1 == e1) {
            m19 = v1;
        } else {
            u8* l0 = (u8*)(v1);
            u64 l2 = r0;
            for (;;) {
                u64 v3 = At<u64>(l0, 0x0);
                At<u64>(l0, 0x0) = 0x0;
                At<u64>((void*)l2, 0x0) = v3;
                u8* nl0 = l0 + 0x8;
                if (nl0 != e1) {
                    u64 nl2 = (u64)((u64)l2 + 0x8);
                    l0 = nl0;
                    l2 = nl2;
                    continue;
                } else {
                    break;
                }
            }
            u64 v4 = self->mUnk08;
            u64 v5 = (u64)(s32)self->mUnk00;
            u64 m17;
            if ((u32)v5 == 0) {
                m17 = v4;
            } else {
                u64 t3 = (u64)(v4 + (v5 << 3));
                u64 l4 = v4;
                for (;;) {
                    u64 v6 = At<u64>((void*)l4, 0x0);
                    if (!(v6 == 0)) {
                        At<u64>((void*)l4, 0x0) = 0x0;
                        Fn_nn_os((u8*)v6 + 0x38);
                        Pair2 p2 = Fn_nn_os_2((u8*)v6 + 0x18);
                        u64 y2 = p2.y;
                        u64 v7 = At<u64>((void*)v6, 0x0);
                        if (!(v7 == 0)) {
                            u64 l5 = v7;
                            for (;;) {
                                u64 v8 = At<u64>((void*)v6, 0x0);
                                u64 v9 = At<u64>((void*)l5, 0x8);
                                if (!(v8 != l5)) {
                                    At<u64>((void*)v6, 0x0) = v9;
                                }
                                u64 v10 = At<u64>((void*)v6, 0x8);
                                if (!(v10 != l5)) {
                                    u64 v11 = At<u64>((void*)l5, 0x0);
                                    At<u64>((void*)v6, 0x8) = v11;
                                }
                                u64 v12 = At<u64>((void*)v6, 0x10);
                                At<void*>((void*)v6, 0x10) = (u8*)v12 - 0x1;
                                u64 v13 = At<u64>((void*)l5, 0x0);
                                if (!(v13 == 0)) {
                                    u64 v14 = At<u64>((void*)l5, 0x8);
                                    At<u64>((void*)v13, 0x8) = v14;
                                }
                                u64 v15 = At<u64>((void*)l5, 0x8);
                                if (!(v15 == 0)) {
                                    u64 v16 = At<u64>((void*)l5, 0x0);
                                    At<u64>((void*)v15, 0x0) = v16;
                                }
                                At<u64>((void*)l5, 0x0) = 0x0;
                                At<u64>((void*)l5, 0x8) = 0x0;
                                if (v9 != 0) {
                                    l5 = v9;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        HeapFree((void*)v6);
                    }
                    if ((u64)((u64)l4 + 0x8) != t3) {
                        u64 nl4 = (u64)((u64)l4 + 0x8);
                        l4 = nl4;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v23 = self->mUnk08;
                m17 = v23;
            }
            m19 = m17;
        }
        if (m19 != 0) {
            HeapFree((void*)m19);  // cold
        }
        self->mUnk08 = r0;
        self->mUnk04 = (u32)a1;
    }
}
