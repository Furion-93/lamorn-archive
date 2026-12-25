// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_7100962F60(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100962F60");
void Fn_7100963100(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100963100");
void Fn_71009632A0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009632A0");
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
struct Blob48 {
    u8 mData[48];
};

struct Props962CC4 {
    u8 mPadUnk00[0x8];
    Blob16 mUnk08;  // 0x08
    Blob16 mUnk18;  // 0x18
    Blob16 mUnk28;  // 0x28
    Blob16 mUnk38;  // 0x38
    Blob48 mUnk48;  // 0x48
    Blob48 mUnk78;  // 0x78
    Blob4 mUnkA8;  // 0xA8
    Blob4 mUnkAC;  // 0xAC
    Blob4 mUnkB0;  // 0xB0
    Blob4 mUnkB4;  // 0xB4
    Blob4 mUnkB8;  // 0xB8
    Blob1 mUnkBC;  // 0xBC
    Blob1 mUnkBD;  // 0xBD
};

void Fn_7100962CC4(Props962CC4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100962CC4");

// 0x7100962CC4
void Fn_7100962CC4(Props962CC4* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x437265AD:
            Fn_ReadProperty(&p->mUnkAC, in, scope);
            break;
        case 0xD3BDE9F1:
            Fn_71009632A0(&p->mUnk38, in, scope);
            break;
        case 0x68FBDACA:
            Fn_7100962F60(&p->mUnk08, in, scope);
            break;
        case 0x103030A5:
            Fn_ReadProperty(&p->mUnkA8, in, scope);
            break;
        case 0xA0DEA712:
            Fn_71001E2C20(&p->mUnk48, in, scope);
            break;
        case 0x23AD0796:
            Fn_ReadProperty(&p->mUnkB4, in, scope);
            break;
        case 0x342293BC:
            Fn_ReadProperty(&p->mUnkB8, in, scope);
            break;
        case 0xB582C37B:
            Fn_ReadProperty(&p->mUnkB0, in, scope);
            break;
        case 0x59FEC8A7:
            Fn_7100962F60(&p->mUnk18, in, scope);
            break;
        case 0x6B32965C:
            Fn_71001E2C20(&p->mUnk78, in, scope);
            break;
        case 0xD5F1C8D0:
            Fn_7100963100(&p->mUnk28, in, scope);
            break;
        case 0x1BA3D091:
            Fn_ReadBool(&p->mUnkBD, in, scope);
            break;
        case 0x9CB62EF2:
            Fn_ReadBool(&p->mUnkBC, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
