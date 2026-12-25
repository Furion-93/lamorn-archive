// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");

struct Blob1 {
    u8 mData[1];
};

struct Props11D8AEC {
    Blob1 mUnk00;  // 0x00
    Blob1 mUnk01;  // 0x01
    Blob1 mUnk02;  // 0x02
    Blob1 mUnk03;  // 0x03
};

void Fn_71011D8AEC(Props11D8AEC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011D8AEC");

// 0x71011D8AEC
void Fn_71011D8AEC(Props11D8AEC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xEDB6D296:
            Fn_ReadBool(&p->mUnk00, in, scope);  // count 10000
            break;  // count 10000
        case 0x7602A14A:
            Fn_ReadBool(&p->mUnk01, in, scope);  // count 10000
            break;  // count 10000
        case 0xD8295B8B:
            Fn_ReadBool(&p->mUnk02, in, scope);  // count 10000
            break;  // count 10000
        case 0x2C7C2119:
            Fn_ReadBool(&p->mUnk03, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
