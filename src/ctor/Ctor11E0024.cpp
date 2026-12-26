// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

template <int N>
struct Copy4 {
    u32 mData[N / 4];
};

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_71013BF994[] __asm__("g_71013BF994");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj11E0024;

void Init11E0024(Obj11E0024* self, u32 a1, u8* a2);

// 0x71011E0024
void Init11E0024(Obj11E0024* self, u32 a1, u8* a2) {
    u64 r0 = AllocArrayTagged(0x48, kAllocTag, 0);
    At<u64>(r0, 0) = 0;
    At<u64>(r0, 0x8) = 0;
    At<void*>(r0, 0x10) = self;
    At<u32>(r0, 0x18) = (u32)a1;
    At<u64>(r0, 0x1C) = At<u64>(a2, 0);
    At<u64>(r0, 0x24) = At<u64>(a2, 0x8);
    At<Copy4<12>>(r0, 0x2C) = At<Copy4<12>>(a2, 0x10);
    At<u64>(a2, 0x10) = 0;
    At<void*>(a2, 0) = Vtable_71013BF994;
    At<u64>(a2, 0x8) = 0;
    At<u32>(r0, 0x38) = At<u32>(a2, 0x1C);
    At<u64>(r0, 0x3C) = At<u64>(a2, 0x20);
    At<u64>(a2, 0x18) = 0;
    At<u64>(a2, 0x20) = 0;
}
