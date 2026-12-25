// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71004509A8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004509A8");
void Fn_71007071B0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007071B0");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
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
struct Blob20 {
    u8 mData[20];
};
struct Blob24 {
    u8 mData[24];
};
struct Blob60 {
    u8 mData[60];
};
struct Blob128 {
    u8 mData[128];
};

struct PropsC9D5F4 {
    Blob24 mUnk00;  // 0x00
    Blob12 mUnk18;  // 0x18
    u8 mPadUnk24[0x4];
    Blob128 mUnk28;  // 0x28
    Blob60 mUnkA8;  // 0xA8
    Blob20 mUnkE4;  // 0xE4
    Blob24 mUnkF8;  // 0xF8
    Blob4 mUnk110;  // 0x110
    Blob1 mUnk114;  // 0x114
    Blob1 mUnk115;  // 0x115
    Blob1 mUnk116;  // 0x116
    Blob1 mUnk117;  // 0x117
};

void Fn_7100C9D5F4(PropsC9D5F4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100C9D5F4");

// 0x7100C9D5F4
void Fn_7100C9D5F4(PropsC9D5F4* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x2251C1A5:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnkE4 = tmp;
            }
            break;
        case 0x9D4F341C:
            Fn_ReadStringRefInto3E4060(&p->mUnk00, in, scope);
            break;
        case 0x76705A72:
            Fn_ReadBool(&p->mUnk114, in, scope);
            break;
        case 0x01233011:
            Fn_ReadBool(&p->mUnk117, in, scope);
            break;
        case 0xBE40D4F2:
            {
                Blob12 tmp;
                Fn_ReadVector3(&tmp, in);
                p->mUnk18 = tmp;
            }
            break;
        case 0x273711D1:
            Fn_ReadProperty(&p->mUnk110, in, scope);
            break;
        case 0x997EEFC0:
            Fn_71007071B0(&p->mUnk28, in, scope);
            break;
        case 0x7E748B6B:
            Fn_ReadBool(&p->mUnk116, in, scope);
            break;
        case 0xEE74DACF:
            Fn_71004509A8(&p->mUnkA8, in, scope);
            break;
        case 0xFE079926:
            Fn_ReadBool(&p->mUnk115, in, scope);
            break;
        case 0xB9A8D891:
            Fn_ReadStringRefInto3E4060(&p->mUnkF8, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
