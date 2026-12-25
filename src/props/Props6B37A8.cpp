// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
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

struct Props6B37A8 {
    u8 mPadUnk00[0x8];
    Blob16 mUnk08;  // 0x08
    Blob4 mUnk18;  // 0x18
    Blob4 mUnk1C;  // 0x1C
    Blob4 mUnk20;  // 0x20
    Blob1 mUnk24;  // 0x24
    Blob1 mUnk25;  // 0x25
};

void Fn_71006B37A8(Props6B37A8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71006B37A8");

// 0x71006B37A8
void Fn_71006B37A8(Props6B37A8* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xE7F69660:
            Fn_ReadProperty(&p->mUnk20, in, scope);
            break;
        case 0x2B36E931:
            Fn_ReadSharedById(&p->mUnk08, in, scope);
            break;
        case 0x145162E8:
            Fn_ReadProperty(&p->mUnk1C, in, scope);
            break;
        case 0x5B1142F2:
            Fn_ReadProperty(&p->mUnk18, in, scope);
            break;
        case 0xED2F2926:
            Fn_ReadBool(&p->mUnk24, in, scope);
            break;
        case 0xDE8DC69D:
            Fn_ReadBool(&p->mUnk25, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
