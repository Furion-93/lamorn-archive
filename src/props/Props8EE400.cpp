// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
u32 Fn_71008EE630(CInputStream& in) __asm__("Fn_71008EE630");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadProps7F1D4C(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps7F1D4CP11Props7F1D4CR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob24 {
    u8 mData[24];
};
struct Blob48 {
    u8 mData[48];
};

struct Props8EE400 {
    u8 mPadUnk00[0x8];
    Blob24 mUnk08;  // 0x08
    Blob48 mUnk20;  // 0x20
    Blob48 mUnk50;  // 0x50
    u32 mUnk80;  // 0x80
    Blob4 mUnk84;  // 0x84
    Blob4 mUnk88;  // 0x88
    Blob1 mUnk8C;  // 0x8C
};

void Fn_71008EE400(Props8EE400* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008EE400");

// 0x71008EE400
void Fn_71008EE400(Props8EE400* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xA7F2FBF1:
            Fn_ReadProperty(&p->mUnk84, in, scope);
            break;
        case 0x368E953D:
            Fn_71001E2C20(&p->mUnk20, in, scope);
            break;
        case 0xA4E161C4:
            Fn_ReadProps7F1D4C(&p->mUnk08, in, scope);
            break;
        case 0xBCC45929:
            Fn_71001E2C20(&p->mUnk50, in, scope);
            break;
        case 0x6A599810:
            Fn_ReadProperty(&p->mUnk88, in, scope);
            break;
        case 0xAA206B61:
            Fn_ReadProperty(&p->mUnk8C, in, scope);
            break;
        case 0x94C85208:
            p->mUnk80 = Fn_71008EE630(in);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
