// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 gNullOwner[] __asm__("g_7101822E08") __attribute__((aligned(8)));
u64 Fn_7100F22B6C(void*, void*, u64) __asm__("Fn_7100F22B6C");
u64 Fn_71011CD0C0(u64) __asm__("Fn_71011CD0C0");
u64 Free(u64) __asm__("_Z4FreePv");

struct ObjF22A64 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

void Fn_7100F22A64(ObjF22A64* self, u64 a1) __asm__("Fn_7100F22A64");

// 0x7100F22A64
void Fn_7100F22A64(ObjF22A64* self, u64 a1) {
    alignas(8) u8 loc8[8];
    u64 v0 = (u64)(s32)self->mUnk14;
    if (!(v0 >= (u64)a1)) {
        u64 t0 = (u64)((u64)a1 + ((u64)a1 << 2));
        Fn_7100F22B6C(self, loc8, t0 << 3);
        u64 v1 = self->mUnk18;
        u64 v2 = (u64)(s32)self->mUnk10;
        u64 m24;
        if ((u32)v2 == 0) {
            m24 = v1;
        } else {
            u8* t2 = (u8*)(v1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x28u);
            u64 v3 = At<u64>(loc8, 0);
            u64 v4 = At<u64>(gNullOwner, 0);
            u8* l0 = (u8*)(v1);
            u8* l1 = (u8*)(v3);
            for (;;) {
                u64 v5 = At<u64>(l0, 0);
                u64 v6 = At<u64>(l0, 0x8);
                u32 v7 = At<u32>(l0, 0x10);
                At<u64>(l1, 0) = v5;
                At<u64>(l1, 0x8) = v6;
                At<u32>(l1, 0x10) = v7;
                At<u64>(l1, 0x18) = At<u64>(l0, 0x18);
                At<u64>(l1, 0x20) = At<u64>(l0, 0x20);
                At<u64>(l0, 0x20) = v4;
                At<u64>(l0, 0x18) = 0;
                ADD_REF_COUNT(v4);
                if ((u8*)((u64)l0 + 0x28) != t2) {
                    l0 = l0 + 0x28;
                    l1 = l1 + 0x28;
                    continue;
                }
                break;
            }
            u64 v10 = self->mUnk18;
            u64 v11 = (u64)(s32)self->mUnk10;
            u64 m17;
            if ((u32)v11 == 0) {
                m17 = v10;
            } else {
                u8* l2 = (u8*)(v10);
                u8* e3 = (u8*)((u64)(l2 + ((v11 + (v11 << 2)) << 3)));
                bool again;
#pragma nounroll
                do {  // warm
                    Fn_71011CD0C0((u64)l2);  // warm
                    u8* nl2 = l2 + 0x28;  // warm
                    again = (u8*)nl2 != (u8*)e3;  // warm
                    l2 = nl2;  // warm
                } while (again);  // warm
                m17 = self->mUnk18;
            }
            m24 = m17;
        }
        if (((u8*)self->mUnk08) != (u8*)m24) {
            Free(m24);  // cold
        } else {
            At<void*>(self, 0x8) = self;
        }
        self->mUnk18 = At<u64>(loc8, 0);
        self->mUnk14 = (u32)a1;
    }
}
