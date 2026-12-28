// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

u32 ReadMappedEnum10329E0(CInputStream& in) __asm__("_Z21ReadMappedEnum10329E0R12CInputStream");

struct PropsFE0690 {
    u8 _00[0x8];
    u32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
    u32 mUnk10;  // 0x10
};

void ReadPropsFE0690(PropsFE0690* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100FE0690");

// 0x7100FE0690
[[gnu::cold]] void ReadPropsFE0690(PropsFE0690* p, CInputStream& in, const LooseDataScope& scope) {
    u32 n = ReadShortWide(in);
    if (n != 0) {
#pragma nounroll
        do {
            u32 id = in.ReadLong();
            u16 size = in.ReadShort();
            switch (id) {
            case 0xE234E333:
                ReadLongValue(&p->mUnk08, in, scope);
                break;
            case 0xAF7B5282:
                p->mUnk0C = ReadMappedEnum10329E0(in);
                break;
            case 0xE0F7A3F4:
                ReadLongValue(&p->mUnk10, in, scope);
                break;
            default:
                in.Skip(size);
                break;
            }
        } while (--n != 0);  // count 100000
    }
}
