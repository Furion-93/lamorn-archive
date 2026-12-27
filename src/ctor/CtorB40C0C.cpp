// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 Fn_7100AB0A6C(u64) __asm__("Fn_7100AB0A6C");
u64 Fn_7100B40D18(void*, void*, u64) __asm__("Fn_7100B40D18");
u64 Free(u64) __asm__("_Z4FreePv");

struct ObjB40C0C {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

void Fn_7100B40C0C(ObjB40C0C* self, u64 a1) __asm__("Fn_7100B40C0C");

// 0x7100B40C0C
[[gnu::cold]] void Fn_7100B40C0C(ObjB40C0C* self, u64 a1) {  // hot
    alignas(8) u8 loc8[8];
    u64 v0 = (u64)(s32)self->mUnk14;
    if (!(v0 >= (u64)a1)) {
        u64 t0 = (u64)((u64)a1 + ((u64)a1 << 2));
        Fn_7100B40D18(self, loc8, t0 << 3);
        u64 v1 = self->mUnk18;
        u64 v2 = (u64)(s32)self->mUnk10;
        u64 m12;
        if ((u32)v2 != 0) {
            u64 t2 = v1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x28u;  // cold
            u64 v4 = (u64)Got_7101822E08;  // cold
            u64 l0 = v1;  // cold
            u64 l1 = At<u64>(loc8, 0);  // cold
            for (;;) {  // cold
                u64 v5 = At<u64>(l0, 0);  // cold
                u64 v6 = At<u64>(l0, 0x8);  // cold
                At<u32>(l1, 0x10) = At<u32>(l0, 0x10);  // cold
                At<u64>(l1, 0x8) = v6;  // cold
                At<u64>(l1, 0) = v5;  // cold
                At<u64>(l1, 0x18) = At<u64>(l0, 0x18);  // cold
                At<u64>(l1, 0x20) = At<u64>(l0, 0x20);  // cold
                At<u64>(l0, 0x18) = 0;  // cold
                At<u64>(l0, 0x20) = v4;  // cold
                ADD_REF_COUNT(v4);  // cold
                if ((u64)l0 + 0x28 != t2) {  // cold
                    l0 = (u64)l0 + 0x28;
                    l1 = (u64)l1 + 0x28;
                    continue;
                }
                break;
            }
            u64 v10 = self->mUnk18;  // cold
            u64 v11 = (u64)(s32)self->mUnk10;  // cold
            u64 m9;  // cold
            if ((u32)v11 == 0) {  // cold
                m9 = v10;
            } else {
                u8* l2 = (u8*)(v10);  // cold
                u8* e2 = (u8*)((u64)(l2 + ((v11 + (v11 << 2)) << 3)));  // cold
                do {  // cold
                    u8* nl2 = l2 + 0x28;  // cold
                    Fn_7100AB0A6C((u64)l2);
                    l2 = nl2;
                } while (l2 != e2);
                m9 = self->mUnk18;  // cold
            }
            m12 = m9;
        } else {
            m12 = v1;
        }
        if (self->mUnk08 != m12) {
            Free(m12);  // cold
        } else {
            At<void*>(self, 0x8) = self;
        }
        self->mUnk18 = At<u64>(loc8, 0);
        self->mUnk14 = (u32)a1;
    }
}
