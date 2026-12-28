// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

u32 ReadEnumMap6C67C0(CInputStream& in) __asm__("_Z17ReadEnumMap6C67C0R12CInputStream");

struct Props99A848 {
    u8 _00[0x8];
    IdAndGuid mIdGuid08;  // 0x08
    u32 mUnk1C;           // 0x1C
    f32 mUnk20;           // 0x20
    bool mUnk24;          // 0x24
    bool mUnk25;          // 0x25
};

void ReadProps99A848(Props99A848* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710099A848");

// 0x710099A848
[[gnu::cold]] void ReadProps99A848(Props99A848* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 5129
        u16 size = in.ReadShort();  // count 5129
        switch (id) {  // count 5129
        case 0xF8B0D1D0:
            {
                IdAndGuid tmp;  // count 2000
                ReadIdAndGuid(&tmp, in);  // count 2000
                p->mIdGuid08 = tmp;  // count 2000
            }
            break;  // count 2000
        case 0x08922D7E:
            ReadFloat(&p->mUnk20, in, scope);  // count 2
            break;  // count 2
        case 0x38ABC320:
            ReadBool(&p->mUnk25, in, scope);
            break;
        case 0x993FCD62:
            ReadBool(&p->mUnk24, in, scope);  // count 123
            break;  // count 123
        case 0xEC87967A:
            p->mUnk1C = ReadEnumMap6C67C0(in);  // count 2000
            break;  // count 2000
        default:
            in.Skip(size);  // count 4
            break;  // count 4
        }
    }
}
