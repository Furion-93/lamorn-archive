// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 RawMemcpy(u64, u64, u64) __asm__("memcpy");

struct Obj1D9810;

void Fn_71001D9810(Obj1D9810* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_71001D9810");

// 0x71001D9810
[[gnu::cold]] void Fn_71001D9810(Obj1D9810* self, u64 a1, u64 a2, f32 f0) {  // hot
    u64 m22;  // count 1001
    if ((u64)self == (u64)a1) {  // count 1001
        m22 = (u64)self;
    } else {
        u64 v0 = (u64)Got_7101822E08;
        u64 m9;
        f32 l0 = f0;
        u64 l1 = (u64)self;
        u64 l2 = a2;
        u64 l3 = (u64)self;
        for (;;) {
            u64 r0 = RawMemcpy(l2, l3, 0x48);  // count 641
            At<u64>(l2, 0x48) = At<u64>(l3, 0x48);  // count 641
            At<u64>(l2, 0x50) = At<u64>(l3, 0x50);  // count 641
            At<u64>(l3, 0x48) = 0;  // count 641
            At<u64>(l3, 0x50) = v0;  // count 641
            __atomic_add_fetch(&At<u32>(v0, 0x8), 1, __ATOMIC_ACQ_REL);
            At<u8>(l2, 0x70) = (u8)At<u8>(l3, 0x70);  // count 410
            if (At<u8>(l3, 0x70) != 0) {  // count 410
                u64 v5 = At<u64>(l3, 0x58);  // count 168
                At<u64>(l3, 0x58) = 0;  // count 168
                At<u64>(l2, 0x58) = v5;  // count 168
                u32 v6 = At<u8>(l3, 0x60);  // count 168
                At<u8>(l3, 0x60) = 0;  // count 168
                At<u8>(l2, 0x60) = (u8)v6;  // count 168
                u64 v7 = At<u64>(l3, 0x68);  // count 168
                At<u64>(l3, 0x68) = 0;  // count 168
                At<u64>(l2, 0x68) = v7;  // count 168
            }
            f32 v8 = At<f32>(l3, 0x78);  // count 328
            At<f32>(l2, 0x78) = v8;  // count 328
            At<u8>(l2, 0x8C) = (u8)At<u8>(l3, 0x8C);  // count 328
            if (At<u8>(l3, 0x8C) != 0) {  // count 328
                u64 v11 = At<u64>(l3, 0x7C);  // count 135
                At<u64>(l2, 0x84) = At<u64>(l3, 0x84);  // count 135
                At<u64>(l2, 0x7C) = v11;  // count 135
            }
            u64 v13 = At<u64>(l3, 0x90);  // count 263
            At<u32>(l2, 0x98) = At<u32>(l3, 0x98);  // count 263
            At<u64>(l2, 0x90) = v13;  // count 263
            if ((u64)((u8*)l3 + 0xA0) != (u64)a1) {  // count 263
                l0 = v8;
                l1 = r0;
                l2 = (u64)l2 + 0xA0;
                l3 = (u64)l3 + 0xA0;
                continue;
            }
            m9 = r0;
            break;
        }
        m22 = m9;
    }
}
