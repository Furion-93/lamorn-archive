// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kEmpty[] __asm__("g_71013BF992");
void DestroyRefItemsE29E40(u64, u64) __asm__("_Z21DestroyRefItemsE29E40P13RefItemE29E40S0_");
void Free(u64) __asm__("_Z4FreePv");

struct ObjE2A74C {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
};

u64 InitE2A74C(ObjE2A74C* self, u64 a1, u64 a2);

// 0x7100E2A74C
u64 InitE2A74C(ObjE2A74C* self, u64 a1, u64 a2) {
    if (!((u8*)a1 == (u8*)a2)) {
        DestroyRefItemsE29E40(a1, a2);
        u64 v0 = self->mUnk08;
        u64 t1 = (s64)((u64)a1 - v0) >> 3;
        u64 t2 = t1 * 0xCCCCCCCCCCCCCCCDull;
        u64 v1 = (u64)(s32)self->mUnk00;
        u8* t3 = (u8*)(v0 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x28u);
        u64 m6;
        if (t3 == (u8*)a2) {
            m6 = t2;
        } else {
            u8* l0 = (u8*)a2;
            u64 l1 = t2;
            for (;;) {
                u64 t4 = v0 + l1 * 0x28ull;  // cold
                At<u64>(t4, 0) = At<u64>(l0, 0);  // cold
                At<u64>(t4, 0x8) = At<u64>(l0, 0x8);  // cold
                At<u64>(t4, 0x10) = At<u64>(l0, 0x10);  // cold
                At<void*>(l0, 0) = kEmpty;  // cold
                At<u64>(l0, 0x8) = 0;  // cold
                At<u64>(l0, 0x10) = 0;  // cold
                u64 v5 = At<u64>(l0, 0x18);  // cold
                u64 v6 = At<u64>(l0, 0x20);  // cold
                At<u64>(t4, 0x18) = v5;  // cold
                At<u64>(t4, 0x20) = v6;  // cold
                u64 v7 = At<u64>(l0, 0x8);  // cold
                if (v7 != 0) {  // cold
                    u32 t5 = __atomic_fetch_sub(&At<u32>(v7, 0x8), 1, __ATOMIC_ACQ_REL);  // cold
                    u32 m2 = t5 != 1;  // cold
                    if (m2 == 0) {  // cold
                        Free(At<u64>(l0, 0x8));  // cold
                    }
                }
                u64 v9 = self->mUnk08;  // cold
                u64 v10 = (u64)(s32)self->mUnk00;  // cold
                u8* t9 = (u8*)(v9 + (u64)(s64)(s32)(u32)v10 * (u64)(s64)(s32)0x28u);  // cold
                if ((u8*)(l0 + 0x28) != t9) {  // cold
                    l0 = l0 + 0x28;  // count 100
                    l1 = (u64)l1 + 0x1;  // count 100
                    continue;  // count 100
                }
                break;
            }
            m6 = (u64)((u64)l1 + 0x1);  // cold
        }
        self->mUnk00 = (u32)m6;  // cold
    }
    return a1;
}
