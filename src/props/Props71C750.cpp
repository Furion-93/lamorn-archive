// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_710071C8C0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710071C8C0");

struct Props71C750 {
    u8 _00[0x8];
    u8 mUnk08[0x20];  // 0x08
    bool mUnk28;      // 0x28
};

void ReadProps71C750(Props71C750* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710071C750");

// 0x710071C750
[[gnu::cold]] void ReadProps71C750(Props71C750* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000000000
    u32 n = ReadShortWide(in);
    if (n != 0) {
#pragma nounroll
        do {
            u32 id = ReadLongRare(in);
            u16 size = ReadShortRare(in);
            switch (id) {
            case 0x9A90EBFB:
                Fn_710071C8C0(&p->mUnk08, in, scope);
                break;
            case 0x21FF9367:
                ReadBool(&p->mUnk28, in, scope);  // count 100000000
                break;
            default:
                in.Skip(size);  // count 1000000
                break;
            }
        } while (--n != 0);
    }
}
