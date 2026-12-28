// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_71009AAC44(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009AAC44");

struct Props9AAA8C {
    u8 _00[0x8];
    StreamString mString08;  // 0x08
    u8 mUnk20[0x10];         // 0x20
    f32 mUnk30;              // 0x30
    f32 mUnk34;              // 0x34
    f32 mUnk38;              // 0x38
    f32 mUnk3C;              // 0x3C
    bool mUnk40;             // 0x40
    bool mUnk41;             // 0x41
    bool mUnk42;             // 0x42
};

void ReadProps9AAA8C(Props9AAA8C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009AAA8C");

// 0x71009AAA8C
void ReadProps9AAA8C(Props9AAA8C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x8A0B7F9D:
            ReadString(&p->mString08, in, scope);
            break;
        case 0x21387D27:
            ReadFloat(&p->mUnk38, in, scope);
            break;
        case 0xF505C1F7:
            ReadBool(&p->mUnk42, in, scope);
            break;
        case 0x71E1C764:
            ReadBool(&p->mUnk41, in, scope);
            break;
        case 0xC72439AE:
            Fn_71009AAC44(&p->mUnk20, in, scope);
            break;
        case 0x566FFA17:
            ReadFloat(&p->mUnk30, in, scope);
            break;
        case 0xDBCBA0F2:
            ReadFloat(&p->mUnk3C, in, scope);
            break;
        case 0xEEB7B6F1:
            ReadBool(&p->mUnk40, in, scope);
            break;
        case 0x19E62029:
            ReadFloat(&p->mUnk34, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
