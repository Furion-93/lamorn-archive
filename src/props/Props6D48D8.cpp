// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
u32 Fn_71006D4BE0(CInputStream& in) __asm__("Fn_71006D4BE0");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadProperties6D4D98(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties6D4D98P16Properties6D4D98R12CInputStreamRK14LooseDataScope");
void Fn_ReadSharedRefGot(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z16ReadSharedRefGotP10TSharedPtrIvEP12CInputStreamPv");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob16 {
    u8 mData[16];
};
struct Blob20 {
    u8 mData[20];
};

struct Props6D48D8 {
    Blob20 mUnk00;  // 0x00
    u8 mPadUnk14[0x4];
    Blob16 mUnk18;  // 0x18
    Blob4 mUnk28;  // 0x28
    u32 mUnk2C;  // 0x2C
    Blob1 mUnk30;  // 0x30
    Blob1 mUnk31;  // 0x31
    Blob1 mUnk32;  // 0x32
    Blob1 mUnk33;  // 0x33
    Blob1 mUnk34;  // 0x34
    Blob1 mUnk35;  // 0x35
    Blob1 mUnk36;  // 0x36
};

void ReadProps6D48D8(Props6D48D8* p, CInputStream& in, const LooseDataScope& scope);

// 0x71006D48D8
void ReadProps6D48D8(Props6D48D8* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xDF3A6E9F:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk00 = tmp;
            }
            break;
        case 0xAFFC921B:
            Fn_ReadBool(&p->mUnk34, in, scope);
            break;
        case 0x4FEAFF1C:
            Fn_ReadBool(&p->mUnk36, in, scope);
            break;
        case 0xF6CFF39D:
            Fn_ReadBool(&p->mUnk30, in, scope);
            break;
        case 0xDDBB8D33:
            Fn_ReadBool(&p->mUnk33, in, scope);
            break;
        case 0x2CB16ECE:
            Fn_ReadProperties6D4D98(&p->mUnk28, in, scope);
            break;
        case 0xC34F5AF8:
            p->mUnk2C = Fn_71006D4BE0(in);
            break;
        case 0xF592BAF7:
            Fn_ReadBool(&p->mUnk35, in, scope);
            break;
        case 0xEC4CE1B5:
            Fn_ReadSharedRefGot(&p->mUnk18, in, scope);
            break;
        case 0xF7989F1E:
            Fn_ReadBool(&p->mUnk32, in, scope);
            break;
        case 0xAAACD839:
            Fn_ReadBool(&p->mUnk31, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
