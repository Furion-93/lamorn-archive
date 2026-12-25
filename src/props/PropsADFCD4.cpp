// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710087A570(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710087A570");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob16 {
    u8 mData[16];
};

struct PropsADFCD4 {
    u8 mPadUnk00[0x8];
    Blob16 mUnk08;  // 0x08
    Blob4 mUnk18;  // 0x18
    Blob4 mUnk1C;  // 0x1C
    Blob1 mUnk20;  // 0x20
};

void Fn_7100ADFCD4(PropsADFCD4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100ADFCD4");

// 0x7100ADFCD4
void Fn_7100ADFCD4(PropsADFCD4* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x284B7D52:
            Fn_710087A570(&p->mUnk08, in, scope);
            break;
        case 0x4A3B5C38:
            Fn_ReadProperty(&p->mUnk1C, in, scope);
            break;
        case 0x8E9F9DE9:
            Fn_ReadBool(&p->mUnk20, in, scope);
            break;
        case 0xF62BDE06:
            Fn_ReadProperty(&p->mUnk18, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
