// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3CC[] __asm__("g_71013CE3CC");
extern u8 G_71013CE3D4[] __asm__("g_71013CE3D4") __attribute__((aligned(4)));
extern u8 G_71017B3638[] __asm__("g_71017B3638");
u64 Fn_AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");

struct ObjBA880C {
    u8 mData[1];
};

void InitBA880C(ObjBA880C* self);

// 0x7100BA880C
void InitBA880C(ObjBA880C* self) {
    u64 r0 = Fn_AllocGameMemory(0x48, 0x1, 0x8, 0x0);
    At<u32>((void*)r0, 0x20) = 0x0;
    At<u64>((void*)r0, 0x34) = 0x0;
    At<void*>((void*)r0, 0x0) = G_71017B3638;
    At<void*>((void*)r0, 0x8) = self;
    u64 v0 = At<u64>(G_71013CE3CC, 0);
    u64 v1 = At<u64>(G_71013CE3D4, 0);
    At<u64>((void*)r0, 0x3C) = 0x0;
    At<u8>((void*)r0, 0x44) = 0x0;
    At<u64>((void*)r0, 0x24) = v0;
    At<u64>((void*)r0, 0x2C) = v1;
    At<u64>((void*)r0, 0x10) = 0x0;
    At<u64>((void*)r0, 0x18) = 0x0;
}
