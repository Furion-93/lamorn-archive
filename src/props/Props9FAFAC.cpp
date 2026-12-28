// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_71004C7AD8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004C7AD8");

struct Props9FAFAC {
    u8 _00[0x8];
    StreamString mString08;  // 0x08
    u8 mUnk20[0x30];         // 0x20
    u8 mUnk50[0x30];         // 0x50
    u8 mUnk80[0x30];         // 0x80
    u8 mUnkB0[0x30];         // 0xB0
    f32 mUnkE0;              // 0xE0
    f32 mUnkE4;              // 0xE4
    f32 mUnkE8;              // 0xE8
    f32 mUnkEC;              // 0xEC
    f32 mUnkF0;              // 0xF0
    f32 mUnkF4;              // 0xF4
    bool mUnkF8;             // 0xF8
};

void ReadProps9FAFAC(Props9FAFAC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009FAFAC");

// 0x71009FAFAC
void ReadProps9FAFAC(Props9FAFAC* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x9F6937FE:
            ReadFloat(&p->mUnkEC, in, scope);
            break;
        case 0x1DA25184:
            ReadFloat(&p->mUnkF0, in, scope);
            break;
        case 0xBF95B769:
            Fn_71004C7AD8(&p->mUnk50, in, scope);
            break;
        case 0x6F435058:
            Fn_71004C7AD8(&p->mUnkB0, in, scope);
            break;
        case 0x85F19C30:
            ReadFloat(&p->mUnkE8, in, scope);
            break;
        case 0x9136CAC9:
            Fn_71004C7AD8(&p->mUnk20, in, scope);
            break;
        case 0xE875D931:
            ReadString(&p->mString08, in, scope);
            break;
        case 0xF25B3EB5:
            Fn_71004C7AD8(&p->mUnk80, in, scope);
            break;
        case 0xB0C6564D:
            ReadFloat(&p->mUnkE0, in, scope);
            break;
        case 0x471F0B31:
            ReadFloat(&p->mUnkE4, in, scope);
            break;
        case 0xB015CE4F:
            ReadBool(&p->mUnkF8, in, scope);
            break;
        case 0x78D540A8:
            ReadFloat(&p->mUnkF4, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
