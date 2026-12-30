// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// build-flags: -falign-loops=16
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_7101783170[] __asm__("g_7101783170");
void Fn_7100108120(u64, u64, u64) __asm__("Fn_7100108120");
u64 Fn_AllocTagged(u64, s32, s32, u64, void*, u64) __asm__("_Z11AllocTaggedmiimPKcPKv");

extern ENGINE_API u8 gData_710182F520[] __asm__("g_710182F520");
extern u8 G_71018231F8[] __asm__("g_71018231F8") __attribute__((aligned(8)));

struct Obj111540 {
    u8 mData[1];
};

void Init111540(Obj111540* self, u8* a1, u32 a2);

// 0x7100111540
void Init111540(Obj111540* self, u8* a1, u32 a2) {
    alignas(16) u8 frame[0x10];
    u64 made = Fn_AllocTagged(0x40, 0, 0x1, 0x8, (u8*)G_71013B3A56, 0);
    Fn_7100108120(made, (u64)gData_710182F520, 0);
    At<u64>(made, 0) = (u64)((u8*)G_7101783170);
    u64 inner = At<u64>(G_71018231F8, 0) + 16;
    At<u64>(made, 0x20) = inner;
    At<u64>(made, 0x28) = 0x500000064;
    At<u64>(made, 0x30) = At<u64>(a1, 0);
    u64 second = At<u64>(a1, 8);
    At<u64>(made, 0x38) = second;
    __atomic_fetch_add((u32*)(8 + second), 1, __ATOMIC_ACQ_REL);
    u64 value28 = (s64)(s32)At<u32>(made, 0x28);
    u8* inner2 = frame;
    At<u64>(frame, 0) = 0;
    At<u64>(frame, 8) = 0;
    u64 constant = 1;
    u64 made2 = constant << value28;
    u64 made3 = value28 >> 3;
    u64 bits = made3 & 0x1FFFFFFFFFFFFFF8;
    u64 inner3 = At<u64>((inner2 + bits), 0);
    At<u64>((inner2 + bits), 0) = made2 | inner3;
    u64 first = At<u64>(frame, 0);
    u64 made4 = At<u64>(made, 8) | first;
    u64 second2 = At<u64>(frame, 8);
    u64 made5 = second2 | At<u64>(made, 0x10);
    At<u64>(made, 8) = made4;
    At<u64>(made, 0x10) = made5;
    u64 inner4 = At<u64>((((u8*)self + 0x410) + ((u64)((s64)(s32)a2) << 3)), 0);
    if (inner4 != made) {
        u64 made6 = (s64)(s32)a2;  // cold
        At<u64>((((u8*)self + 0x410) + (made6 << 3)), 0) = made;  // cold
        if (inner4 != 0) {  // cold
            u64 method = At<u64>(At<u64>(inner4, 0), 8);
            ((void (*)(u64))method)(inner4);
            return;
        }
        return;
    }
}
