// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"


extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
extern u8 G_710188F6D0[] __asm__("g_710188F6D0") __attribute__((aligned(8)));

struct ObjEE8464;

void* Fn_7100EE8464(ObjEE8464* self, u64 a1, f32 f0) __asm__("Fn_7100EE8464");

// 0x7100EE8464
void* Fn_7100EE8464(ObjEE8464* self, u64 a1, f32 f0) {
    if (!((u64)self == a1)) {
        u64 l2 = (u64)self;
        for (;;) {
            u64 v0 = At<u64>(l2, 0x8);
            if ((s32)DROP_REF_COUNT(v0) <= 0) {
                u64 v1 = At<u64>(l2, 0x8);
                ((u64 (*)(u64))(At<u64>(At<u8*>(v1, 0), 0x8)))(v1);
            }
            if (l2 + 0x10 != a1) {  // count 1000000
                l2 = l2 + 0x10;
                continue;
            }
            break;
        }
        u64 v4 = (s32)At<u32>(G_710188F6D0, 0);
        u64 t4 = (u64)self - (u64)(G_710188F6D0 + 0x8);
        u64 t5 = (s64)t4 >> 4;
        u64 t6 = (u64)(G_710188F6D0 + 0x8) + (v4 << 4);
        u64 m50;
        if (t6 == a1) {
            m50 = t5;
        } else {
            u64 l4 = a1;
            u64 l5 = t5;
            for (;;) {
                u8* t7 = (u8*)(G_710188F6D0 + (l5 << 4));
                At<u64>(t7, 0x8) = At<u64>(l4, 0);
                At<u64>(t7, 0x10) = At<u64>(l4, 0x8);
                At<u64>(l4, 0) = 0;
                At<void*>(l4, 0x8) = kEmptyOwner;
                ADD_REF_COUNT(kEmptyOwner);
                if ((s32)DROP_REF_COUNT(At<u64>(l4, 0x8)) <= 0) {
                    u64 v8 = At<u64>(l4, 0x8);
                    ((u64 (*)(u64))(At<u64>(At<u8*>(v8, 0), 0x8)))(v8);
                }
                u64 v11 = (s32)At<u32>(G_710188F6D0, 0);
                u64 t16 = (u64)G_710188F6D0 + (v11 << 4);
                u64 t17 = t16 + 8;
                if (l4 + 0x10 != t17) {  // count 100000
                    l4 = l4 + 0x10;
                    l5 = l5 + 0x1;
                    continue;
                }
                break;
            }
            m50 = l5 + 0x1;
        }
        At<u32>(G_710188F6D0, 0) = m50;
    }
    return self;
}
