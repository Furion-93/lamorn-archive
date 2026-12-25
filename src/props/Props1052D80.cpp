// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};

struct Props1052D80 {
    u8 mPadUnk00[0x8];
    Blob4 mUnk08;  // 0x08
    Blob4 mUnk0C;  // 0x0C
    Blob4 mUnk10;  // 0x10
    Blob4 mUnk14;  // 0x14
    Blob1 mUnk18;  // 0x18
    Blob1 mUnk19;  // 0x19
    Blob1 mUnk1A;  // 0x1A
};

void Fn_7101052D80(Props1052D80* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7101052D80");

// 0x7101052D80
void Fn_7101052D80(Props1052D80* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xF1E3672F:
            Fn_ReadProperty(&p->mUnk10, in, scope);
            break;
        case 0xBFC3F280:
            Fn_ReadBool(&p->mUnk19, in, scope);
            break;
        case 0x76EAD740:
            Fn_ReadBool(&p->mUnk18, in, scope);
            break;
        case 0xD4958D8E:
            Fn_ReadProperty(&p->mUnk08, in, scope);
            break;
        case 0x82886813:
            Fn_ReadBool(&p->mUnk1A, in, scope);
            break;
        case 0xFD3E5B20:
            Fn_ReadProperty(&p->mUnk14, in, scope);
            break;
        case 0xBACAFE12:
            Fn_ReadProperty(&p->mUnk0C, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
