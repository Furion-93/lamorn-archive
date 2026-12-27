// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71013BF994[] __asm__("g_71013BF994");
void Fn_7100A05950(void*, void*, u64) __asm__("Fn_7100A05950");
void Free(u64) __asm__("_Z4FreePv");

struct ObjA05838 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

void Fn_7100A05838(ObjA05838* self, u64 a1) __asm__("Fn_7100A05838");

// 0x7100A05838
[[gnu::cold]] void Fn_7100A05838(ObjA05838* self, u64 a1) {  // hot
    alignas(8) u8 loc8[8];  // count 1001
    if (!(((u64)(s32)self->mUnk14) >= (u64)a1)) {  // count 1001
        Fn_7100A05950(self, loc8, (u64)a1 << 5);  // count 801
        u64 v1 = self->mUnk18;  // count 801
        u64 v2 = (u64)(s32)self->mUnk10;  // count 801
        u64 m5;  // count 801
        if ((u32)v2 != 0) {  // count 801
            u8* t1 = (u8*)(v1 + (v2 << 5));  // count 210
            u64 l0 = v1;  // count 210
            u64 l1 = At<u64>(loc8, 0);  // count 210
            for (;;) {  // count 210
                At<u64>(l1, 0) = At<u64>(l0, 0);  // count 168
                At<u64>(l1, 0x8) = At<u64>(l0, 0x8);  // count 168
                At<u64>(l1, 0x10) = At<u64>(l0, 0x10);  // count 168
                At<void*>(l0, 0) = Vtable_71013BF994;  // count 168
                At<u64>(l0, 0x8) = 0;  // count 168
                At<u64>(l0, 0x10) = 0;  // count 168
                At<u64>(l1, 0x18) = At<u64>(l0, 0x18);  // count 168
                if ((u8*)((u64)l0 + 0x20) != t1) {  // count 168
                    l0 = (u64)l0 + 0x20;
                    l1 = (u64)l1 + 0x20;
                    continue;
                }
                break;
            }
            u64 v8 = self->mUnk18;  // count 135
            u64 v9 = (u64)(s32)self->mUnk10;  // count 135
            u64 m4;  // count 135
            if ((u32)v9 == 0) {  // count 135
                m4 = v8;
            } else {
                u8* t2 = (u8*)(v8 + (v9 << 5));  // count 108
                u64 l2 = v8;  // count 108
                for (;;) {
                    u64 v10 = At<u64>(l2, 0x8);  // count 86
                    if (v10 != 0) {  // count 86
                        u32 t3 = __atomic_fetch_sub(&At<u32>(v10, 0x8), 1, __ATOMIC_ACQ_REL);  // count 36
                        if ((t3 != 1) == 0) {  // count 36
                            Free(At<u64>(l2, 0x8));  // count 23
                        }
                    }
                    if ((u8*)((u64)l2 + 0x20) == t2) {  // count 69
                        break;
                    }
                    l2 = (u64)((u64)l2 + 0x20);
                }
                m4 = self->mUnk18;  // count 19
            }
            m5 = m4;
        } else {
            m5 = v1;
        }
        if (((u8*)self->mUnk08) != (u8*)m5) {  // count 641
            Free(m5);  // count 263
        } else {
            At<void*>(self, 0x8) = self;  // count 513
        }
        self->mUnk18 = At<u64>(loc8, 0);  // count 410
        self->mUnk14 = (u32)a1;  // count 410
    }
}
