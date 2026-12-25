// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProps57ADB8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps57ADB8P11Props57ADB8R12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob24 {
    u8 mData[24];
};

struct Props864244 {
    u8 mPadUnk00[0x8];
    Blob24 mUnk08;  // 0x08
    Blob1 mUnk20;  // 0x20
    Blob1 mUnk21;  // 0x21
    Blob1 mUnk22;  // 0x22
};

void Fn_7100864244(Props864244* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100864244");

// 0x7100864244
[[gnu::cold]] void Fn_7100864244(Props864244* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xBF2F518E:
            Fn_ReadProps57ADB8(&p->mUnk08, in, scope);  // count 10000
            break;  // count 10000
        case 0x32B9B412:
            Fn_ReadBool(&p->mUnk20, in, scope);  // count 10000
            break;  // count 10000
        case 0xE8FE76FC:
            Fn_ReadBool(&p->mUnk21, in, scope);  // count 10000
            break;  // count 10000
        case 0x6BA53102:
            Fn_ReadBool(&p->mUnk22, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
