// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props7A4CC0 {
    u8 _00[0x8];
    StreamString mString08;  // 0x08
    StreamString mString20;  // 0x20
    f32 mUnk38;              // 0x38
    f32 mUnk3C;              // 0x3C
    f32 mUnk40;              // 0x40
    f32 mUnk44;              // 0x44
    bool mUnk48;             // 0x48
    bool mUnk49;             // 0x49
};

void ReadProps7A4CC0(Props7A4CC0* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007A4CC0");

// 0x71007A4CC0
void ReadProps7A4CC0(Props7A4CC0* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 500
        u16 size = in.ReadShort();  // count 500
        switch (id) {  // count 500
        case 0xAE6AC280:
            ReadBool(&p->mUnk48, in, scope);  // count 333
            break;  // count 333
        case 0x608829D3:
            ReadFloat(&p->mUnk38, in, scope);  // count 111
            break;  // count 111
        case 0x738F740D:
            ReadBool(&p->mUnk49, in, scope);  // count 37
            break;  // count 37
        case 0x436BFD8A:
            ReadString(&p->mString08, in, scope);  // count 12
            break;  // count 12
        case 0xDA6245F1:
            ReadFloat(&p->mUnk44, in, scope);  // count 4
            break;  // count 4
        case 0x89993BD6:
            ReadFloat(&p->mUnk40, in, scope);  // count 1
            break;  // count 1
        case 0x7DA3F921:
            ReadFloat(&p->mUnk3C, in, scope);  // count 1
            break;  // count 1
        case 0x020779CA:
            ReadString(&p->mString20, in, scope);  // count 1
            break;  // count 1
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
