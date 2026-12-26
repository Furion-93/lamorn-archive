// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_710182C348[] __asm__("g_710182C348");
extern u64 G_710182C368 __asm__("g_710182C368");
void Fn_7100161064(void*, void*, void*, void*, void*) __asm__("Fn_7100161064");
void Fn_710016C33C(u64) __asm__("Fn_710016C33C");

struct Obj16C0F0;

void Init16C0F0(Obj16C0F0* self);

// 0x710016C0F0
void Init16C0F0(Obj16C0F0* self) {
    alignas(16) u8 frame[0xD0];
    At<u8>(frame, 0xC8) = 0;
    At<u8>(frame, 0x50) = 0;
    At<u64>(frame, 0x10) = 0;
    At<u64>(frame, 0x18) = 0;
    Fn_7100161064(self, frame + 0x58, frame + 0x20, frame + 0x18, frame + 0x10);
    u64 v0 = At<u64>(frame, 0x10);
    if (v0 != 0) {
        At<u64>(frame, 0x8) = v0;  // cold
        Fn_710016C33C(v0);  // cold
        u64 v1 = At<u64>(frame, 0x8);  // cold
        u8* v2 = At<u8*>(G_710182C348, 0x10);  // cold
        u64 v4 = At<u64>(v2 + (u64)(((v1 - At<u64>(G_710182C348, 0)) >> 17) & 0x7FFFFFFFFFF8ull), 0x0);  // cold
        u64 t4 = (v4 == 0) ? G_710182C368 : v4;  // cold
        if (t4 != 0) {  // cold
            ((void (*)(u64, u64))VtableEntry(t4, 0x30))(t4, v1);
        }
    }
    u64 v8 = At<u64>(frame, 0x18);
    if (v8 != 0) {
        u64 v10 = At<u64>(At<u64>(v8, 0), 0x8);  // cold
        ((u64 (*)(u64, u64))v10)(v8, v10);  // cold
        return;  // cold
    }
}
