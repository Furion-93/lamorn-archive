// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
Pair2 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");
void FinalizeConditionVariable(void*) __asm__("_ZN2nn2os25FinalizeConditionVariableEPNS0_21ConditionVariableTypeE");
Pair2 FinalizeMutex(void*) __asm__("_ZN2nn2os13FinalizeMutexEPNS0_9MutexTypeE");

struct ObjE6C500 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Fn_7100E6C500(ObjE6C500* self, u64 a1) __asm__("Fn_7100E6C500");

// 0x7100E6C500
[[gnu::cold]] void Fn_7100E6C500(ObjE6C500* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk04;
    if (!(v0 >= (u64)a1)) {
        Pair2 p0 = AllocArrayTagged((u64)a1 << 3, kAllocTag, 0);
        u64 r0 = p0.x;
        u64 y0 = p0.y;
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m19;
        u8* e1 = (u8*)((u64)((u8*)v1 + (v2 << 3)));
        if ((u8*)v1 == e1) {
            m19 = v1;
        } else {
            u8* l0 = (u8*)(v1);
            u64 l2 = r0;
            for (;;) {
                u64 v3 = At<u64>(l0, 0);
                At<u64>(l0, 0) = 0;
                At<u64>(l2, 0) = v3;
                u8* nl0 = l0 + 0x8;
                if (nl0 == e1) {
                    break;
                }
                l0 = nl0;
                l2 = (u64)l2 + 0x8;
            }
            u64 v4 = self->mUnk08;
            u64 v5 = (u64)(s32)self->mUnk00;
            u64 m17;
            if ((u32)v5 == 0) {
                m17 = v4;
            } else {
                u64 t3 = v4 + (v5 << 3);
                u64 l4 = v4;
                for (;;) {
                    u8* v6 = At<u8*>(l4, 0);
                    if (v6 != 0) {
                        At<u64>(l4, 0) = 0;
                        FinalizeConditionVariable(v6 + 0x38);
                        Pair2 p2 = FinalizeMutex(v6 + 0x18);
                        u64 y2 = p2.y;
                        u64 v7 = At<u64>(v6, 0);
                        if (v7 != 0) {
                            u64 l5 = v7;
                            for (;;) {
                                u64 v9 = At<u64>(l5, 0x8);
                                if (At<u64>(v6, 0) == l5) {
                                    At<u64>(v6, 0) = v9;
                                }
                                if (At<u64>(v6, 0x8) == l5) {
                                    At<u64>(v6, 0x8) = At<u64>(l5, 0);
                                }
                                At<void*>(v6, 0x10) = At<u8*>(v6, 0x10) - 1;
                                u8* v13 = At<u8*>(l5, 0);
                                if (v13 != 0) {
                                    At<u64>(v13, 0x8) = At<u64>(l5, 0x8);
                                }
                                u8* v15 = At<u8*>(l5, 0x8);
                                if (v15 != 0) {
                                    At<u64>(v15, 0) = At<u64>(l5, 0);
                                }
                                At<u64>(l5, 0) = 0;
                                At<u64>(l5, 0x8) = 0;
                                if (v9 == 0) {
                                    break;
                                }
                                l5 = v9;
                            }
                        }
                        HeapFree(v6);
                    }
                    if ((u64)l4 + 0x8 != t3) {
                        l4 = (u64)l4 + 0x8;
                        continue;
                    }
                    break;
                }
                m17 = self->mUnk08;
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
