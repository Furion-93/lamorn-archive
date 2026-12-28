// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps6E1E14(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps6E1E14P11Props6E1E14R12CInputStreamRK14LooseDataScope");

struct Props6E1C4C {
    u8 _00[0x8];
    u8 mProps08[0xC];  // 0x08
    bool mUnk14;       // 0x14
    bool mUnk15;       // 0x15
    bool mUnk16;       // 0x16
    bool mUnk17;       // 0x17
};

void ReadProps6E1C4C(Props6E1C4C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71006E1C4C");

// 0x71006E1C4C
void ReadProps6E1C4C(Props6E1C4C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x6F88A1A9:
            ReadBool(&p->mUnk15, in, scope);
            break;
        case 0xE151F0BC:
            ReadProps6E1E14(&p->mProps08, in, scope);
            break;
        case 0x7DB97898:
            ReadBool(&p->mUnk14, in, scope);
            break;
        case 0x48B0CBBB:
            ReadBool(&p->mUnk16, in, scope);
            break;
        case 0x66F02D8D:
            ReadBool(&p->mUnk17, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
