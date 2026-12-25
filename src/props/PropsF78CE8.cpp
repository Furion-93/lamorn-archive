// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
u32 Fn_710056EB10(CInputStream& in) __asm__("Fn_710056EB10");
void Fn_710056F1CC(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710056F1CC");
void Fn_71005BC5B4(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005BC5B4");
void Fn_710084EAD0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710084EAD0");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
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
struct Blob24 {
    u8 mData[24];
};
struct Blob32 {
    u8 mData[32];
};
struct Blob104 {
    u8 mData[104];
};
struct Blob224 {
    u8 mData[224];
};

struct PropsF78CE8 {
    u8 mPadUnk00[0x8];
    Blob104 mUnk08;  // 0x08
    Blob32 mUnk70;  // 0x70
    Blob16 mUnk90;  // 0x90
    Blob16 mUnkA0;  // 0xA0
    Blob24 mUnkB0;  // 0xB0
    Blob24 mUnkC8;  // 0xC8
    Blob224 mUnkE0;  // 0xE0
    Blob4 mUnk1C0;  // 0x1C0
    Blob4 mUnk1C4;  // 0x1C4
    u32 mUnk1C8;  // 0x1C8
    Blob4 mUnk1CC;  // 0x1CC
    Blob4 mUnk1D0;  // 0x1D0
    Blob4 mUnk1D4;  // 0x1D4
    Blob1 mUnk1D8;  // 0x1D8
    Blob1 mUnk1D9;  // 0x1D9
    Blob1 mUnk1DA;  // 0x1DA
    Blob1 mUnk1DB;  // 0x1DB
    Blob1 mUnk1DC;  // 0x1DC
    Blob1 mUnk1DD;  // 0x1DD
    Blob1 mUnk1DE;  // 0x1DE
    Blob1 mUnk1DF;  // 0x1DF
};

void Fn_7100F78CE8(PropsF78CE8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100F78CE8");

// 0x7100F78CE8
void Fn_7100F78CE8(PropsF78CE8* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x6AB6CBE4:
            {
                Blob16 tmp;
                Fn_ReadU32x4(&tmp, in);
                p->mUnkA0 = tmp;
            }
            break;
        case 0xC79A502E:
            Fn_ReadStringRefInto3E4060(&p->mUnkC8, in, scope);
            break;
        case 0x316250F6:
            Fn_ReadProperty(&p->mUnk1D4, in, scope);
            break;
        case 0xF4673A30:
            Fn_ReadProperty(&p->mUnk1C4, in, scope);
            break;
        case 0x7957864F:
            Fn_ReadBool(&p->mUnk1D8, in, scope);
            break;
        case 0x8CFE9650:
            {
                Blob16 tmp;
                Fn_ReadU32x4(&tmp, in);
                p->mUnk90 = tmp;
            }
            break;
        case 0x18EDD4B2:
            Fn_ReadBool(&p->mUnk1DD, in, scope);
            break;
        case 0xD342CC1A:
            p->mUnk1C8 = Fn_710056EB10(in);
            break;
        case 0x34C1FE16:
            Fn_ReadBool(&p->mUnk1DA, in, scope);
            break;
        case 0x54059E3F:
            Fn_71003628D0(&p->mUnk1C0, in, scope);
            break;
        case 0x934D541F:
            Fn_71005BC5B4(&p->mUnk08, in, scope);
            break;
        case 0xABEAF3EA:
            Fn_ReadBool(&p->mUnk1DC, in, scope);
            break;
        case 0x1C59F0C1:
            Fn_710084EAD0(&p->mUnk70, in, scope);
            break;
        case 0x22E3CDF9:
            Fn_ReadBool(&p->mUnk1DE, in, scope);
            break;
        case 0xDF87059F:
            Fn_ReadProperty(&p->mUnk1D0, in, scope);
            break;
        case 0xE9D49F5E:
            Fn_ReadBool(&p->mUnk1DF, in, scope);
            break;
        case 0x6B4BB8DA:
            Fn_710056F1CC(&p->mUnkE0, in, scope);
            break;
        case 0x78C4FA12:
            Fn_ReadProperty(&p->mUnk1CC, in, scope);
            break;
        case 0x8CAE5761:
            Fn_ReadBool(&p->mUnk1D9, in, scope);
            break;
        case 0x186ECD8A:
            Fn_ReadStringRefInto3E4060(&p->mUnkB0, in, scope);
            break;
        case 0xC93896BF:
            Fn_ReadBool(&p->mUnk1DB, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
