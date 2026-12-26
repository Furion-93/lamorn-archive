// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_7100F7DA6C[] __asm__("g_7100F7DA6C");
extern ENGINE_API u8 G_7100F7DAA8[] __asm__("g_7100F7DAA8");
extern u8 G_7100F7DCF4[] __asm__("g_7100F7DCF4");
void Fn_7100F7DBFC(void*, u64, void*, u64, void*, void*, void*, void*) __asm__("Fn_7100F7DBFC");

struct ObjF7DB9C;

void InitF7DB9C(ObjF7DB9C* self, u64 a1);

// 0x7100F7DB9C
void InitF7DB9C(ObjF7DB9C* self, u64 a1) {
    alignas(8) u8 loc18[0x8];
    alignas(8) u8 loc10[0x8];
    alignas(8) u8 loc8[0x8];
    alignas(8) u8 loc0[0x8];
    At<void*>(loc18, 0) = G_7100F7DCF4;
    At<void*>(loc8, 0) = G_7100F7DA6C;
    At<void*>(loc10, 0) = (G_7100F7DCF4 + 0x8);
    At<void*>(loc0, 0) = G_7100F7DAA8;
    Fn_7100F7DBFC(self, a1, (u8*)self + 0x10, 0, loc18, loc10, loc8, loc0);
}
