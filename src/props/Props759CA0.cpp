// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
void Fn_71006E70E0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71006E70E0");
void Fn_7100759F18(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100759F18");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob24 {
    u8 mData[24];
};
struct Blob264 {
    u8 mData[264];
};

struct Props759CA0 {
    u8 mPadUnk00[0x8];
    Blob264 mUnk08;  // 0x08
    Blob24 mUnk110;  // 0x110
    Blob4 mUnk128;  // 0x128
    Blob4 mUnk12C;  // 0x12C
    Blob1 mUnk130;  // 0x130
    Blob1 mUnk131;  // 0x131
    Blob1 mUnk132;  // 0x132
};

void ReadProps759CA0(Props759CA0* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100759CA0
void ReadProps759CA0(Props759CA0* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x41560F1D:
            Fn_71006E70E0(&p->mUnk08, in, scope);
            break;
        case 0x50B083E7:
            Fn_7100759F18(&p->mUnk110, in, scope);
            break;
        case 0xAD2F4E51:
            Fn_ReadBool(&p->mUnk130, in, scope);
            break;
        case 0x912BB33F:
            Fn_71003628D0(&p->mUnk128, in, scope);
            break;
        case 0x4325B644:
            Fn_ReadBool(&p->mUnk131, in, scope);
            break;
        case 0x7168B8BE:
            Fn_ReadBool(&p->mUnk132, in, scope);
            break;
        case 0x2D8040A1:
            Fn_ReadProperty(&p->mUnk12C, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
