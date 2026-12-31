// Reads a property block (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "stream/ReadRare.h"

void ReadByteFlags(u32* out, CInputStream& in) __asm__("_Z13ReadByteFlagsPjR12CInputStream");
static inline u32 ReadByteFlagsRare(CInputStream& in) {
    u32 value;
    ReadByteFlags(&value, in);
    return value;
}
u32 ReadValue04(CInputStream& in) __asm__("Fn_7100544670");

struct Owner {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
};

void LoadProps(Owner* self, CInputStream& in) __asm__("Fn_71005442B0");

// 0x71005442B0
[[gnu::cold]] void LoadProps(Owner* self, CInputStream& in) {  // hot 1000000000
#pragma nounroll
    for (u32 count = ReadCountRare(in); count != 0; count--) {
        u32 id = ReadLongRare(in);
        u32 size = ReadShortRare(in);
        if (id == 0x65EC4306) {  // count 2800000000
            self->mUnk00 = ReadByteFlagsRare(in);  // count 3100000000
        } else if (id == 0x0FA39613) {
            self->mUnk04 = ReadValue04(in);  // count 100000000
        } else {
            in.Skip(size);  // count 300000
        }
    }
}
