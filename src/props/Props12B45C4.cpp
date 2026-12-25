// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71012B1040(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71012B1040");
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

struct Props12B45C4 {
    u8 mPadUnk00[0x8];
    Blob16 mUnk08;  // 0x08
    Blob16 mUnk18;  // 0x18
    Blob16 mUnk28;  // 0x28
    Blob4 mUnk38;  // 0x38
    Blob4 mUnk3C;  // 0x3C
    Blob4 mUnk40;  // 0x40
    Blob4 mUnk44;  // 0x44
    Blob4 mUnk48;  // 0x48
    Blob4 mUnk4C;  // 0x4C
    Blob4 mUnk50;  // 0x50
    Blob4 mUnk54;  // 0x54
    Blob4 mUnk58;  // 0x58
    Blob4 mUnk5C;  // 0x5C
    Blob4 mUnk60;  // 0x60
    Blob4 mUnk64;  // 0x64
    Blob1 mUnk68;  // 0x68
};

void Fn_71012B45C4(Props12B45C4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71012B45C4");

// 0x71012B45C4
void Fn_71012B45C4(Props12B45C4* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x8DF4BC93:
            Fn_ReadProperty(&p->mUnk3C, in, scope);
            break;
        case 0x005C300B:
            Fn_ReadProperty(&p->mUnk48, in, scope);
            break;
        case 0xCE581237:
            Fn_71012B1040(&p->mUnk08, in, scope);
            break;
        case 0x5E776628:
            Fn_ReadProperty(&p->mUnk5C, in, scope);
            break;
        case 0xB4413710:
            Fn_ReadProperty(&p->mUnk60, in, scope);
            break;
        case 0x30BD0290:
            Fn_ReadProperty(&p->mUnk68, in, scope);
            break;
        case 0xDA4E90CF:
            Fn_ReadProperty(&p->mUnk38, in, scope);
            break;
        case 0x7C52D839:
            Fn_ReadProperty(&p->mUnk54, in, scope);
            break;
        case 0x879C632A:
            Fn_ReadProperty(&p->mUnk40, in, scope);
            break;
        case 0xEF1F7FDF:
            Fn_ReadProperty(&p->mUnk58, in, scope);
            break;
        case 0xC605C4A7:
            Fn_71012B1040(&p->mUnk28, in, scope);
            break;
        case 0x53A4A328:
            Fn_ReadProperty(&p->mUnk50, in, scope);
            break;
        case 0xA18DF252:
            Fn_ReadProperty(&p->mUnk64, in, scope);
            break;
        case 0x308891C7:
            Fn_71012B1040(&p->mUnk18, in, scope);
            break;
        case 0xD5804B2A:
            Fn_ReadProperty(&p->mUnk4C, in, scope);
            break;
        case 0x5EA51667:
            Fn_ReadProperty(&p->mUnk44, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
