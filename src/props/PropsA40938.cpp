// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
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

struct PropsA40938 {
    u8 mPadUnk00[0x8];
    Blob48 mUnk08;  // 0x08
    Blob24 mUnk38;  // 0x38
    Blob4 mUnk50;  // 0x50
    Blob4 mUnk54;  // 0x54
    Blob4 mUnk58;  // 0x58
    Blob4 mUnk5C;  // 0x5C
    Blob1 mUnk60;  // 0x60
    Blob1 mUnk61;  // 0x61
};

void Fn_7100A40938(PropsA40938* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A40938");

// 0x7100A40938
void Fn_7100A40938(PropsA40938* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xE10C5D7C:
            Fn_ReadBool(&p->mUnk61, in, scope);
            break;
        case 0x3BA3D2CB:
            Fn_ReadStringRefInto3E4060(&p->mUnk38, in, scope);
            break;
        case 0x9C049B37:
            Fn_ReadProperty(&p->mUnk5C, in, scope);
            break;
        case 0xEA07CCC0:
            Fn_71001E2C20(&p->mUnk08, in, scope);
            break;
        case 0x86476B94:
            Fn_ReadProperty(&p->mUnk58, in, scope);
            break;
        case 0xA0BA4DD9:
            Fn_ReadBool(&p->mUnk60, in, scope);
            break;
        case 0xB3153E94:
            Fn_71003628D0(&p->mUnk50, in, scope);
            break;
        case 0x0B185B14:
            Fn_ReadProperty(&p->mUnk54, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
