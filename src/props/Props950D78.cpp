// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperties450F94(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadStringRefInto3E4060(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");
void Fn_ReadVector3(void* out, CInputStream& in) __asm__("_Z11ReadVector3P10StreamVec3P12CInputStream");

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
struct Blob24 {
    u8 mData[24];
};

struct Props950D78 {
    u8 mPadUnk00[0x8];
    Blob12 mUnk08;  // 0x08
    u8 mPadUnk14[0x4];
    Blob24 mUnk18;  // 0x18
    Blob24 mUnk30;  // 0x30
    Blob8 mUnk48;  // 0x48
    Blob4 mUnk50;  // 0x50
    Blob4 mUnk54;  // 0x54
    Blob4 mUnk58;  // 0x58
    Blob4 mUnk5C;  // 0x5C
    Blob4 mUnk60;  // 0x60
    Blob4 mUnk64;  // 0x64
    Blob4 mUnk68;  // 0x68
    Blob4 mUnk6C;  // 0x6C
    Blob4 mUnk70;  // 0x70
    Blob1 mUnk74;  // 0x74
    Blob1 mUnk75;  // 0x75
    Blob1 mUnk76;  // 0x76
    Blob1 mUnk77;  // 0x77
    Blob1 mUnk78;  // 0x78
};

void Fn_7100950D78(Props950D78* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100950D78");

// 0x7100950D78
void Fn_7100950D78(Props950D78* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xAED0F95F:
            Fn_ReadProperty(&p->mUnk68, in, scope);
            break;
        case 0x05A4565D:
            Fn_ReadProperty(&p->mUnk60, in, scope);
            break;
        case 0xBDC46B4D:
            Fn_ReadBool(&p->mUnk78, in, scope);
            break;
        case 0x2F2977CA:
            Fn_ReadBool(&p->mUnk74, in, scope);
            break;
        case 0x2AED621F:
            Fn_ReadBool(&p->mUnk77, in, scope);
            break;
        case 0x83533F5A:
            Fn_ReadProperty(&p->mUnk70, in, scope);
            break;
        case 0xD11B9FF2:
            Fn_ReadProperties450F94(&p->mUnk48, in, scope);
            break;
        case 0x3041054C:
            {
                Blob12 tmp;
                Fn_ReadVector3(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0xE5D79CAB:
            Fn_ReadProperty(&p->mUnk50, in, scope);
            break;
        case 0x693BC78A:
            Fn_ReadStringRefInto3E4060(&p->mUnk30, in, scope);
            break;
        case 0x285B0A49:
            Fn_ReadBool(&p->mUnk76, in, scope);
            break;
        case 0xEE726BB4:
            Fn_ReadStringRefInto3E4060(&p->mUnk18, in, scope);
            break;
        case 0xDC36675D:
            Fn_ReadProperty(&p->mUnk64, in, scope);
            break;
        case 0xE1301038:
            Fn_ReadProperty(&p->mUnk5C, in, scope);
            break;
        case 0x57ADEBE6:
            Fn_ReadProperty(&p->mUnk58, in, scope);
            break;
        case 0x68741CB6:
            Fn_ReadBool(&p->mUnk75, in, scope);
            break;
        case 0x1D78BBE5:
            Fn_ReadProperty(&p->mUnk6C, in, scope);
            break;
        case 0xE616880E:
            Fn_ReadProperty(&p->mUnk54, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
