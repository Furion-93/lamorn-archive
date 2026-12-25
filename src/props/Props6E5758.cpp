// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperties6E58E4(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties6E58E4P16Properties6E58E4R12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};

struct Props6E5758 {
    Blob1 mUnk00;  // 0x00
    Blob1 mUnk01;  // 0x01
    Blob1 mUnk02;  // 0x02
    Blob1 mUnk03;  // 0x03
    Blob1 mUnk04;  // 0x04
    Blob1 mUnk05;  // 0x05
};

void ReadProps6E5758(Props6E5758* p, CInputStream& in, const LooseDataScope& scope);

// 0x71006E5758
[[gnu::cold]] void ReadProps6E5758(Props6E5758* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x91D24A7F:
            Fn_ReadProperties6E58E4(&p->mUnk01, in, scope);
            break;
        case 0x4BB2534F:
            Fn_ReadBool(&p->mUnk04, in, scope);  // count 666
            break;  // count 666
        case 0xBFB48C23:
            Fn_ReadProperties6E58E4(&p->mUnk00, in, scope);  // count 444
            break;  // count 444
        case 0xF3A430C2:
            Fn_ReadBool(&p->mUnk03, in, scope);  // count 296
            break;  // count 296
        case 0xE4C7544B:
            Fn_ReadBool(&p->mUnk05, in, scope);  // count 197
            break;  // count 197
        case 0xF8B1E803:
            Fn_ReadProperties6E58E4(&p->mUnk02, in, scope);  // count 1
            break;  // count 1
        default:
            in.Skip(size);  // count 2
            break;  // count 2
        }
    }
}
