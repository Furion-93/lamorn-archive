// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");

struct Blob1 {
    u8 mData[1];
};

struct Props11D6F24 {
    Blob1 mUnk00;  // 0x00
    Blob1 mUnk01;  // 0x01
    Blob1 mUnk02;  // 0x02
    Blob1 mUnk03;  // 0x03
};

void ReadProps11D6F24(Props11D6F24* p, CInputStream& in, const LooseDataScope& scope);

// 0x71011D6F24
void ReadProps11D6F24(Props11D6F24* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x87D3A186:
            Fn_ReadBool(&p->mUnk01, in, scope);  // count 10000
            break;  // count 10000
        case 0x04B864AD:
            Fn_ReadBool(&p->mUnk02, in, scope);  // count 10000
            break;  // count 10000
        case 0xDB467AF2:
            Fn_ReadBool(&p->mUnk00, in, scope);  // count 10000
            break;  // count 10000
        case 0xFDB1A3E2:
            Fn_ReadBool(&p->mUnk03, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
