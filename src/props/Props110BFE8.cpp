// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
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
struct Blob24 {
    u8 mData[24];
};

struct Props110BFE8 {
    u8 mPadUnk00[0x8];
    Blob24 mUnk08;  // 0x08
    Blob12 mUnk20;  // 0x20
    Blob4 mUnk2C;  // 0x2C
    Blob4 mUnk30;  // 0x30
    Blob4 mUnk34;  // 0x34
    Blob4 mUnk38;  // 0x38
    Blob4 mUnk3C;  // 0x3C
    Blob1 mUnk40;  // 0x40
    Blob1 mUnk41;  // 0x41
    Blob1 mUnk42;  // 0x42
    Blob1 mUnk43;  // 0x43
    Blob1 mUnk44;  // 0x44
    Blob1 mUnk45;  // 0x45
    Blob1 mUnk46;  // 0x46
};

void Fn_710110BFE8(Props110BFE8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710110BFE8");

// 0x710110BFE8
void Fn_710110BFE8(Props110BFE8* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xFAA79E52:
            Fn_ReadBool(&p->mUnk46, in, scope);
            break;
        case 0x6487FEF8:
            Fn_ReadProperty(&p->mUnk3C, in, scope);
            break;
        case 0x9E5F3C1F:
            Fn_ReadBool(&p->mUnk41, in, scope);
            break;
        case 0x40BACA22:
            Fn_ReadBool(&p->mUnk40, in, scope);
            break;
        case 0x1F0F3F7F:
            Fn_ReadProperty(&p->mUnk34, in, scope);
            break;
        case 0x7D2C40FA:
            {
                Blob12 tmp;
                Fn_ReadVector3(&tmp, in);
                p->mUnk20 = tmp;
            }
            break;
        case 0xCCB10B18:
            Fn_ReadProperty(&p->mUnk2C, in, scope);
            break;
        case 0x575151A3:
            Fn_ReadBool(&p->mUnk42, in, scope);
            break;
        case 0x85C1C586:
            Fn_ReadStringRefInto3E4060(&p->mUnk08, in, scope);
            break;
        case 0x89C575C6:
            Fn_ReadBool(&p->mUnk44, in, scope);
            break;
        case 0x1FCABD80:
            Fn_ReadBool(&p->mUnk43, in, scope);
            break;
        case 0x3265A545:
            Fn_ReadBool(&p->mUnk45, in, scope);
            break;
        case 0x07222113:
            Fn_ReadProperty(&p->mUnk30, in, scope);
            break;
        case 0x75F53DED:
            Fn_ReadProperty(&p->mUnk38, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
