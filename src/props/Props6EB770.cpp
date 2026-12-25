// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob20 {
    u8 mData[20];
};

struct Props6EB770 {
    Blob20 mUnk00;  // 0x00
    u32 mUnk14;  // 0x14
    Blob4 mUnk18;  // 0x18
    Blob4 mUnk1C;  // 0x1C
    Blob1 mUnk20;  // 0x20
    Blob1 mUnk21;  // 0x21
    Blob1 mUnk22;  // 0x22
    Blob1 mUnk23;  // 0x23
};

void ReadProps6EB770(Props6EB770* p, CInputStream& in, const LooseDataScope& scope);

// 0x71006EB770
void ReadProps6EB770(Props6EB770* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xD5C03A13:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk00 = tmp;
            }
            break;
        case 0x53AEE817:
            p->mUnk14 = ReadLongHot(in);
            break;
        case 0x28F6AD10:
            Fn_ReadProperty(&p->mUnk1C, in, scope);
            break;
        case 0xB8037596:
            Fn_ReadBool(&p->mUnk22, in, scope);
            break;
        case 0x38097E82:
            Fn_ReadBool(&p->mUnk23, in, scope);
            break;
        case 0x221A0DC8:
            Fn_ReadProperty(&p->mUnk18, in, scope);
            break;
        case 0xC3B749CA:
            Fn_ReadBool(&p->mUnk20, in, scope);
            break;
        case 0x8C586067:
            Fn_ReadBool(&p->mUnk21, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
