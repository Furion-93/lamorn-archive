// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_7100AABC20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100AABC20");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob48 {
    u8 mData[48];
};
struct Blob104 {
    u8 mData[104];
};

struct PropsAAB9D0 {
    u8 mPadUnk00[0x8];
    Blob48 mUnk08;  // 0x08
    Blob104 mUnk38;  // 0x38
    Blob4 mUnkA0;  // 0xA0
    Blob4 mUnkA4;  // 0xA4
    Blob4 mUnkA8;  // 0xA8
    Blob4 mUnkAC;  // 0xAC
    Blob4 mUnkB0;  // 0xB0
    Blob4 mUnkB4;  // 0xB4
    Blob4 mUnkB8;  // 0xB8
    Blob4 mUnkBC;  // 0xBC
    Blob4 mUnkC0;  // 0xC0
    Blob4 mUnkC4;  // 0xC4
    Blob4 mUnkC8;  // 0xC8
    Blob1 mUnkCC;  // 0xCC
};

void Fn_7100AAB9D0(PropsAAB9D0* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100AAB9D0");

// 0x7100AAB9D0
void Fn_7100AAB9D0(PropsAAB9D0* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xA72956F1:
            Fn_71001E2C20(&p->mUnk08, in, scope);
            break;
        case 0x0AADA13D:
            Fn_7100AABC20(&p->mUnk38, in, scope);
            break;
        case 0xAAF0702C:
            Fn_ReadProperty(&p->mUnkA4, in, scope);
            break;
        case 0x2B048B4D:
            Fn_ReadProperty(&p->mUnkC4, in, scope);
            break;
        case 0xA4E7F19F:
            Fn_ReadProperty(&p->mUnkA0, in, scope);
            break;
        case 0xE314FAB1:
            Fn_ReadProperty(&p->mUnkA8, in, scope);
            break;
        case 0xB067C244:
            Fn_ReadProperty(&p->mUnkCC, in, scope);
            break;
        case 0x5DA6513F:
            Fn_ReadProperty(&p->mUnkB8, in, scope);
            break;
        case 0xA9E32041:
            Fn_ReadProperty(&p->mUnkAC, in, scope);
            break;
        case 0x17311079:
            Fn_ReadProperty(&p->mUnkC0, in, scope);
            break;
        case 0x8E3AFDF2:
            Fn_ReadProperty(&p->mUnkBC, in, scope);
            break;
        case 0xD7C9341E:
            Fn_ReadProperty(&p->mUnkB4, in, scope);
            break;
        case 0xAE29E166:
            Fn_ReadProperty(&p->mUnkC8, in, scope);
            break;
        case 0x5CD1E330:
            Fn_ReadProperty(&p->mUnkB0, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
