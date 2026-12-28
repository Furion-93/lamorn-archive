// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props6EB770 {
    IdAndGuid mIdGuid00;  // 0x00
    u32 mUnk14;           // 0x14
    f32 mUnk18;           // 0x18
    f32 mUnk1C;           // 0x1C
    bool mUnk20;          // 0x20
    bool mUnk21;          // 0x21
    bool mUnk22;          // 0x22
    bool mUnk23;          // 0x23
};

void ReadProps6EB770(Props6EB770* p, CInputStream& in, const LooseDataScope& scope);

// 0x71006EB770
void ReadProps6EB770(Props6EB770* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xD5C03A13:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid00 = tmp;
            }
            break;
        case 0x53AEE817:
            p->mUnk14 = ReadLongHot(in);
            break;
        case 0x28F6AD10:
            ReadFloat(&p->mUnk1C, in, scope);
            break;
        case 0xB8037596:
            ReadBool(&p->mUnk22, in, scope);
            break;
        case 0x38097E82:
            ReadBool(&p->mUnk23, in, scope);
            break;
        case 0x221A0DC8:
            ReadFloat(&p->mUnk18, in, scope);
            break;
        case 0xC3B749CA:
            ReadBool(&p->mUnk20, in, scope);
            break;
        case 0x8C586067:
            ReadBool(&p->mUnk21, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
