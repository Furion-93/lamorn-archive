// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 Fn_7100900B30(u64) __asm__("Fn_7100900B30");
u64 Fn_7100A93B64(void*, void*, u64) __asm__("Fn_7100A93B64");
u64 Free(u64) __asm__("_Z4FreePv");

struct ObjA93A58 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

void Fn_7100A93A58(ObjA93A58* self, u64 a1) __asm__("Fn_7100A93A58");

// 0x7100A93A58
[[gnu::cold]] void Fn_7100A93A58(ObjA93A58* self, u64 a1) {  // hot
    alignas(8) u8 loc8[8];  // count 1001
    u64 v0 = (u64)(s32)self->mUnk14;  // count 1001
    if (!(v0 >= (u64)a1)) {  // count 1001
        u64 t0 = (u64)((u64)a1 + ((u64)a1 << 2));  // count 801
        Fn_7100A93B64(self, loc8, t0 << 3);  // count 801
        u64 v1 = self->mUnk18;  // count 801
        u64 v2 = (u64)(s32)self->mUnk10;  // count 801
        u64 m24;  // count 801
        if ((u32)v2 != 0) {  // count 801
            u64 t2 = v1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x28u;  // count 210
            u64 v4 = (u64)Got_7101822E08;  // count 210
            u64 l0 = v1;  // count 210
            u64 l1 = At<u64>(loc8, 0);  // count 210
            for (;;) {  // count 210
                u64 v5 = At<u64>(l0, 0);  // count 168
                u64 v6 = At<u64>(l0, 0x8);  // count 168
                At<u32>(l1, 0x10) = At<u32>(l0, 0x10);  // count 168
                At<u64>(l1, 0x8) = v6;  // count 168
                At<u64>(l1, 0) = v5;  // count 168
                At<u64>(l1, 0x18) = At<u64>(l0, 0x18);  // count 168
                At<u64>(l1, 0x20) = At<u64>(l0, 0x20);  // count 168
                At<u64>(l0, 0x20) = v4;  // count 168
                At<u64>(l0, 0x18) = 0;  // count 135
                ADD_REF_COUNT(v4);  // count 135
                if ((u64)l0 + 0x28 != t2) {  // count 108
                    l0 = (u64)l0 + 0x28;
                    l1 = (u64)l1 + 0x28;
                    continue;
                }
                break;
            }
            u64 v10 = self->mUnk18;  // count 86
            u64 v11 = (u64)(s32)self->mUnk10;  // count 86
            u64 m17;  // count 86
            if ((u32)v11 == 0) {  // count 86
                m17 = v10;
            } else {
                u8* l2 = (u8*)(v10);  // count 69
                u8* e3 = (u8*)((u64)(l2 + ((v11 + (v11 << 2)) << 3)));  // count 69
                do {  // count 69
                    u8* nl2 = l2 + 0x28;  // count 55
                    Fn_7100900B30((u64)l2);  // count 55
                    l2 = nl2;  // count 55
                } while (l2 != e3);  // count 55
                m17 = self->mUnk18;  // count 44
            }
            m24 = m17;
        } else {
            m24 = v1;
        }
        if (self->mUnk08 != m24) {  // count 641
            Free(m24);  // count 263
        } else {
            At<void*>(self, 0x8) = self;  // count 513
        }
        self->mUnk18 = At<u64>(loc8, 0);  // count 410
        self->mUnk14 = (u32)a1;  // count 410
    }
}
