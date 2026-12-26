// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoRef[] __asm__("g_71013CB294");
extern ENGINE_API u8 G_71013CB29C[] __asm__("g_71013CB29C");
void CallDelegate12702F0(void*, u64, void*) __asm__("_Z19CallDelegate12702F0P12Owner12702F0PvS1_");

struct Obj12700A8;

void Fn_71012700A8(Obj12700A8* self, u64 a1) __asm__("Fn_71012700A8");

// 0x71012700A8
void Fn_71012700A8(Obj12700A8* self, u64 a1) {
    alignas(16) u8 frame[0x40];
    At<u32>(frame, 0x8) = 1;
    u64 v0 = At<u64>(kNoRef, 0);
    u64 v1 = At<u64>(G_71013CB29C, 0);
    u32 v2 = At<u32>(G_71013CB29C, 0x8);
    At<u64>(frame, 0x34) = 0;
    At<u32>(frame, 0x3C) = 0;
    At<u64>(frame, 0xC) = v0;
    At<u64>(frame, 0x14) = v1;
    At<u32>(frame, 0x1C) = v2;
    At<u32>(frame, 0x30) = v2;
    At<u64>(frame, 0x20) = v0;
    At<u64>(frame, 0x28) = v1;
    CallDelegate12702F0(self, a1, frame + 0x8);
}
