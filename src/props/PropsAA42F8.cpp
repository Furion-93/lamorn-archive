// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_7100144F8C(void* out, CInputStream& in) __asm__("Fn_7100144F8C");
void Fn_710018F598(void* out, CInputStream& in) __asm__("Fn_710018F598");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadStringRefInto3E4060(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");
void Fn_ReadU32x4(void* out, CInputStream& in) __asm__("_Z9ReadU32x4PjR12CInputStream");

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

struct PropsAA42F8 {
    u8 mPadUnk00[0x8];
    Blob16 mUnk08;  // 0x08
    Blob24 mUnk18;  // 0x18
    Blob16 mUnk30;  // 0x30
    Blob16 mUnk40;  // 0x40
    Blob16 mUnk50;  // 0x50
    Blob20 mUnk60;  // 0x60
    Blob20 mUnk74;  // 0x74
    Blob4 mUnk88;  // 0x88
    Blob1 mUnk8C;  // 0x8C
};

void Fn_7100AA42F8(PropsAA42F8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100AA42F8");

// 0x7100AA42F8
void Fn_7100AA42F8(PropsAA42F8* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x30D11A11:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk74 = tmp;
            }
            break;
        case 0x9DC40116:
            {
                Blob16 tmp;
                Fn_7100144F8C(&tmp, in);
                p->mUnk30 = tmp;
            }
            break;
        case 0x52ED03F5:
            Fn_ReadProperty(&p->mUnk88, in, scope);
            break;
        case 0x86CA5FD3:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk60 = tmp;
            }
            break;
        case 0x24BA879F:
            {
                Blob16 tmp;
                Fn_710018F598(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0x1D88A235:
            {
                Blob16 tmp;
                Fn_ReadU32x4(&tmp, in);
                p->mUnk40 = tmp;
            }
            break;
        case 0x3821E479:
            {
                Blob16 tmp;
                Fn_ReadU32x4(&tmp, in);
                p->mUnk50 = tmp;
            }
            break;
        case 0xA25197A2:
            Fn_ReadStringRefInto3E4060(&p->mUnk18, in, scope);
            break;
        case 0xB88B2443:
            Fn_ReadProperty(&p->mUnk8C, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
