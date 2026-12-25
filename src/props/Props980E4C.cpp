// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_710061A140(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710061A140");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadSharedById(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z14ReadSharedByIdP10TSharedPtrI12SharedObjectER12CInputStreamPv");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob16 {
    u8 mData[16];
};
struct Blob32 {
    u8 mData[32];
};
struct Blob48 {
    u8 mData[48];
};

struct Props980E4C {
    u8 mPadUnk00[0x8];
    Blob16 mUnk08;  // 0x08
    Blob32 mUnk18;  // 0x18
    Blob48 mUnk38;  // 0x38
    Blob4 mUnk68;  // 0x68
    Blob1 mUnk6C;  // 0x6C
};

void Fn_7100980E4C(Props980E4C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100980E4C");

// 0x7100980E4C
void Fn_7100980E4C(Props980E4C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x1B7C76E9:
            Fn_ReadBool(&p->mUnk6C, in, scope);
            break;
        case 0xA1E49E96:
            Fn_ReadSharedById(&p->mUnk08, in, scope);
            break;
        case 0xDED556F0:
            Fn_71001E2C20(&p->mUnk38, in, scope);
            break;
        case 0x5AFCDEE4:
            Fn_710061A140(&p->mUnk18, in, scope);
            break;
        case 0xB260B13D:
            Fn_ReadProperty(&p->mUnk68, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
