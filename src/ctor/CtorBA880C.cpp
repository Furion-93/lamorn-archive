// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kIdentityQuat[] __asm__("g_71013CE3CC");
extern u8 Vtable_71017B3638[] __asm__("g_71017B3638");
u64 AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");

struct ObjBA880C;

void InitBA880C(ObjBA880C* self);

// 0x7100BA880C
void InitBA880C(ObjBA880C* self) {
    u64 made = AllocGameMemory(0x48, 0x1, 0x8, 0);
    u8* data = (u8*)kIdentityQuat;
    asm volatile("" : "+r"(data));
    At<u32>(made, 0x20) = 0;
    u8* vtable = (u8*)Vtable_71017B3638;
    asm volatile("" : "+r"(vtable));
    At<u64>(made, 0x34) = 0;
    At<u64>(made, 0) = (u64)vtable;
    At<u64>(made, 0x8) = (u64)self;
    u64 first = At<u64>(data, 0);
    u64 second = At<u64>(data, 0x8);
    At<u64>(made, 0x3C) = 0;
    At<u8>(made, 0x44) = 0;
    At<u64>(made, 0x24) = first;
    At<u64>(made, 0x2C) = second;
    At<u64>(made, 0x10) = 0;
    At<u64>(made, 0x18) = 0;
}
