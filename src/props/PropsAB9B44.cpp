// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsAB9B44 {
    u8 _00[0x8];
    IdAndGuid mIdGuid08;     // 0x08
    IdAndGuid mIdGuid1C;     // 0x1C
    IdAndGuid mIdGuid30;     // 0x30
    IdAndGuid mIdGuid44;     // 0x44
    IdAndGuid mIdGuid58;     // 0x58
    u8 _6C[0x4];
    StreamString mString70;  // 0x70
    f32 mUnk88;              // 0x88
    f32 mUnk8C;              // 0x8C
    f32 mUnk90;              // 0x90
    bool mUnk94;             // 0x94
    bool mUnk95;             // 0x95
    bool mUnk96;             // 0x96
    bool mUnk97;             // 0x97
    bool mUnk98;             // 0x98
    bool mUnk99;             // 0x99
};

void ReadPropsAB9B44(PropsAB9B44* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100AB9B44");

// 0x7100AB9B44
void ReadPropsAB9B44(PropsAB9B44* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xFE32010E:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid08 = tmp;
            }
            break;
        case 0x4CF1D5D3:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid58 = tmp;
            }
            break;
        case 0xAB20CA06:
            ReadBool(&p->mUnk95, in, scope);
            break;
        case 0x3BBEDC08:
            ReadString(&p->mString70, in, scope);
            break;
        case 0x95CE03BD:
            ReadBool(&p->mUnk96, in, scope);
            break;
        case 0xDF221EF4:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid30 = tmp;
            }
            break;
        case 0xFCAF22FA:
            ReadFloat(&p->mUnk88, in, scope);
            break;
        case 0x3EE57E08:
            ReadBool(&p->mUnk94, in, scope);
            break;
        case 0x4C1BB01F:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid44 = tmp;
            }
            break;
        case 0x21D7F9B8:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid1C = tmp;
            }
            break;
        case 0xC0FE3160:
            ReadBool(&p->mUnk99, in, scope);
            break;
        case 0x3234DE99:
            ReadFloat(&p->mUnk8C, in, scope);
            break;
        case 0x8F5CFEBD:
            ReadBool(&p->mUnk97, in, scope);
            break;
        case 0xA550F20F:
            ReadBool(&p->mUnk98, in, scope);
            break;
        case 0xA4198DF7:
            ReadFloat(&p->mUnk90, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
