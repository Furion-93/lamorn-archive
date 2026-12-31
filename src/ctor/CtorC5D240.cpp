// Reads a property block (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "stream/ReadRare.h"

struct Scope {
    void* mUnk00;
    const void* mTable;  // 0x08
};

void ReadPart08(void* out, CInputStream& in, Scope* scope)
    __asm__("_Z20ReadProperties45CF6CP16Properties45CF6CR12CInputStream");
u32 ReadValue0C(CInputStream& in) __asm__("_Z14ReadEnum618190R12CInputStream");
u32 ReadValue10(CInputStream& in) __asm__("Fn_7100544670");
void ReadFlag(bool* out, CInputStream& in, Scope* scope) __asm__("_Z8ReadBoolPbP12CInputStream");

struct Owner {
    u8 mPad00[0x8];
    u8 mPart08[0x4];  // 0x08
    u32 mUnk0C;  // 0x0C
    u32 mUnk10;  // 0x10
    bool mFlag14;  // 0x14
};

void LoadProps(Owner* self, CInputStream& in, Scope* scope) __asm__("_Z10InitC5D240P9ObjC5D240Phm");

// 0x7100C5D240
[[gnu::cold]] void LoadProps(Owner* self, CInputStream& in, Scope* scope) {  // hot 1000000000
#pragma nounroll
    for (u32 count = ReadCountRare(in); count != 0; count--) {
        u32 id = ReadLongRare(in);
        u32 size = ReadShortRare(in);
        if (id == 0x0E3005E9) {  // count 3000000000
            ReadPart08(self->mPart08, in, scope);  // count 3100000000
        } else if (id == 0x48407487) {
            ReadFlag(&self->mFlag14, in, scope);  // count 200000000
        } else if (id == 0x5D126DF6) {
            self->mUnk0C = ReadValue0C(in);  // count 10000000
        } else if (id == 0x26181287) {
            self->mUnk10 = ReadValue10(in);  // count 1000000
        } else {
            in.Skip(size);  // count 1000000
        }
    }
}
