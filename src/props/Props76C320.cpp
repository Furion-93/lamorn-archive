// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperties4BBB84(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties4BBB84P16Properties4BBB84R12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadProps76C5C4(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps76C5C4P11Props76C5C4R12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob8 {
    u8 mData[8];
};
struct Blob20 {
    u8 mData[20];
};

struct Props76C320 {
    u8 mPadUnk00[0x8];
    Blob20 mUnk08;  // 0x08
    Blob8 mUnk1C;  // 0x1C
    Blob4 mUnk24;  // 0x24
    Blob1 mUnk28;  // 0x28
    Blob1 mUnk29;  // 0x29
    bool mUnk2A;  // 0x2A
};

void ReadProps76C320(Props76C320* p, CInputStream& in, const LooseDataScope& scope);

// 0x710076C320
void ReadProps76C320(Props76C320* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xDECAB5EE:
            Fn_ReadProperties4BBB84(&p->mUnk1C, in, scope);
            break;
        case 0x1C3663CE:
            p->mUnk2A = ReadBoolHot(in);
            break;
        case 0xD71B1FA3:
            Fn_ReadProps76C5C4(&p->mUnk08, in, scope);
            break;
        case 0x3A1D0B42:
            Fn_ReadProperty(&p->mUnk24, in, scope);
            break;
        case 0x76303E11:
            Fn_ReadBool(&p->mUnk28, in, scope);
            break;
        case 0x1FC471B7:
            Fn_ReadBool(&p->mUnk29, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
