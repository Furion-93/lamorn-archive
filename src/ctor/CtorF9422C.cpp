// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_7100F940FC[] __asm__("g_7100F940FC");
extern u8 G_7100F94138[] __asm__("g_7100F94138");
extern u8 G_7100F94384[] __asm__("g_7100F94384");
extern u8 Fn_7100F9438C[] __asm__("Fn_7100F9438C");
void Fn_7100F9428C(void*, u64, void*, u64, void*, void*, void*, void*) __asm__("Fn_7100F9428C");

struct ObjF9422C;

void Fn_7100F9422C(ObjF9422C* self, u64 a1) __asm__("_Z10InitF9422CP9ObjF9422Cm");

// 0x7100F9422C
void Fn_7100F9422C(ObjF9422C* self, u64 a1) {
    alignas(8) u8 loc18[0x8];
    alignas(8) u8 loc10[0x8];
    alignas(8) u8 loc8[0x8];
    alignas(8) u8 loc0[0x8];
    At<void*>(loc18, 0) = G_7100F94384;
    At<void*>(loc10, 0) = Fn_7100F9438C;
    At<void*>(loc8, 0) = G_7100F940FC;
    At<void*>(loc0, 0) = G_7100F94138;
    Fn_7100F9428C(self, a1, (u8*)self + 0x10, 0, loc18, loc10, loc8, loc0);
}
