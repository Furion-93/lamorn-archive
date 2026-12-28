// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps5BA474(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005BA474");
void Fn_710076EAF0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710076EAF0");

struct Props76E800 {
    u8 _00[0x8];
    u8 mUnk08[0x10];    // 0x08
    u8 mProps18[0x80];  // 0x18
    StreamVec3 mUnk98;  // 0x98
    f32 mUnkA4;         // 0xA4
    f32 mUnkA8;         // 0xA8
    f32 mUnkAC;         // 0xAC
    f32 mUnkB0;         // 0xB0
    bool mUnkB4;        // 0xB4
    bool mUnkB5;        // 0xB5
    bool mUnkB6;        // 0xB6
    bool mUnkB7;        // 0xB7
    bool mUnkB8;        // 0xB8
};

void ReadProps76E800(Props76E800* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710076E800");

// 0x710076E800
void ReadProps76E800(Props76E800* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xE6001CA5:
            ReadProps5BA474(&p->mProps18, in, scope);
            break;
        case 0x43C69B2C:
            Fn_710076EAF0(&p->mUnk08, in, scope);
            break;
        case 0xA10923EA:
            {
                StreamVec3 tmp;
                ReadVec3(&tmp, in);
                p->mUnk98 = tmp;
            }
            break;
        case 0xE9BFD1AA:
            ReadFloat(&p->mUnkAC, in, scope);
            break;
        case 0xE1EE7ED4:
            ReadBool(&p->mUnkB4, in, scope);
            break;
        case 0x52D4BD4D:
            ReadFloat(&p->mUnkB0, in, scope);
            break;
        case 0xC3AA8CA6:
            ReadBool(&p->mUnkB5, in, scope);
            break;
        case 0x6DAF040B:
            ReadBool(&p->mUnkB7, in, scope);
            break;
        case 0xB8EC8C21:
            ReadFloat(&p->mUnkA8, in, scope);
            break;
        case 0xBE5576A5:
            ReadBool(&p->mUnkB6, in, scope);
            break;
        case 0x99CA8667:
            ReadBool(&p->mUnkB8, in, scope);
            break;
        case 0x645100B6:
            ReadFloat(&p->mUnkA4, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
