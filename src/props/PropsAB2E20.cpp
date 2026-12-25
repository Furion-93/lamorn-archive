// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
void Fn_71003F4FA0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003F4FA0");
void Fn_71006F2860(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71006F2860");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
u32 Fn_ReadEnum6DD4E0(CInputStream& in) __asm__("_Z14ReadEnum6DD4E0R12CInputStream");
void Fn_ReadProperties450F94(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadStringRefInto3E4060(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob8 {
    u8 mData[8];
};
struct Blob24 {
    u8 mData[24];
};
struct Blob32 {
    u8 mData[32];
};
struct Blob48 {
    u8 mData[48];
};

struct PropsAB2E20 {
    u8 mPadUnk00[0x8];
    Blob32 mUnk08;  // 0x08
    Blob8 mUnk28;  // 0x28
    Blob32 mUnk30;  // 0x30
    Blob24 mUnk50;  // 0x50
    Blob24 mUnk68;  // 0x68
    Blob24 mUnk80;  // 0x80
    Blob48 mUnk98;  // 0x98
    Blob4 mUnkC8;  // 0xC8
    Blob4 mUnkCC;  // 0xCC
    u32 mUnkD0;  // 0xD0
    Blob4 mUnkD4;  // 0xD4
    Blob4 mUnkD8;  // 0xD8
    Blob4 mUnkDC;  // 0xDC
    Blob4 mUnkE0;  // 0xE0
    Blob4 mUnkE4;  // 0xE4
    Blob1 mUnkE8;  // 0xE8
};

void Fn_7100AB2E20(PropsAB2E20* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100AB2E20");

// 0x7100AB2E20
void Fn_7100AB2E20(PropsAB2E20* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xA7DE3E29:
            Fn_ReadProperty(&p->mUnkE0, in, scope);
            break;
        case 0x4CB11FD7:
            Fn_ReadProperties450F94(&p->mUnk28, in, scope);
            break;
        case 0xDE77905C:
            Fn_71001E2C20(&p->mUnk98, in, scope);
            break;
        case 0x61BA3FC6:
            Fn_71003628D0(&p->mUnkE4, in, scope);
            break;
        case 0x89473BA5:
            Fn_71003F4FA0(&p->mUnk30, in, scope);
            break;
        case 0xE8B98200:
            Fn_ReadBool(&p->mUnkE8, in, scope);
            break;
        case 0xD04EE8D3:
            Fn_71003628D0(&p->mUnkCC, in, scope);
            break;
        case 0x619892EE:
            Fn_71006F2860(&p->mUnk08, in, scope);
            break;
        case 0xF63CE101:
            Fn_ReadStringRefInto3E4060(&p->mUnk50, in, scope);
            break;
        case 0x1530B4EB:
            Fn_ReadProperty(&p->mUnkDC, in, scope);
            break;
        case 0x9514E016:
            Fn_ReadProperty(&p->mUnkD8, in, scope);
            break;
        case 0xE1799AC0:
            Fn_71003628D0(&p->mUnkD4, in, scope);
            break;
        case 0xB4994C61:
            p->mUnkD0 = Fn_ReadEnum6DD4E0(in);
            break;
        case 0x6B8272C9:
            Fn_71003628D0(&p->mUnkC8, in, scope);
            break;
        case 0xEB551073:
            Fn_ReadStringRefInto3E4060(&p->mUnk80, in, scope);
            break;
        case 0x0AE2E4AF:
            Fn_ReadStringRefInto3E4060(&p->mUnk68, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
