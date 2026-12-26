// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void RawMemmove(void*, void*, u64) __asm__("memmove");

struct Obj1016A68 {
    u8 mPad00[0xA0];
    u32 mUnkA0;  // 0xA0
    u32 mUnkA4;  // 0xA4
};

struct Arg2_1016A68 {
    u64 mUnk00;  // 0x00
};

u32 Fn_7101016A68(Obj1016A68* self, u64 a1, Arg2_1016A68* a2) __asm__("Fn_7101016A68");

// 0x7101016A68
u32 Fn_7101016A68(Obj1016A68* self, u64 a1, Arg2_1016A68* a2) {
    u64 v0 = (u64)(s32)self->mUnkA0;
    if ((u32)v0 == 0) {
        return 0;
    } else {
        u64 v1 = a2->mUnk00;
        if (v1 == 0) {
            return 0;
        } else {
            u32 v2 = At<u32>(v1, 0x8);  // warm 1
            u32 m18;  // warm 1
            if (v2 != 0x6754815u) {  // warm 1
                m18 = 0;  // warm 1
            } else {  // warm 1
                u32 v3 = At<u32>(v1, 0xC);  // warm 1
                u32 v4 = self->mUnkA4;  // warm 1
                u32 m11;  // warm 1
                if (v4 != v3) {  // warm 1
                    m11 = 0;  // warm 1
                } else {  // warm 1
                    u64 t0 = (u64)((u64)((u8*)self + 0xA4) + (v0 << 2));  // warm 1
                    u32 m6;  // warm 1
                    if (t0 == (u64)((u8*)self + 0xA8)) {  // warm 1
                        m6 = 0;  // warm 1
                    } else {  // warm 1
                        u64 t1 = v0 + 0x3FFFFFFFFFFFFFFEull;  // warm 1
                        RawMemmove((u8*)self + 0xA4, (u8*)self + 0xA8, (t1 << 2) + 4);  // warm 1
                        m6 = (u32)t1 + 1;  // warm 1
                    }
                    self->mUnkA0 = m6;  // warm 1
                    m11 = 1;  // warm 1
                }
                m18 = m11;  // warm 1
            }
            return m18;  // warm 1
        }
    }
}
