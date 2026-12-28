// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

u32 ReadEnum6DD4E0(CInputStream& in) __asm__("_Z14ReadEnum6DD4E0R12CInputStream");

struct Props7FBC18 {
    IdAndGuid mIdGuid00;     // 0x00
    u8 _14[0x4];
    StreamString mString18;  // 0x18
    StreamString mString30;  // 0x30
    u32 mEnum48;             // 0x48
    u32 mUnk4C;              // 0x4C
    u32 mUnk50;              // 0x50
    u32 mUnk54;              // 0x54
    u32 mUnk58;              // 0x58
    f32 mUnk5C;              // 0x5C
    f32 mUnk60;              // 0x60
    f32 mUnk64;              // 0x64
    f32 mUnk68;              // 0x68
    f32 mUnk6C;              // 0x6C
    bool mUnk70;             // 0x70
    bool mUnk71;             // 0x71
    bool mUnk72;             // 0x72
    bool mUnk73;             // 0x73
    bool mUnk74;             // 0x74
    bool mUnk75;             // 0x75
    bool mUnk76;             // 0x76
    bool mUnk77;             // 0x77
    bool mUnk78;             // 0x78
};

void ReadProps7FBC18(Props7FBC18* p, CInputStream& in, const LooseDataScope& scope);

// 0x71007FBC18
void ReadProps7FBC18(Props7FBC18* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x456A2877:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid00 = tmp;
            }
            break;
        case 0xA1F7ADE2:
            p->mUnk58 = ReadLongHot(in);
            break;
        case 0xF9ED631D:
            p->mUnk4C = ReadLongHot(in);
            break;
        case 0x9F234B48:
            ReadBool(&p->mUnk75, in, scope);
            break;
        case 0x3C35C407:
            p->mUnk54 = ReadLongHot(in);
            break;
        case 0xEDDC9864:
            p->mUnk70 = ReadBoolHot(in);
            break;
        case 0x070A7C33:
            p->mUnk50 = ReadLongHot(in);
            break;
        case 0x8C05F868:
            p->mUnk71 = ReadBoolHot(in);
            break;
        case 0x9F3898CE:
            ReadBool(&p->mUnk74, in, scope);
            break;
        case 0xE1090677:
            ReadBool(&p->mUnk72, in, scope);
            break;
        case 0x8A83E58F:
            p->mUnk73 = ReadBoolHot(in);
            break;
        case 0x709F219C:
            ReadBool(&p->mUnk76, in, scope);
            break;
        case 0xB509560C:
            ReadBool(&p->mUnk77, in, scope);
            break;
        case 0xFA5E3CCD:
            ReadBool(&p->mUnk78, in, scope);
            break;
        case 0x0A23A8BB:
            ReadString(&p->mString30, in, scope);
            break;
        case 0x661AE8CA:
            ReadString(&p->mString18, in, scope);
            break;
        case 0xD232FAC9:
            p->mEnum48 = ReadEnum6DD4E0(in);
            break;
        case 0x3E0F954B:
            ReadFloat(&p->mUnk5C, in, scope);
            break;
        case 0xEED9EB4F:
            ReadFloat(&p->mUnk60, in, scope);
            break;
        case 0x9BA3B8A7:
            ReadFloat(&p->mUnk68, in, scope);
            break;
        case 0xCBF6D932:
            ReadFloat(&p->mUnk64, in, scope);
            break;
        case 0xDD8A9AE5:
            ReadFloat(&p->mUnk6C, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
