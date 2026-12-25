// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_71005BA474(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005BA474");
void Fn_710076EAF0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710076EAF0");
void Fn_7100A4D560(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A4D560");
void Fn_ReadByteFlags(void* out, CInputStream& in) __asm__("_Z13ReadByteFlagsPjR12CInputStream");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadStringRefInto3E4060(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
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
struct Blob48 {
    u8 mData[48];
};
struct Blob128 {
    u8 mData[128];
};

struct PropsA4D28C {
    u8 mPadUnk00[0x8];
    Blob20 mUnk08;  // 0x08
    u8 mPadUnk1C[0x4];
    Blob32 mUnk20;  // 0x20
    Blob32 mUnk40;  // 0x40
    Blob20 mUnk60;  // 0x60
    Blob20 mUnk74;  // 0x74
    Blob20 mUnk88;  // 0x88
    u8 mPadUnk9C[0x4];
    Blob24 mUnkA0;  // 0xA0
    Blob16 mUnkB8;  // 0xB8
    Blob128 mUnkC8;  // 0xC8
    Blob4 mUnk148;  // 0x148
    u8 mPadUnk14C[0x4];
    Blob48 mUnk150;  // 0x150
    Blob1 mUnk180;  // 0x180
};

void Fn_7100A4D28C(PropsA4D28C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A4D28C");

// 0x7100A4D28C
void Fn_7100A4D28C(PropsA4D28C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xCAF5EF9D:
            {
                Blob4 tmp;
                Fn_ReadByteFlags(&tmp, in);
                p->mUnk148 = tmp;
            }
            break;
        case 0x533CA41D:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0x05D63417:
            Fn_710076EAF0(&p->mUnkB8, in, scope);
            break;
        case 0x1DC56B13:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk60 = tmp;
            }
            break;
        case 0x8C48D2A8:
            Fn_7100A4D560(&p->mUnk40, in, scope);
            break;
        case 0xA3063467:
            Fn_7100A4D560(&p->mUnk20, in, scope);
            break;
        case 0x5EC5D6F8:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk88 = tmp;
            }
            break;
        case 0x5C9D722D:
            Fn_71001E2C20(&p->mUnk150, in, scope);
            break;
        case 0xD475E610:
            Fn_71005BA474(&p->mUnkC8, in, scope);
            break;
        case 0x1AF963D6:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk74 = tmp;
            }
            break;
        case 0x1232D136:
            Fn_ReadProperty(&p->mUnk180, in, scope);
            break;
        case 0x2EFAF723:
            Fn_ReadStringRefInto3E4060(&p->mUnkA0, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
