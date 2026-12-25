// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadProps7FBC18(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps7FBC18P11Props7FBC18R12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob48 {
    u8 mData[48];
};
struct Blob128 {
    u8 mData[128];
};

struct PropsA79944 {
    u8 mPadUnk00[0x8];
    Blob128 mUnk08;  // 0x08
    Blob48 mUnk88;  // 0x88
    Blob48 mUnkB8;  // 0xB8
    Blob48 mUnkE8;  // 0xE8
    Blob4 mUnk118;  // 0x118
    Blob4 mUnk11C;  // 0x11C
    Blob4 mUnk120;  // 0x120
    Blob4 mUnk124;  // 0x124
    Blob4 mUnk128;  // 0x128
    Blob4 mUnk12C;  // 0x12C
    Blob1 mUnk130;  // 0x130
};

void Fn_7100A79944(PropsA79944* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A79944");

// 0x7100A79944
void Fn_7100A79944(PropsA79944* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x74A3CDF6:
            Fn_71001E2C20(&p->mUnkB8, in, scope);
            break;
        case 0x0F0D1707:
            Fn_ReadProperty(&p->mUnk128, in, scope);
            break;
        case 0x32CEBCDC:
            Fn_71001E2C20(&p->mUnkE8, in, scope);
            break;
        case 0xCFEA18BC:
            Fn_ReadProps7FBC18(&p->mUnk08, in, scope);
            break;
        case 0x501D9BB7:
            Fn_ReadProperty(&p->mUnk118, in, scope);
            break;
        case 0xE15E9AE4:
            Fn_71001E2C20(&p->mUnk88, in, scope);
            break;
        case 0x27185C3C:
            Fn_ReadProperty(&p->mUnk120, in, scope);
            break;
        case 0xC1E71F2C:
            Fn_ReadProperty(&p->mUnk124, in, scope);
            break;
        case 0x45CC36A9:
            Fn_ReadProperty(&p->mUnk11C, in, scope);
            break;
        case 0xD50AFA1D:
            Fn_ReadProperty(&p->mUnk12C, in, scope);
            break;
        case 0x282B6AD5:
            Fn_ReadProperty(&p->mUnk130, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
