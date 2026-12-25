// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_710034D318(void* out, CInputStream& in, const void* arg) __asm__("Fn_710034D318");
void Fn_71006F2860(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71006F2860");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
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
struct Blob264 {
    u8 mData[264];
};

struct PropsB72CF4 {
    u8 mPadUnk00[0x8];
    Blob24 mUnk08;  // 0x08
    Blob24 mUnk20;  // 0x20
    Blob32 mUnk38;  // 0x38
    Blob20 mUnk58;  // 0x58
    Blob8 mUnk6C;  // 0x6C
    Blob20 mUnk74;  // 0x74
    Blob24 mUnk88;  // 0x88
    Blob264 mUnkA0;  // 0xA0
    Blob264 mUnk1A8;  // 0x1A8
    Blob48 mUnk2B0;  // 0x2B0
    Blob4 mUnk2E0;  // 0x2E0
    Blob4 mUnk2E4;  // 0x2E4
    Blob4 mUnk2E8;  // 0x2E8
    Blob4 mUnk2EC;  // 0x2EC
    Blob4 mUnk2F0;  // 0x2F0
    Blob4 mUnk2F4;  // 0x2F4
    Blob4 mUnk2F8;  // 0x2F8
    Blob4 mUnk2FC;  // 0x2FC
    Blob4 mUnk300;  // 0x300
    Blob4 mUnk304;  // 0x304
    Blob4 mUnk308;  // 0x308
    Blob4 mUnk30C;  // 0x30C
    Blob4 mUnk310;  // 0x310
    Blob4 mUnk314;  // 0x314
    Blob4 mUnk318;  // 0x318
    Blob4 mUnk31C;  // 0x31C
    Blob1 mUnk320;  // 0x320
};

void Fn_7100B72CF4(PropsB72CF4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B72CF4");

// 0x7100B72CF4
void Fn_7100B72CF4(PropsB72CF4* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x6BE8AA22:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk74 = tmp;
            }
            break;
        case 0xEB9CE6BE:
            Fn_ReadProperties450F94(&p->mUnk6C, in, scope);
            break;
        case 0x52037890:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk58 = tmp;
            }
            break;
        case 0xFD8CC293:
            Fn_ReadProperty(&p->mUnk2FC, in, scope);
            break;
        case 0x7380EF07:
            Fn_ReadProperty(&p->mUnk2E4, in, scope);
            break;
        case 0xC0C0F6A6:
            Fn_ReadProperty(&p->mUnk300, in, scope);
            break;
        case 0x4D9CDE29:
            Fn_71001E2C20(&p->mUnk2B0, in, scope);
            break;
        case 0x0BFD99CC:
            Fn_ReadProperty(&p->mUnk2F8, in, scope);
            break;
        case 0x5731CBA6:
            Fn_710034D318(&p->mUnk1A8, in, *(void* const*)&scope);
            break;
        case 0xA672485D:
            Fn_ReadProperty(&p->mUnk2E8, in, scope);
            break;
        case 0x30D135A2:
            Fn_710034D318(&p->mUnkA0, in, *(void* const*)&scope);
            break;
        case 0x25158E5E:
            Fn_71006F2860(&p->mUnk38, in, scope);
            break;
        case 0x4CF74AA9:
            Fn_ReadProperty(&p->mUnk310, in, scope);
            break;
        case 0x5E9E72D0:
            Fn_ReadProperty(&p->mUnk308, in, scope);
            break;
        case 0xF11870E1:
            Fn_ReadStringRefInto3E4060(&p->mUnk20, in, scope);
            break;
        case 0x07E70DA8:
            Fn_ReadProperty(&p->mUnk30C, in, scope);
            break;
        case 0x58C4A1CE:
            Fn_ReadProperty(&p->mUnk304, in, scope);
            break;
        case 0x59CF26C8:
            Fn_ReadProperty(&p->mUnk314, in, scope);
            break;
        case 0xAA560FA0:
            Fn_ReadProperty(&p->mUnk2F0, in, scope);
            break;
        case 0xAD36378A:
            Fn_ReadBool(&p->mUnk320, in, scope);
            break;
        case 0x335A75DB:
            Fn_ReadStringRefInto3E4060(&p->mUnk88, in, scope);
            break;
        case 0x47CBFD38:
            Fn_ReadProperty(&p->mUnk2EC, in, scope);
            break;
        case 0x2A382BC4:
            Fn_ReadProperty(&p->mUnk2F4, in, scope);
            break;
        case 0x300F7A59:
            Fn_ReadProperty(&p->mUnk31C, in, scope);
            break;
        case 0x7BC110F0:
            Fn_ReadStringRefInto3E4060(&p->mUnk08, in, scope);
            break;
        case 0xD2AACE70:
            Fn_ReadProperty(&p->mUnk2E0, in, scope);
            break;
        case 0x1E820C4D:
            Fn_ReadProperty(&p->mUnk318, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
