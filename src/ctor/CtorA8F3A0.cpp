// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 Fn_710082305C(u64) __asm__("Fn_710082305C");
u64 Fn_7100A8F4B0(void*, void*, u64) __asm__("Fn_7100A8F4B0");
u64 Free(u64) __asm__("_Z4FreePv");

struct ObjA8F3A0 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

void Fn_7100A8F3A0(ObjA8F3A0* self, u64 a1) __asm__("Fn_7100A8F3A0");

// 0x7100A8F3A0
void Fn_7100A8F3A0(ObjA8F3A0* self, u64 a1) {
    alignas(8) u8 loc8[8];
    u64 v0 = (u64)(s32)self->mUnk14;
    if (!(v0 >= (u64)a1)) {
        Fn_7100A8F4B0(self, loc8, (u64)a1 << 6);
        u64 v1 = self->mUnk18;
        u64 v2 = (u64)(s32)self->mUnk10;
        u64 m13;
        if ((u32)v2 != 0) {
            u64 v3 = At<u64>(loc8, 0);
            u64 t1 = v1 + (v2 << 6);
            u64 v4 = (u64)Got_7101822E08;
            u64 l0 = v1;
            u64 l1 = v3;
            for (;;) {
                u64 v5 = At<u64>(l0, 0);
                u64 v6 = At<u64>(l0, 0x8);
                At<u32>(l1, 0x10) = At<u32>(l0, 0x10);
                At<u64>(l1, 0) = v5;
                At<u64>(l1, 0x8) = v6;
                At<u64>(l1, 0x18) = At<u64>(l0, 0x18);
                At<u64>(l1, 0x20) = At<u64>(l0, 0x20);
                At<u64>(l0, 0x18) = 0;
                At<u64>(l0, 0x20) = v4;
                ADD_REF_COUNT(v4);
                u64 v10 = At<u64>(l0, 0x28);
                u64 v11 = At<u64>(l0, 0x30);
                At<u16>(l1, 0x38) = (u16)At<u16>(l0, 0x38);
                At<u64>(l1, 0x28) = v10;
                At<u64>(l1, 0x30) = v11;
                if ((u64)((u8*)l0 + 0x40) != t1) {
                    l0 = (u64)l0 + 0x40;
                    l1 = (u64)l1 + 0x40;
                    continue;
                }
                break;
            }
            u64 v13 = self->mUnk18;
            u64 v14 = (u64)(s32)self->mUnk10;
            u64 m10;
            if ((u32)v14 == 0) {
                m10 = v13;
            } else {
                u64 t6 = v14 << 6;
                u8 (*l2)[0x40] = (u8 (*)[0x40])(v13);
                u8 (*e2)[0x40] = l2 + v14;
                for (; l2 != e2; ++l2) {
                    Fn_710082305C(((u64)l2));
                }
                m10 = self->mUnk18;
            }
            m13 = m10;
        } else {
            m13 = v1;
        }
        if (self->mUnk08 != m13) {
            Free(m13);
        } else {
            At<void*>(self, 0x8) = self;
        }
        u64 v17 = At<u64>(loc8, 0);
        self->mUnk14 = (u32)a1;
        self->mUnk18 = v17;
    }
}
