// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_710034D318(void* out, CInputStream& in, const void* arg) __asm__("Fn_710034D318");
void Fn_71004B0D4C(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004B0D4C");
void Fn_71004C7AD8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004C7AD8");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadStringRefInto3E4060(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob24 {
    u8 mData[24];
};
struct Blob48 {
    u8 mData[48];
};
struct Blob232 {
    u8 mData[232];
};
struct Blob264 {
    u8 mData[264];
};

struct PropsAE0D2C {
    u8 mPadUnk00[0x8];
    Blob24 mUnk08;  // 0x08
    Blob24 mUnk20;  // 0x20
    Blob232 mUnk38;  // 0x38
    Blob48 mUnk120;  // 0x120
    Blob48 mUnk150;  // 0x150
    Blob48 mUnk180;  // 0x180
    Blob48 mUnk1B0;  // 0x1B0
    Blob24 mUnk1E0;  // 0x1E0
    Blob24 mUnk1F8;  // 0x1F8
    Blob48 mUnk210;  // 0x210
    Blob264 mUnk240;  // 0x240
    Blob48 mUnk348;  // 0x348
    Blob24 mUnk378;  // 0x378
    Blob24 mUnk390;  // 0x390
    Blob48 mUnk3A8;  // 0x3A8
    Blob264 mUnk3D8;  // 0x3D8
    Blob48 mUnk4E0;  // 0x4E0
    Blob48 mUnk510;  // 0x510
    Blob48 mUnk540;  // 0x540
    Blob4 mUnk570;  // 0x570
    Blob4 mUnk574;  // 0x574
    Blob4 mUnk578;  // 0x578
    Blob4 mUnk57C;  // 0x57C
    Blob4 mUnk580;  // 0x580
    Blob4 mUnk584;  // 0x584
    Blob4 mUnk588;  // 0x588
    Blob4 mUnk58C;  // 0x58C
    Blob4 mUnk590;  // 0x590
    Blob4 mUnk594;  // 0x594
    Blob4 mUnk598;  // 0x598
    Blob4 mUnk59C;  // 0x59C
    Blob1 mUnk5A0;  // 0x5A0
    Blob1 mUnk5A1;  // 0x5A1
};

void Fn_7100AE0D2C(PropsAE0D2C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100AE0D2C");

// 0x7100AE0D2C
void Fn_7100AE0D2C(PropsAE0D2C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x30EA3DE2:
            Fn_71001E2C20(&p->mUnk348, in, scope);
            break;
        case 0x80882CE5:
            Fn_71001E2C20(&p->mUnk4E0, in, scope);
            break;
        case 0xD3EBA95A:
            Fn_71001E2C20(&p->mUnk1B0, in, scope);
            break;
        case 0x0BE1B812:
            Fn_ReadProperty(&p->mUnk588, in, scope);
            break;
        case 0x79000D37:
            Fn_71001E2C20(&p->mUnk120, in, scope);
            break;
        case 0xB385CB6E:
            Fn_71001E2C20(&p->mUnk180, in, scope);
            break;
        case 0xF29071C5:
            Fn_71004C7AD8(&p->mUnk3A8, in, scope);
            break;
        case 0x020A9511:
            Fn_710034D318(&p->mUnk240, in, *(void* const*)&scope);
            break;
        case 0x927E1380:
            Fn_ReadProperty(&p->mUnk584, in, scope);
            break;
        case 0xE34D8D22:
            Fn_710034D318(&p->mUnk3D8, in, *(void* const*)&scope);
            break;
        case 0x2146CB47:
            Fn_71004B0D4C(&p->mUnk38, in, scope);
            break;
        case 0x39EED475:
            Fn_71001E2C20(&p->mUnk510, in, scope);
            break;
        case 0x21AEA182:
            Fn_71001E2C20(&p->mUnk150, in, scope);
            break;
        case 0x946CD18F:
            Fn_71004C7AD8(&p->mUnk210, in, scope);
            break;
        case 0xEAEC0336:
            Fn_71001E2C20(&p->mUnk540, in, scope);
            break;
        case 0xFB012123:
            Fn_ReadProperty(&p->mUnk574, in, scope);
            break;
        case 0x34F04A02:
            Fn_ReadStringRefInto3E4060(&p->mUnk1E0, in, scope);
            break;
        case 0xCE05CA6C:
            Fn_ReadStringRefInto3E4060(&p->mUnk20, in, scope);
            break;
        case 0x69380A8F:
            Fn_ReadProperty(&p->mUnk594, in, scope);
            break;
        case 0xC18C25B8:
            Fn_ReadBool(&p->mUnk5A1, in, scope);
            break;
        case 0xEBD04912:
            Fn_ReadStringRefInto3E4060(&p->mUnk1F8, in, scope);
            break;
        case 0xF82DDF6B:
            Fn_ReadStringRefInto3E4060(&p->mUnk390, in, scope);
            break;
        case 0x89F29534:
            Fn_ReadProperty(&p->mUnk58C, in, scope);
            break;
        case 0x12185888:
            Fn_ReadProperty(&p->mUnk57C, in, scope);
            break;
        case 0x917EFE13:
            Fn_ReadProperty(&p->mUnk570, in, scope);
            break;
        case 0xD7207645:
            Fn_ReadStringRefInto3E4060(&p->mUnk378, in, scope);
            break;
        case 0x17E474FD:
            Fn_ReadBool(&p->mUnk5A0, in, scope);
            break;
        case 0x3711BD2C:
            Fn_ReadProperty(&p->mUnk578, in, scope);
            break;
        case 0x31343668:
            Fn_ReadProperty(&p->mUnk59C, in, scope);
            break;
        case 0x34437276:
            Fn_ReadProperty(&p->mUnk580, in, scope);
            break;
        case 0xCB4FD629:
            Fn_ReadStringRefInto3E4060(&p->mUnk08, in, scope);
            break;
        case 0x625E1535:
            Fn_ReadProperty(&p->mUnk590, in, scope);
            break;
        case 0xBE36F136:
            Fn_ReadProperty(&p->mUnk598, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
