// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_71008DE0A8(void*, u32, u32) __asm__("Fn_71008DE0A8");

struct ObjB85530 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0xC];
    u64 mUnk10;  // 0x10
};

u32 Fn_7100B85530(ObjB85530* self) __asm__("Fn_7100B85530");

// 0x7100B85530
u32 Fn_7100B85530(ObjB85530* self) {
    u32 v0 = self->mUnk00;
    u64 m18;
    if (v0 == 0) {
        Fn_71008DE0A8(self, (u64)((v0 == 0) ? 4 : (v0 << 1)), 0);
        u8* v1 = (u8*)self->mUnk10;
        u64 t3 = ((u64)v0 >> 3) & 0x1FFFFFFCull;
        u64 t5 = (u64)(v1) + t3;
        u32 t6 = At<u32>(t5, 0) | (1 << (v0 & 31));
        u64 t7 = (u64)(v1) + t3;
        At<u32>(t7, 0) = t6;
        m18 = (u64)v0;
    } else {
        u8* v3 = (u8*)self->mUnk10;
        u64 m8;
        u64 l0 = 0;
        for (;;) {  // warm
            u32 t13 = (u32)l0 + 1;  // warm
            u32 t8 = (u32)l0 >> 5;  // warm
            u32 t9 = (u32)(1 << ((u32)l0 & 31));  // warm
            u64 t10 = (u64)(v3) + ((u64)(u32)t8 << 2);  // warm
            u32 v4 = At<u32>(t10, 0);  // warm
            if ((u32)(t9 & v4) == 0) {  // warm
                u64 t12 = (u64)(v3) + ((u64)t8 << 2);  // warm
                At<u32>(t12, 0) = t9 | v4;  // warm
                m8 = l0;  // warm
                break;  // warm
            }
            if (v0 != t13) {  // warm
                l0 = (u64)t13;  // cold
                continue;  // cold
            }
            Fn_71008DE0A8(self, (u64)((v0 == 0) ? 4 : (v0 << 1)), 0);  // warm
            u8* v5 = (u8*)self->mUnk10;  // warm
            u64 t17 = ((u64)v0 >> 3) & 0x1FFFFFFCull;  // warm
            u32 t18 = 1 << (v0 & 31);  // warm
            u64 t19 = (u64)(v5) + t17;  // warm
            u32 t20 = At<u32>(t19, 0) | t18;  // warm
            u64 t21 = (u64)(v5) + t17;  // warm
            At<u32>(t21, 0) = t20;  // warm
            m8 = (u64)v0;  // warm
            break;  // warm
        }
        m18 = m8;
    }
    return (u32)m18;
}
