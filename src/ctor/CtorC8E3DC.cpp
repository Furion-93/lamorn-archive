// Reads a property block (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "stream/ReadRare.h"

u32 ReadValue0C(CInputStream& in) __asm__("_Z14ReadEnum5D5A50R12CInputStream");

struct Owner {
    u8 mPad00[0x8];
    u32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
};

void LoadProps(Owner* self, CInputStream& in) __asm__("_Z10InitC8E3DCP9ObjC8E3DCPh");

// 0x7100C8E3DC
[[gnu::cold]] void LoadProps(Owner* self, CInputStream& in) {  // hot 1000000000
#pragma nounroll
    for (u32 count = ReadCountRare(in); count != 0; count--) {
        u32 id = ReadLongRare(in);
        u32 size = ReadShortRare(in);
        if (id == 0xD30B1ED9) {  // count 3000000000
            self->mUnk08 = ReadLongRare2(in);  // count 3000000000
        } else if (id == 0xDA772F4F) {
            self->mUnk0C = ReadValue0C(in);  // count 50000000
        } else {
            in.Skip(size);  // count 10000000
        }
    }
}
