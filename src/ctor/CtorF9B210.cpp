// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

u64 Fn_710033F0D8(void*, u64) __asm__("Fn_710033F0D8");
u64 Fn_710089040C(u64) __asm__("Fn_710089040C");
u64 Fn_7100EFD864(u64, u32, f32) __asm__("Fn_7100EFD864");

struct ObjF9B210;

void GetF9B210(ObjF9B210* self, s32 a1, u32* a2, f32 f0) __asm__("_Z9GetF9B210P9ObjF9B210jmf");

// 0x7100F9B210
[[gnu::cold]] void GetF9B210(ObjF9B210* self, s32 a1, u32* a2, f32 f0) {
    u8* list = (u8*)self + 0x38;
    for (u32* end = a2 + a1; a2 != end; ++a2) {
        u64 found = Fn_710089040C(Fn_710033F0D8(list, *a2));
        if (found)
            Fn_7100EFD864(found, 0x32, f0);
    }
}
