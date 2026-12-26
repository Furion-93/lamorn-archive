// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
f32 RawMemcpy(u64, u64, u64) __asm__("memcpy");

struct Obj8DE770;

void Fn_71008DE770(Obj8DE770* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_71008DE770");

// 0x71008DE770
void Fn_71008DE770(Obj8DE770* self, u64 a1, u64 a2, f32 f0) {
    if (!((u64)self == (u64)a1)) {
        u64 v0 = (u64)Got_7101822E08;
        u64 l2 = a2;
        u64 l3 = (u64)self;
        for (;;) {
            RawMemcpy(l2, l3, 0x108);
            At<u8>(l2, 0x118) = (u8)At<u8>(l3, 0x118);
            if (At<u8>(l3, 0x118) != 0) {
                u64 v3 = At<u64>(l3, 0x108);
                At<u64>(l3, 0x108) = 0;
                At<u64>(l2, 0x108) = v3;
                u32 v4 = At<u8>(l3, 0x110);
                At<u8>(l3, 0x110) = 0;
                At<u8>(l2, 0x110) = (u8)v4;
            }
            At<u64>(l2, 0x120) = At<u64>(l3, 0x120);
            At<u64>(l2, 0x128) = At<u64>(l3, 0x128);
            At<u64>(l3, 0x120) = 0;
            At<u64>(l3, 0x128) = v0;
            ADD_REF_COUNT(v0);
            At<u8>(l2, 0x140) = (u8)At<u8>(l3, 0x140);
            if (At<u8>(l3, 0x140) != 0) {
                u64 v9 = At<u64>(l3, 0x130);
                At<u64>(l3, 0x130) = 0;
                At<u64>(l2, 0x130) = v9;
                u32 v10 = At<u8>(l3, 0x138);
                At<u8>(l3, 0x138) = 0;
                At<u8>(l2, 0x138) = (u8)v10;
            }
            At<u64>(l2, 0x148) = At<u64>(l3, 0x148);
            At<u64>(l2, 0x150) = At<u64>(l3, 0x150);
            At<u64>(l3, 0x148) = 0;
            At<u64>(l3, 0x150) = v0;
            ADD_REF_COUNT(v0);
            if ((u64)l3 + 0x158 != (u64)a1) {
                l2 = (u64)l2 + 0x158;
                l3 = (u64)l3 + 0x158;
                continue;
            }
            break;
        }
    }
}
