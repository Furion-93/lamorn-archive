// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BF992[] __asm__("g_71013BF992");
void Fn_DestroyRefItemsE29E40(u64, u64) __asm__("_Z21DestroyRefItemsE29E40P13RefItemE29E40S0_");
void Fn_Free(u64) __asm__("_Z4FreePv");

struct ObjE2A74C {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
};

u64 InitE2A74C(ObjE2A74C* self, u64 a1, u64 a2);

// 0x7100E2A74C
u64 InitE2A74C(ObjE2A74C* self, u64 a1, u64 a2) {
    if (!((u8*)a1 == (u8*)a2)) {
        Fn_DestroyRefItemsE29E40(a1, a2);  // cold
        u64 v0 = self->mUnk08;  // cold
        u64 t0 = (u64)((u64)a1 - v0);  // cold
        u64 t1 = (u64)((s64)t0 >> 3);  // cold
        u64 t2 = (u64)(t1 * 0xCCCCCCCCCCCCCCCDull);  // cold
        u64 v1 = (u64)(s32)self->mUnk00;  // cold
        u64 t3 = (u64)(v0 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x28u);  // cold
        u64 m6;  // cold
        if ((u8*)t3 == (u8*)a2) {  // cold
            m6 = t2;
        } else {  // cold
            u8* l0 = (u8*)a2;
            u64 l1 = t2;
            for (;;) {
                u64 t4 = (u64)(v0 + l1 * 0x28ull);
                u64 v2 = At<u64>(l0, 0x0);
                At<u64>((void*)t4, 0x0) = v2;
                u64 v3 = At<u64>(l0, 0x8);
                At<u64>((void*)t4, 0x8) = v3;
                u64 v4 = At<u64>(l0, 0x10);
                At<u64>((void*)t4, 0x10) = v4;
                At<void*>(l0, 0x0) = G_71013BF992;
                At<u64>(l0, 0x8) = 0x0;
                At<u64>(l0, 0x10) = 0x0;
                u64 v5 = At<u64>(l0, 0x18);
                u64 v6 = At<u64>(l0, 0x20);
                At<u64>((void*)t4, 0x18) = v5;
                At<u64>((void*)t4, 0x20) = v6;
                u64 v7 = At<u64>(l0, 0x8);
                if (v7 != 0) {
                    u32 m2;  // count 400
                    u32 t5 = __atomic_fetch_sub((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // count 400
                    m2 = (u32)(t5 != 0x1u);  // count 400
                    if (!(m2 != 0)) {  // count 400
                        u64 v8 = At<u64>(l0, 0x8);
                        Fn_Free(v8);
                    }
                }
                u64 v9 = self->mUnk08;
                u64 v10 = (u64)(s32)self->mUnk00;
                u64 t9 = (u64)(v9 + (u64)(s64)(s32)(u32)v10 * (u64)(s64)(s32)0x28u);
                if ((u8*)(l0 + 0x28) != (u8*)t9) {
                    u8* nl0 = l0 + 0x28;
                    u64 nl1 = (u64)((u64)l1 + 0x1);
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
            m6 = (u64)((u64)l1 + 0x1);
        }
        self->mUnk00 = (u32)m6;  // cold
    }
    return a1;
}
