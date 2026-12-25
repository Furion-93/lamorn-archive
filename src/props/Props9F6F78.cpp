// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71004C7AD8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004C7AD8");
u32 Fn_7100801110(CInputStream& in) __asm__("Fn_7100801110");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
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
struct Blob48 {
    u8 mData[48];
};

struct Props9F6F78 {
    u8 mPadUnk00[0x8];
    Blob12 mUnk08;  // 0x08
    u8 mPadUnk14[0x4];
    Blob48 mUnk18;  // 0x18
    u32 mUnk48;  // 0x48
    Blob4 mUnk4C;  // 0x4C
    Blob4 mUnk50;  // 0x50
    Blob4 mUnk54;  // 0x54
    Blob1 mUnk58;  // 0x58
    Blob1 mUnk59;  // 0x59
    Blob1 mUnk5A;  // 0x5A
    Blob1 mUnk5B;  // 0x5B
    Blob1 mUnk5C;  // 0x5C
};

void Fn_71009F6F78(Props9F6F78* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009F6F78");

// 0x71009F6F78
void Fn_71009F6F78(Props9F6F78* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x14D10063:
            Fn_71004C7AD8(&p->mUnk18, in, scope);
            break;
        case 0xA3BBF278:
            {
                Blob12 tmp;
                Fn_ReadVector3(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0xCFE2CD41:
            Fn_ReadProperty(&p->mUnk50, in, scope);
            break;
        case 0x96110ED0:
            Fn_ReadBool(&p->mUnk58, in, scope);
            break;
        case 0xD1A31B0B:
            Fn_ReadBool(&p->mUnk59, in, scope);
            break;
        case 0xB3A600C1:
            Fn_ReadProperty(&p->mUnk54, in, scope);
            break;
        case 0x85518AF1:
            p->mUnk48 = Fn_7100801110(in);
            break;
        case 0xA889E007:
            Fn_ReadBool(&p->mUnk5C, in, scope);
            break;
        case 0x71AFE8B6:
            Fn_ReadBool(&p->mUnk5A, in, scope);
            break;
        case 0xD8142CC4:
            Fn_ReadBool(&p->mUnk5B, in, scope);
            break;
        case 0x62529993:
            Fn_ReadProperty(&p->mUnk4C, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
