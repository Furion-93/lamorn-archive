// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoRef[] __asm__("g_71013CB294");
void CallDelegate12702F0(void*, u64, void*) __asm__("_Z19CallDelegate12702F0P12Owner12702F0PvS1_");

struct Obj126F630;

void Fn_710126F630(Obj126F630* self, u64 a1) __asm__("Fn_710126F630");

// 0x710126F630
void Fn_710126F630(Obj126F630* self, u64 a1) {
    alignas(8) u8 frame[0x38];
    At<u32>(frame, 0) = 4;
    __builtin_memcpy(frame + 0x4, kNoRef, 0x14);
    __builtin_memcpy(frame + 0x18, kNoRef, 0x14);
    __builtin_memset(frame + 0x2C, 0, 0xC);
    CallDelegate12702F0(self, a1, frame);
}
