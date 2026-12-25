// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProps6E1E14(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps6E1E14P11Props6E1E14R12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob12 {
    u8 mData[12];
};

struct Props6E1C4C {
    u8 mPadUnk00[0x8];
    Blob12 mUnk08;  // 0x08
    Blob1 mUnk14;  // 0x14
    Blob1 mUnk15;  // 0x15
    Blob1 mUnk16;  // 0x16
    Blob1 mUnk17;  // 0x17
};

void Fn_71006E1C4C(Props6E1C4C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71006E1C4C");

// 0x71006E1C4C
void Fn_71006E1C4C(Props6E1C4C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x6F88A1A9:
            Fn_ReadBool(&p->mUnk15, in, scope);
            break;
        case 0xE151F0BC:
            Fn_ReadProps6E1E14(&p->mUnk08, in, scope);
            break;
        case 0x7DB97898:
            Fn_ReadBool(&p->mUnk14, in, scope);
            break;
        case 0x48B0CBBB:
            Fn_ReadBool(&p->mUnk16, in, scope);
            break;
        case 0x66F02D8D:
            Fn_ReadBool(&p->mUnk17, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
