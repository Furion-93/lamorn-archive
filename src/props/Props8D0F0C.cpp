// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_71005BA474(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005BA474");
u32 Fn_71008D13C0(CInputStream& in) __asm__("Fn_71008D13C0");
u32 Fn_71008D1400(CInputStream& in) __asm__("Fn_71008D1400");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadStringRefInto3E4060(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");
void Fn_ReadVector3(void* out, CInputStream& in) __asm__("_Z11ReadVector3P10StreamVec3P12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob12 {
    u8 mData[12];
};
struct Blob24 {
    u8 mData[24];
};
struct Blob48 {
    u8 mData[48];
};
struct Blob128 {
    u8 mData[128];
};

struct Props8D0F0C {
    u8 mPadUnk00[0x8];
    Blob24 mUnk08;  // 0x08
    Blob12 mUnk20;  // 0x20
    u8 mPadUnk2C[0x4];
    Blob48 mUnk30;  // 0x30
    Blob128 mUnk60;  // 0x60
    Blob4 mUnkE0;  // 0xE0
    Blob4 mUnkE4;  // 0xE4
    Blob4 mUnkE8;  // 0xE8
    u32 mUnkEC;  // 0xEC
    Blob4 mUnkF0;  // 0xF0
    u32 mUnkF4;  // 0xF4
    Blob4 mUnkF8;  // 0xF8
    Blob4 mUnkFC;  // 0xFC
    Blob4 mUnk100;  // 0x100
    Blob4 mUnk104;  // 0x104
    Blob4 mUnk108;  // 0x108
    Blob1 mUnk10C;  // 0x10C
    Blob1 mUnk10D;  // 0x10D
    Blob1 mUnk10E;  // 0x10E
    Blob1 mUnk10F;  // 0x10F
    Blob1 mUnk110;  // 0x110
    Blob1 mUnk111;  // 0x111
    Blob1 mUnk112;  // 0x112
    Blob1 mUnk113;  // 0x113
    Blob1 mUnk114;  // 0x114
    Blob1 mUnk115;  // 0x115
    Blob1 mUnk116;  // 0x116
};

void Fn_71008D0F0C(Props8D0F0C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008D0F0C");

// 0x71008D0F0C
void Fn_71008D0F0C(Props8D0F0C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x90DC154E:
            p->mUnkF4 = Fn_71008D1400(in);
            break;
        case 0x58D818AB:
            Fn_ReadProperty(&p->mUnkE8, in, scope);
            break;
        case 0xC4D7D10C:
            Fn_ReadBool(&p->mUnk113, in, scope);
            break;
        case 0x231AE548:
            p->mUnkEC = Fn_71008D13C0(in);
            break;
        case 0xB26BCE23:
            Fn_71001E2C20(&p->mUnk30, in, scope);
            break;
        case 0x4C886B62:
            Fn_71005BA474(&p->mUnk60, in, scope);
            break;
        case 0xFE144CE1:
            Fn_ReadProperty(&p->mUnkE4, in, scope);
            break;
        case 0xF2F71ED9:
            Fn_ReadProperty(&p->mUnkE0, in, scope);
            break;
        case 0xD0E451F9:
            Fn_ReadStringRefInto3E4060(&p->mUnk08, in, scope);
            break;
        case 0xA37A80B2:
            Fn_ReadBool(&p->mUnk10D, in, scope);
            break;
        case 0x1B69B0C8:
            Fn_ReadBool(&p->mUnk10E, in, scope);
            break;
        case 0xBADD8B59:
            Fn_ReadProperty(&p->mUnk108, in, scope);
            break;
        case 0x5C089929:
            Fn_ReadBool(&p->mUnk112, in, scope);
            break;
        case 0xB28B5DB0:
            Fn_ReadBool(&p->mUnk110, in, scope);
            break;
        case 0x2E1DF0B8:
            Fn_ReadBool(&p->mUnk115, in, scope);
            break;
        case 0x9CC22AC0:
            Fn_ReadProperty(&p->mUnk104, in, scope);
            break;
        case 0x11ECDCCB:
            Fn_ReadBool(&p->mUnk114, in, scope);
            break;
        case 0xCF31178B:
            Fn_ReadBool(&p->mUnk116, in, scope);
            break;
        case 0x7639EEDF:
            Fn_ReadProperty(&p->mUnkFC, in, scope);
            break;
        case 0x260F918B:
            Fn_ReadBool(&p->mUnk111, in, scope);
            break;
        case 0xB1237D62:
            Fn_ReadBool(&p->mUnk10F, in, scope);
            break;
        case 0x71072F2A:
            Fn_ReadProperty(&p->mUnkF0, in, scope);
            break;
        case 0xB33F6197:
            Fn_ReadProperty(&p->mUnkF8, in, scope);
            break;
        case 0x51F6AB1A:
            {
                Blob12 tmp;
                Fn_ReadVector3(&tmp, in);
                p->mUnk20 = tmp;
            }
            break;
        case 0x0DA660DC:
            Fn_ReadProperty(&p->mUnk100, in, scope);
            break;
        case 0xA73153C9:
            Fn_ReadBool(&p->mUnk10C, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
