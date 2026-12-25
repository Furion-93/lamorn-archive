// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadProps9CF080(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps9CF080P11Props9CF080R12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob20 {
    u8 mData[20];
};

struct Props9CEF54 {
    Blob20 mUnk00;  // 0x00
    Blob20 mUnk14;  // 0x14
    Blob20 mUnk28;  // 0x28
    Blob20 mUnk3C;  // 0x3C
    Blob1 mUnk50;  // 0x50
};

void ReadProps9CEF54(Props9CEF54* p, CInputStream& in, const LooseDataScope& scope);

// 0x71009CEF54
void ReadProps9CEF54(Props9CEF54* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x531853F9:
            Fn_ReadProps9CF080(&p->mUnk00, in, scope);  // count 10000
            break;  // count 10000
        case 0x7C0E6B34:
            Fn_ReadProps9CF080(&p->mUnk14, in, scope);  // count 10000
            break;  // count 10000
        case 0x975A4F9D:
            Fn_ReadProps9CF080(&p->mUnk28, in, scope);  // count 10000
            break;  // count 10000
        case 0xF4E10287:
            Fn_ReadProps9CF080(&p->mUnk3C, in, scope);  // count 10000
            break;  // count 10000
        case 0x756EE568:
            Fn_ReadProps9CF080(&p->mUnk50, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
