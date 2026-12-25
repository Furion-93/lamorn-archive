// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_7100144F8C(void* out, CInputStream& in) __asm__("Fn_7100144F8C");
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
void Fn_710053AAFC(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710053AAFC");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadProperties450F94(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadStringRefInto3E4060(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob8 {
    u8 mData[8];
};
struct Blob16 {
    u8 mData[16];
};
struct Blob20 {
    u8 mData[20];
};
struct Blob24 {
    u8 mData[24];
};
struct Blob880 {
    u8 mData[880];
};

struct PropsBD7314 {
    u8 mPadUnk00[0x8];
    Blob880 mUnk08;  // 0x08
    Blob880 mUnk378;  // 0x378
    Blob8 mUnk6E8;  // 0x6E8
    Blob16 mUnk6F0;  // 0x6F0
    Blob16 mUnk700;  // 0x700
    Blob20 mUnk710;  // 0x710
    Blob20 mUnk724;  // 0x724
    Blob20 mUnk738;  // 0x738
    u8 mPadUnk74C[0x4];
    Blob24 mUnk750;  // 0x750
    Blob4 mUnk768;  // 0x768
    Blob4 mUnk76C;  // 0x76C
    Blob4 mUnk770;  // 0x770
    Blob1 mUnk774;  // 0x774
};

void ReadPropsBD7314(PropsBD7314* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100BD7314
void ReadPropsBD7314(PropsBD7314* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x6A1BA15E:
            Fn_710053AAFC(&p->mUnk08, in, scope);
            break;
        case 0x8CDFA9EF:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk724 = tmp;
            }
            break;
        case 0x7CE44F00:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk738 = tmp;
            }
            break;
        case 0x3E22D616:
            {
                Blob16 tmp;
                Fn_7100144F8C(&tmp, in);
                p->mUnk700 = tmp;
            }
            break;
        case 0xF5CAA637:
            Fn_710053AAFC(&p->mUnk378, in, scope);
            break;
        case 0x84B09200:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk710 = tmp;
            }
            break;
        case 0x4AF332F5:
            Fn_ReadProperties450F94(&p->mUnk6E8, in, scope);
            break;
        case 0x6EFE89FD:
            {
                Blob16 tmp;
                Fn_7100144F8C(&tmp, in);
                p->mUnk6F0 = tmp;
            }
            break;
        case 0x5F4C20D1:
            Fn_ReadStringRefInto3E4060(&p->mUnk750, in, scope);
            break;
        case 0x810DAEF9:
            Fn_ReadProperty(&p->mUnk770, in, scope);
            break;
        case 0x7BF168FE:
            Fn_ReadBool(&p->mUnk774, in, scope);
            break;
        case 0x0848107E:
            Fn_ReadProperty(&p->mUnk768, in, scope);
            break;
        case 0x9588437C:
            Fn_71003628D0(&p->mUnk76C, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
