// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
u8 Fn_71004959B0(CInputStream& in) __asm__("Fn_71004959B0");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadProperties5B9130(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties5B9130P16Properties5B9130R12CInputStreamRK14LooseDataScope");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob20 {
    u8 mData[20];
};
struct Blob48 {
    u8 mData[48];
};
struct Blob84 {
    u8 mData[84];
};

struct Props5B8D58 {
    Blob20 mUnk00;  // 0x00
    Blob84 mUnk14;  // 0x14
    Blob48 mUnk68;  // 0x68
    Blob48 mUnk98;  // 0x98
    u8 mUnkC8;  // 0xC8
    u8 mPadUnkC9[0x3];
    Blob1 mUnkCC;  // 0xCC
};

void ReadProps5B8D58(Props5B8D58* p, CInputStream& in, const LooseDataScope& scope);

// 0x71005B8D58
void ReadProps5B8D58(Props5B8D58* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xC0272A59:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk00 = tmp;
            }
            break;
        case 0x87E04ABF:
            Fn_ReadProperties5B9130(&p->mUnk14, in, scope);
            break;
        case 0xDF13220E:
            Fn_71001E2C20(&p->mUnk98, in, scope);
            break;
        case 0x1732F839:
            Fn_71001E2C20(&p->mUnk68, in, scope);
            break;
        case 0x65DD327E:
            Fn_ReadProperty(&p->mUnkCC, in, scope);
            break;
        case 0x5AD5E8A0:
            p->mUnkC8 = Fn_71004959B0(in);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
