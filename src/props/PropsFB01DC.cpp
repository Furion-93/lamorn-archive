// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_7100144F8C(void* out, CInputStream& in) __asm__("Fn_7100144F8C");
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
void Fn_7100825110(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100825110");
u32 Fn_7101032790(CInputStream& in) __asm__("Fn_7101032790");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadProperties450F94(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");
void Fn_ReadProperties553CC4(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties553CC4P16Properties553CC4R12CInputStreamRK14LooseDataScope");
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
struct Blob12 {
    u8 mData[12];
};
struct Blob16 {
    u8 mData[16];
};
struct Blob20 {
    u8 mData[20];
};
struct Blob24 {
    u8 mData[24];
};
struct Blob32 {
    u8 mData[32];
};

struct PropsFB01DC {
    u8 mPadUnk00[0x8];
    Blob8 mUnk08;  // 0x08
    Blob32 mUnk10;  // 0x10
    Blob24 mUnk30;  // 0x30
    Blob24 mUnk48;  // 0x48
    Blob32 mUnk60;  // 0x60
    Blob12 mUnk80;  // 0x80
    Blob20 mUnk8C;  // 0x8C
    Blob16 mUnkA0;  // 0xA0
    Blob4 mUnkB0;  // 0xB0
    Blob4 mUnkB4;  // 0xB4
    Blob4 mUnkB8;  // 0xB8
    Blob4 mUnkBC;  // 0xBC
    Blob4 mUnkC0;  // 0xC0
    Blob4 mUnkC4;  // 0xC4
    Blob4 mUnkC8;  // 0xC8
    Blob4 mUnkCC;  // 0xCC
    u32 mUnkD0;  // 0xD0
    Blob4 mUnkD4;  // 0xD4
    Blob4 mUnkD8;  // 0xD8
    Blob4 mUnkDC;  // 0xDC
    Blob1 mUnkE0;  // 0xE0
    Blob1 mUnkE1;  // 0xE1
    Blob1 mUnkE2;  // 0xE2
    Blob1 mUnkE3;  // 0xE3
    Blob1 mUnkE4;  // 0xE4
    Blob1 mUnkE5;  // 0xE5
    Blob1 mUnkE6;  // 0xE6
    Blob1 mUnkE7;  // 0xE7
    Blob1 mUnkE8;  // 0xE8
    Blob1 mUnkE9;  // 0xE9
};

void Fn_7100FB01DC(PropsFB01DC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100FB01DC");

// 0x7100FB01DC
void Fn_7100FB01DC(PropsFB01DC* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xA401EEF3:
            p->mUnkD0 = Fn_7101032790(in);
            break;
        case 0x6BE9D148:
            Fn_ReadBool(&p->mUnkE4, in, scope);
            break;
        case 0x97728FC3:
            Fn_ReadProperty(&p->mUnkDC, in, scope);
            break;
        case 0x463A26D3:
            Fn_ReadProperty(&p->mUnkBC, in, scope);
            break;
        case 0xD659D8D6:
            Fn_ReadProperty(&p->mUnkC0, in, scope);
            break;
        case 0x71223F83:
            Fn_71003628D0(&p->mUnkB0, in, scope);
            break;
        case 0x831844E2:
            Fn_ReadBool(&p->mUnkE5, in, scope);
            break;
        case 0x0E2B391C:
            Fn_ReadStringRefInto3E4060(&p->mUnk30, in, scope);
            break;
        case 0xB7928E33:
            Fn_ReadBool(&p->mUnkE9, in, scope);
            break;
        case 0x6E62A30E:
            Fn_ReadProperty(&p->mUnkD8, in, scope);
            break;
        case 0x9D74C719:
            {
                Blob16 tmp;
                Fn_7100144F8C(&tmp, in);
                p->mUnkA0 = tmp;
            }
            break;
        case 0x5D110DC5:
            Fn_ReadBool(&p->mUnkE6, in, scope);
            break;
        case 0xECBD4AB5:
            Fn_ReadProperty(&p->mUnkCC, in, scope);
            break;
        case 0x7E6277BE:
            Fn_ReadProperties553CC4(&p->mUnk80, in, scope);
            break;
        case 0xA0B4C4A5:
            Fn_ReadStringRefInto3E4060(&p->mUnk48, in, scope);
            break;
        case 0x6515AE39:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk8C = tmp;
            }
            break;
        case 0x902C72CC:
            Fn_ReadBool(&p->mUnkE8, in, scope);
            break;
        case 0x44EA3022:
            Fn_ReadProperty(&p->mUnkC8, in, scope);
            break;
        case 0xC6C5E4C4:
            Fn_ReadProperty(&p->mUnkC4, in, scope);
            break;
        case 0x7099C7BE:
            Fn_ReadBool(&p->mUnkE0, in, scope);
            break;
        case 0x8188A880:
            Fn_ReadProperties450F94(&p->mUnk08, in, scope);
            break;
        case 0x8270BC79:
            Fn_ReadBool(&p->mUnkE3, in, scope);
            break;
        case 0xEEA33A0B:
            Fn_7100825110(&p->mUnk10, in, scope);
            break;
        case 0xF160FD0A:
            Fn_71003628D0(&p->mUnkB4, in, scope);
            break;
        case 0xB2BC8A42:
            Fn_ReadProperty(&p->mUnkB8, in, scope);
            break;
        case 0x6D9AC985:
            Fn_ReadBool(&p->mUnkE7, in, scope);
            break;
        case 0x98B00D92:
            Fn_ReadBool(&p->mUnkE1, in, scope);
            break;
        case 0x491214F7:
            Fn_ReadBool(&p->mUnkE2, in, scope);
            break;
        case 0xE41B1616:
            Fn_7100825110(&p->mUnk60, in, scope);
            break;
        case 0x760B48F4:
            Fn_ReadProperty(&p->mUnkD4, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
