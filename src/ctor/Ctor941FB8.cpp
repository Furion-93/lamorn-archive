// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_7101825350[] __asm__("g_7101825350") __attribute__((aligned(8)));
extern u8 G_7101825360[] __asm__("g_7101825360") __attribute__((aligned(8)));
u64 Fn_7100942020() __asm__("Fn_7100942020");
u64 Fn_710094202C(void*, u64, u64) __asm__("Fn_710094202C");
u64 AllocGraphicsMemory(u64, void*) __asm__("_Z19AllocGraphicsMemorymP14GraphicsMemory");

struct Obj941FB8;

u64 Init941FB8(Obj941FB8* self);

// 0x7100941FB8
u64 Init941FB8(Obj941FB8* self) {
    u64 r0 = Fn_7100942020();
    u64 r1 = AllocGraphicsMemory(r0, G_7101825350 + 0x8);
    At<u64>(G_7101825350, 0) = r1;
    u64 t1 = (r1 + 0xFFFFFull) & 0xFFFFFFFFFFF00000ull;
    u64 t3 = (r1 + At<u64>(G_7101825350, 0x8)) & 0xFFFFFFFFFFF00000ull;
    u64 m0;
    if (t1 > t3) {
        m0 = r1;
    } else {
        u64 r2 = Fn_710094202C(G_7101825360, t1, t3 - t1);
        At<u32>(G_7101825360, 0x20) = 0;
        m0 = r2;
    }
    return m0;
}
