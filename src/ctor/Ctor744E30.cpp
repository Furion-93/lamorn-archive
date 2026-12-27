// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
f32 RawMemcpy(u64, u64, u64) __asm__("memcpy");

struct Obj744E30;

void Fn_7100744E30(Obj744E30* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_7100744E30");

// 0x7100744E30
[[gnu::cold]] void Fn_7100744E30(Obj744E30* self, u64 a1, u64 a2, f32 f0) {
    u64 v0 = (u64)Got_7101822E08;  // cold
    u64 l2 = a2;  // cold
    u64 l3 = (u64)self;  // cold
    while ((u64)(l3) != (u64)(a1)) {
        RawMemcpy(l2, l3, 0x50);
        At<u64>(l2, 0x50) = At<u64>(l3, 0x50);
        At<u64>(l2, 0x58) = At<u64>(l3, 0x58);
        At<u64>(l3, 0x50) = 0;
        At<u64>(l3, 0x58) = v0;
        __atomic_add_fetch(&At<u32>(v0, 0x8), 1, __ATOMIC_ACQ_REL);
        u64 v3 = At<u64>(l3, 0x60);
        u64 v4 = At<u64>(l3, 0x68);
        At<u32>(l2, 0x70) = At<u32>(l3, 0x70);
        At<u64>(l2, 0x60) = v3;
        At<u64>(l2, 0x68) = v4;
        At<u64>(l2, 0x78) = At<u64>(l3, 0x78);
        At<u64>(l2, 0x80) = At<u64>(l3, 0x80);
        At<u64>(l3, 0x78) = 0;
        At<u64>(l3, 0x80) = v0;
        __atomic_add_fetch(&At<u32>(v0, 0x8), 1, __ATOMIC_ACQ_REL);
        l2 = (u64)l2 + 0x88;  // cold
        l3 = (u64)l3 + 0x88;  // cold
    }
}
