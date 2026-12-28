// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

u32 ReadEnum54A960(CInputStream& in) __asm__("Fn_710054A960");

struct PropsB0FDBC {
    u8 _00[0x8];
    IdAndGuid mIdGuid08;  // 0x08
    IdAndGuid mIdGuid1C;  // 0x1C
    IdAndGuid mIdGuid30;  // 0x30
    IdAndGuid mIdGuid44;  // 0x44
    u32 mEnum58;          // 0x58
    f32 mUnk5C;           // 0x5C
    f32 mUnk60;           // 0x60
    f32 mUnk64;           // 0x64
    f32 mUnk68;           // 0x68
    f32 mUnk6C;           // 0x6C
    bool mUnk70;          // 0x70
    bool mUnk71;          // 0x71
    bool mUnk72;          // 0x72
    bool mUnk73;          // 0x73
};

void ReadPropsB0FDBC(PropsB0FDBC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B0FDBC");

// 0x7100B0FDBC
void ReadPropsB0FDBC(PropsB0FDBC* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xB1D66D49:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid30 = tmp;
            }
            break;
        case 0x2436E6F4:
            ReadFloat(&p->mUnk64, in, scope);
            break;
        case 0xC2E4C7F7:
            ReadFloat(&p->mUnk6C, in, scope);
            break;
        case 0xF26DB68C:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid1C = tmp;
            }
            break;
        case 0x1C6F9DE5:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid08 = tmp;
            }
            break;
        case 0x835A3B46:
            ReadFloat(&p->mUnk60, in, scope);
            break;
        case 0xC2761990:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid44 = tmp;
            }
            break;
        case 0x171BF817:
            ReadBool(&p->mUnk70, in, scope);
            break;
        case 0x52457B06:
            ReadBool(&p->mUnk73, in, scope);
            break;
        case 0xD13B7E57:
            ReadBool(&p->mUnk71, in, scope);
            break;
        case 0xF2F90F86:
            p->mEnum58 = ReadEnum54A960(in);
            break;
        case 0xF71F9F0E:
            ReadBool(&p->mUnk72, in, scope);
            break;
        case 0x2E51D496:
            ReadFloat(&p->mUnk68, in, scope);
            break;
        case 0xCA044474:
            ReadFloat(&p->mUnk5C, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
