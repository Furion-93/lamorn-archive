// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71011D1520(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011D1520");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob32 {
    u8 mData[32];
};

struct Props11D13F4 {
    Blob32 mUnk00;  // 0x00
    Blob4 mUnk20;  // 0x20
    Blob4 mUnk24;  // 0x24
    Blob1 mUnk28;  // 0x28
};

void ReadProps11D13F4(Props11D13F4* p, CInputStream& in, const LooseDataScope& scope);

// 0x71011D13F4
[[gnu::cold]] void ReadProps11D13F4(Props11D13F4* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xF8BED071:
            Fn_71011D1520(&p->mUnk00, in, scope);  // count 10000
            break;  // count 10000
        case 0x54C1AD83:
            Fn_ReadProperty(&p->mUnk20, in, scope);  // count 10000
            break;  // count 10000
        case 0x8E9D06A4:
            Fn_ReadProperty(&p->mUnk24, in, scope);  // count 10000
            break;  // count 10000
        case 0x851B5CA5:
            Fn_ReadProperty(&p->mUnk28, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
