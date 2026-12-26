// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kIdentityQuat[] __asm__("g_71013CE3CC");
extern u8 G_71013CE3D4[] __asm__("g_71013CE3D4") __attribute__((aligned(4)));
extern u8 Vtable_71017B3638[] __asm__("g_71017B3638");
u64 AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");

struct ObjBA880C;

void InitBA880C(ObjBA880C* self);

// 0x7100BA880C
void InitBA880C(ObjBA880C* self) {
    u64 r0 = AllocGameMemory(0x48, 1, 8, 0);
    At<u32>(r0, 0x20) = 0;
    At<u64>(r0, 0x34) = 0;
    At<void*>(r0, 0) = Vtable_71017B3638;
    At<void*>(r0, 0x8) = self;
    u64 v0 = At<u64>(kIdentityQuat, 0);
    u64 v1 = At<u64>(G_71013CE3D4, 0);
    At<u64>(r0, 0x3C) = 0;
    At<u8>(r0, 0x44) = 0;
    At<u64>(r0, 0x24) = v0;
    At<u64>(r0, 0x2C) = v1;
    At<u64>(r0, 0x10) = 0;
    At<u64>(r0, 0x18) = 0;
}
