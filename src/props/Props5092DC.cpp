// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_7100144F8C(void* out, CInputStream& in) __asm__("Fn_7100144F8C");
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
void Fn_710050AAD0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710050AAD0");
void Fn_ReadFlagProperties(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z18ReadFlagPropertiesP14FlagPropertiesR12CInputStream");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadProperties509580(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties509580P16Properties509580R12CInputStreamRK14LooseDataScope");
void Fn_ReadProperties509668(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties509668P16Properties509668R12CInputStreamRK14LooseDataScope");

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
struct Blob32 {
    u8 mData[32];
};

struct Props5092DC {
    u8 mPadUnk00[0x8];
    Blob16 mUnk08;  // 0x08
    Blob32 mUnk18;  // 0x18
    Blob4 mUnk38;  // 0x38
    Blob20 mUnk3C;  // 0x3C
    Blob8 mUnk50;  // 0x50
    Blob20 mUnk58;  // 0x58
    Blob1 mUnk6C;  // 0x6C
};

void ReadProps5092DC(Props5092DC* p, CInputStream& in, const LooseDataScope& scope);

// 0x71005092DC
void ReadProps5092DC(Props5092DC* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xE8BDC12B:
            {
                Blob16 tmp;
                Fn_7100144F8C(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0xC88CFE7C:
            Fn_ReadFlagProperties(&p->mUnk3C, in, scope);
            break;
        case 0x7721158B:
            Fn_ReadProperties509668(&p->mUnk50, in, scope);
            break;
        case 0xBA315753:
            Fn_ReadProperties509580(&p->mUnk38, in, scope);
            break;
        case 0xF3D60361:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk58 = tmp;
            }
            break;
        case 0x47DBAF53:
            Fn_71003628D0(&p->mUnk6C, in, scope);
            break;
        case 0xFE69F600:
            Fn_710050AAD0(&p->mUnk18, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
