// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props110BFE8 {
    u8 _00[0x8];
    StreamString mString08;  // 0x08
    StreamVec3 mUnk20;       // 0x20
    f32 mUnk2C;              // 0x2C
    f32 mUnk30;              // 0x30
    f32 mUnk34;              // 0x34
    f32 mUnk38;              // 0x38
    f32 mUnk3C;              // 0x3C
    bool mUnk40;             // 0x40
    bool mUnk41;             // 0x41
    bool mUnk42;             // 0x42
    bool mUnk43;             // 0x43
    bool mUnk44;             // 0x44
    bool mUnk45;             // 0x45
    bool mUnk46;             // 0x46
};

void ReadProps110BFE8(Props110BFE8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710110BFE8");

// 0x710110BFE8
void ReadProps110BFE8(Props110BFE8* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xFAA79E52:
            ReadBool(&p->mUnk46, in, scope);
            break;
        case 0x6487FEF8:
            ReadFloat(&p->mUnk3C, in, scope);
            break;
        case 0x9E5F3C1F:
            ReadBool(&p->mUnk41, in, scope);
            break;
        case 0x40BACA22:
            ReadBool(&p->mUnk40, in, scope);
            break;
        case 0x1F0F3F7F:
            ReadFloat(&p->mUnk34, in, scope);
            break;
        case 0x7D2C40FA:
            {
                StreamVec3 tmp;
                ReadVec3(&tmp, in);
                p->mUnk20 = tmp;
            }
            break;
        case 0xCCB10B18:
            ReadFloat(&p->mUnk2C, in, scope);
            break;
        case 0x575151A3:
            ReadBool(&p->mUnk42, in, scope);
            break;
        case 0x85C1C586:
            ReadString(&p->mString08, in, scope);
            break;
        case 0x89C575C6:
            ReadBool(&p->mUnk44, in, scope);
            break;
        case 0x1FCABD80:
            ReadBool(&p->mUnk43, in, scope);
            break;
        case 0x3265A545:
            ReadBool(&p->mUnk45, in, scope);
            break;
        case 0x07222113:
            ReadFloat(&p->mUnk30, in, scope);
            break;
        case 0x75F53DED:
            ReadFloat(&p->mUnk38, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
