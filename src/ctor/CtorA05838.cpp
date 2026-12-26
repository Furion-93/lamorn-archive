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
void Fn_7100A05838(ObjA05838* self, u64 a1) {
    alignas(8) u8 loc8[8];
    u64 v0 = (u64)(s32)self->mUnk14;
    if (!(v0 >= (u64)a1)) {
        Fn_7100A05950(self, loc8, (u64)a1 << 5);
        u64 v1 = self->mUnk18;
        u64 v2 = (u64)(s32)self->mUnk10;
        u64 m5;
        if ((u32)v2 != 0) {
            u64 v3 = At<u64>(loc8, 0);
            u8* t1 = (u8*)(v1 + (v2 << 5));
            u64 l0 = v1;
            u64 l1 = v3;
            for (;;) {
                At<u64>(l1, 0) = At<u64>(l0, 0);
                At<u64>(l1, 0x8) = At<u64>(l0, 0x8);
                At<u64>(l1, 0x10) = At<u64>(l0, 0x10);
                At<void*>(l0, 0) = Vtable_71013BF994;
                At<u64>(l0, 0x8) = 0;
                At<u64>(l0, 0x10) = 0;
                At<u64>(l1, 0x18) = At<u64>(l0, 0x18);
                if ((u8*)((u64)l0 + 0x20) != t1) {
                    l0 = (u64)l0 + 0x20;
                    l1 = (u64)l1 + 0x20;
                    continue;
                }
                break;
            }
            u64 v8 = self->mUnk18;
            u64 v9 = (u64)(s32)self->mUnk10;
            u64 m4;
            if ((u32)v9 == 0) {
                m4 = v8;
            } else {
                u8* t2 = (u8*)(v8 + (v9 << 5));
                u64 l2 = v8;
                for (;;) {
                    u64 v10 = At<u64>(l2, 0x8);
                    if (v10 != 0) {
                        u32 t3 = __atomic_fetch_sub(&At<u32>(v10, 0x8), 1, __ATOMIC_ACQ_REL);
                        if ((t3 != 1) == 0) {
                            Free(At<u64>(l2, 0x8));
                        }
                    }
                    if ((u8*)((u64)l2 + 0x20) == t2) {
                        break;
                    }
                    l2 = (u64)((u64)l2 + 0x20);
                }
                m4 = self->mUnk18;
            }
            m5 = m4;
        } else {
            m5 = v1;
        }
        if (((u8*)self->mUnk08) != (u8*)m5) {
            Free(m5);
        } else {
            At<void*>(self, 0x8) = self;
        }
        self->mUnk18 = At<u64>(loc8, 0);
        self->mUnk14 = (u32)a1;
    }
}
