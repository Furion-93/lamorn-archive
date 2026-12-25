// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71005BA474(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005BA474");
void Fn_71006F2860(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71006F2860");
void Fn_71008611B0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008611B0");
void Fn_71013616E0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71013616E0");
void Fn_7101361760(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7101361760");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadSharedRef(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z13ReadSharedRefP10TSharedPtrIvEP12CInputStreamPv");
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
struct Blob128 {
    u8 mData[128];
};

struct PropsB75358 {
    u8 mPadUnk00[0x8];
    Blob20 mUnk08;  // 0x08
    Blob20 mUnk1C;  // 0x1C
    Blob20 mUnk30;  // 0x30
    Blob20 mUnk44;  // 0x44
    Blob20 mUnk58;  // 0x58
    u8 mPadUnk6C[0x4];
    Blob32 mUnk70;  // 0x70
    Blob32 mUnk90;  // 0x90
    Blob32 mUnkB0;  // 0xB0
    Blob24 mUnkD0;  // 0xD0
    Blob24 mUnkE8;  // 0xE8
    Blob128 mUnk100;  // 0x100
    Blob16 mUnk180;  // 0x180
    Blob32 mUnk190;  // 0x190
    Blob32 mUnk1B0;  // 0x1B0
    Blob32 mUnk1D0;  // 0x1D0
    Blob32 mUnk1F0;  // 0x1F0
    Blob32 mUnk210;  // 0x210
    Blob4 mUnk230;  // 0x230
    Blob4 mUnk234;  // 0x234
    Blob4 mUnk238;  // 0x238
    Blob4 mUnk23C;  // 0x23C
    Blob4 mUnk240;  // 0x240
    Blob4 mUnk244;  // 0x244
    Blob4 mUnk248;  // 0x248
    Blob4 mUnk24C;  // 0x24C
    Blob4 mUnk250;  // 0x250
    Blob4 mUnk254;  // 0x254
    Blob4 mUnk258;  // 0x258
    Blob1 mUnk25C;  // 0x25C
};

void Fn_7100B75358(PropsB75358* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B75358");

// 0x7100B75358
void Fn_7100B75358(PropsB75358* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xCBC3BB55:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk44 = tmp;
            }
            break;
        case 0x61A42879:
            Fn_71008611B0(&p->mUnk70, in, scope);
            break;
        case 0x10BC135D:
            Fn_ReadProperty(&p->mUnk248, in, scope);
            break;
        case 0x3ABD6375:
            Fn_7101361760(&p->mUnk1F0, in, scope);
            break;
        case 0xA875B8F6:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0xFC662072:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk1C = tmp;
            }
            break;
        case 0x793AD396:
            Fn_ReadSharedRef(&p->mUnk180, in, scope);
            break;
        case 0x331604F9:
            Fn_7101361760(&p->mUnk1B0, in, scope);
            break;
        case 0x4D437C6A:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk58 = tmp;
            }
            break;
        case 0x23037906:
            Fn_71008611B0(&p->mUnkB0, in, scope);
            break;
        case 0x49B9B948:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk30 = tmp;
            }
            break;
        case 0xC2F61260:
            Fn_ReadStringRefInto3E4060(&p->mUnkD0, in, scope);
            break;
        case 0xC99C8A53:
            Fn_7101361760(&p->mUnk1D0, in, scope);
            break;
        case 0x5F3010C0:
            Fn_71005BA474(&p->mUnk100, in, scope);
            break;
        case 0x90F36285:
            Fn_ReadProperty(&p->mUnk238, in, scope);
            break;
        case 0xA1CFF692:
            Fn_71013616E0(&p->mUnk190, in, scope);
            break;
        case 0xE3D81C3D:
            Fn_71006F2860(&p->mUnk210, in, scope);
            break;
        case 0xF1301B19:
            Fn_71008611B0(&p->mUnk90, in, scope);
            break;
        case 0x7E3E382A:
            Fn_ReadProperty(&p->mUnk25C, in, scope);
            break;
        case 0x26C05E1D:
            Fn_ReadProperty(&p->mUnk234, in, scope);
            break;
        case 0x277D9A56:
            Fn_ReadProperty(&p->mUnk244, in, scope);
            break;
        case 0x078E07FA:
            Fn_ReadStringRefInto3E4060(&p->mUnkE8, in, scope);
            break;
        case 0x416FFD3B:
            Fn_ReadProperty(&p->mUnk24C, in, scope);
            break;
        case 0x788B89E1:
            Fn_ReadProperty(&p->mUnk230, in, scope);
            break;
        case 0x59FFB4AE:
            Fn_ReadProperty(&p->mUnk254, in, scope);
            break;
        case 0x18812FE0:
            Fn_ReadProperty(&p->mUnk250, in, scope);
            break;
        case 0x4C0D7F15:
            Fn_ReadProperty(&p->mUnk258, in, scope);
            break;
        case 0xABB875FF:
            Fn_ReadProperty(&p->mUnk240, in, scope);
            break;
        case 0x7E3653FC:
            Fn_ReadProperty(&p->mUnk23C, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
