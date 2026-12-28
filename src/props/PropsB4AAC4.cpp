// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsB4AAC4 {
    StreamString mString00;  // 0x00
    StreamString mString18;  // 0x18
    IdAndGuid mIdGuid30;     // 0x30
    IdAndGuid mIdGuid44;     // 0x44
    IdAndGuid mIdGuid58;     // 0x58
    IdAndGuid mIdGuid6C;     // 0x6C
    IdAndGuid mIdGuid80;     // 0x80
    IdAndGuid mIdGuid94;     // 0x94
    IdAndGuid mIdGuidA8;     // 0xA8
    IdAndGuid mIdGuidBC;     // 0xBC
    StreamString mStringD0;  // 0xD0
    StreamString mStringE8;  // 0xE8
    u32 mUnk100;             // 0x100
    f32 mUnk104;             // 0x104
    f32 mUnk108;             // 0x108
    f32 mUnk10C;             // 0x10C
    f32 mUnk110;             // 0x110
    f32 mUnk114;             // 0x114
    f32 mUnk118;             // 0x118
    f32 mUnk11C;             // 0x11C
    f32 mUnk120;             // 0x120
    f32 mUnk124;             // 0x124
    f32 mUnk128;             // 0x128
    f32 mUnk12C;             // 0x12C
    f32 mUnk130;             // 0x130
    f32 mUnk134;             // 0x134
    bool mUnk138;            // 0x138
    bool mUnk139;            // 0x139
};

void ReadPropsB4AAC4(PropsB4AAC4* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100B4AAC4
void ReadPropsB4AAC4(PropsB4AAC4* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x879C765C:
            ReadFloat(&p->mUnk108, in, scope);
            break;
        case 0x5315BD83:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid94 = tmp;
            }
            break;
        case 0x4079B554:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid80 = tmp;
            }
            break;
        case 0x333EAC58:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid6C = tmp;
            }
            break;
        case 0xE4C7E609:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid30 = tmp;
            }
            break;
        case 0x61BED79A:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid58 = tmp;
            }
            break;
        case 0xF361A177:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuidA8 = tmp;
            }
            break;
        case 0x3797D6F4:
            ReadString(&p->mString18, in, scope);
            break;
        case 0xBC75C070:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuidBC = tmp;
            }
            break;
        case 0x43C36EDE:
            ReadFloat(&p->mUnk128, in, scope);
            break;
        case 0x3AAB69C2:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid44 = tmp;
            }
            break;
        case 0xAC96D8FE:
            ReadString(&p->mStringD0, in, scope);
            break;
        case 0xD2C797A5:
            ReadFloat(&p->mUnk120, in, scope);
            break;
        case 0x6769E607:
            ReadFloat(&p->mUnk134, in, scope);
            break;
        case 0xF2E638A5:
            ReadFloat(&p->mUnk12C, in, scope);
            break;
        case 0x29DEC91B:
            ReadString(&p->mString00, in, scope);
            break;
        case 0xB563C03C:
            ReadLongValue(&p->mUnk100, in, scope);
            break;
        case 0x846F4E08:
            ReadFloat(&p->mUnk124, in, scope);
            break;
        case 0x9569720C:
            ReadFloat(&p->mUnk104, in, scope);
            break;
        case 0x4A99AF42:
            ReadFloat(&p->mUnk110, in, scope);
            break;
        case 0x43B06795:
            ReadFloat(&p->mUnk11C, in, scope);
            break;
        case 0x34D038BF:
            ReadBool(&p->mUnk139, in, scope);
            break;
        case 0x352A60B3:
            ReadFloat(&p->mUnk118, in, scope);
            break;
        case 0xD58B19AD:
            ReadString(&p->mStringE8, in, scope);
            break;
        case 0x6BAA82DC:
            ReadFloat(&p->mUnk114, in, scope);
            break;
        case 0xF44E2F03:
            ReadFloat(&p->mUnk130, in, scope);
            break;
        case 0x2DF37829:
            ReadBool(&p->mUnk138, in, scope);
            break;
        case 0xB77F37DA:
            ReadFloat(&p->mUnk10C, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
