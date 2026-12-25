// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710018F598(void* out, CInputStream& in) __asm__("Fn_710018F598");
void Fn_710050AAD0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710050AAD0");
u32 Fn_7100A7C520(CInputStream& in) __asm__("Fn_7100A7C520");
u32 Fn_7100A7C560(CInputStream& in) __asm__("Fn_7100A7C560");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperties509580(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties509580P16Properties509580R12CInputStreamRK14LooseDataScope");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadPropsA7C5A0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadPropsA7C5A0P11PropsA7C5A0R12CInputStreamRK14LooseDataScope");
void Fn_ReadPropsA7C66C(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadPropsA7C66CP11PropsA7C66CR12CInputStreamRK14LooseDataScope");
void Fn_ReadStringRefInto3E4060(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob12 {
    u8 mData[12];
};
struct Blob16 {
    u8 mData[16];
};
struct Blob24 {
    u8 mData[24];
};
struct Blob32 {
    u8 mData[32];
};

struct PropsA7C2C8 {
    u8 mPadUnk00[0x8];
    Blob16 mUnk08;  // 0x08
    Blob24 mUnk18;  // 0x18
    Blob32 mUnk30;  // 0x30
    Blob4 mUnk50;  // 0x50
    Blob4 mUnk54;  // 0x54
    Blob12 mUnk58;  // 0x58
    u32 mUnk64;  // 0x64
    u32 mUnk68;  // 0x68
    Blob4 mUnk6C;  // 0x6C
    Blob4 mUnk70;  // 0x70
    Blob1 mUnk74;  // 0x74
};

void Fn_7100A7C2C8(PropsA7C2C8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A7C2C8");

// 0x7100A7C2C8
void Fn_7100A7C2C8(PropsA7C2C8* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xB6AAF8D4:
            {
                Blob16 tmp;
                Fn_710018F598(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0xB1208585:
            Fn_ReadStringRefInto3E4060(&p->mUnk18, in, scope);
            break;
        case 0xD4AEAE9E:
            Fn_ReadPropsA7C5A0(&p->mUnk54, in, scope);
            break;
        case 0xD45901ED:
            Fn_ReadPropsA7C66C(&p->mUnk58, in, scope);
            break;
        case 0x8AC73100:
            p->mUnk68 = Fn_7100A7C520(in);
            break;
        case 0x9B23FE06:
            Fn_ReadProperties509580(&p->mUnk50, in, scope);
            break;
        case 0x510EB1C9:
            p->mUnk64 = Fn_7100A7C560(in);
            break;
        case 0xFF4ADED6:
            Fn_710050AAD0(&p->mUnk30, in, scope);
            break;
        case 0xC57F43A4:
            Fn_ReadProperty(&p->mUnk6C, in, scope);
            break;
        case 0xD093A267:
            Fn_ReadBool(&p->mUnk74, in, scope);
            break;
        case 0xD63474C1:
            Fn_ReadProperty(&p->mUnk70, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
