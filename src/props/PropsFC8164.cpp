// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710018F598(void* out, CInputStream& in) __asm__("Fn_710018F598");
void Fn_71011CEBA0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011CEBA0");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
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
struct Blob24 {
    u8 mData[24];
};
struct Blob216 {
    u8 mData[216];
};

struct PropsFC8164 {
    u8 mPadUnk00[0x8];
    Blob24 mUnk08;  // 0x08
    Blob216 mUnk20;  // 0x20
    Blob16 mUnkF8;  // 0xF8
    Blob16 mUnk108;  // 0x108
    Blob4 mUnk118;  // 0x118
    Blob4 mUnk11C;  // 0x11C
    Blob4 mUnk120;  // 0x120
    Blob4 mUnk124;  // 0x124
    Blob1 mUnk128;  // 0x128
    Blob1 mUnk129;  // 0x129
    Blob1 mUnk12A;  // 0x12A
    Blob1 mUnk12B;  // 0x12B
    Blob1 mUnk12C;  // 0x12C
    Blob1 mUnk12D;  // 0x12D
};

void Fn_7100FC8164(PropsFC8164* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100FC8164");

// 0x7100FC8164
void Fn_7100FC8164(PropsFC8164* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xDD27DB06:
            Fn_ReadProperty(&p->mUnk118, in, scope);
            break;
        case 0x6FF27DF3:
            Fn_ReadBool(&p->mUnk12C, in, scope);
            break;
        case 0xC6EC6C49:
            {
                Blob16 tmp;
                Fn_710018F598(&tmp, in);
                p->mUnk108 = tmp;
            }
            break;
        case 0x63D62C9D:
            Fn_ReadBool(&p->mUnk128, in, scope);
            break;
        case 0xEC53DEFA:
            Fn_ReadBool(&p->mUnk12D, in, scope);
            break;
        case 0x7E7CCF19:
            Fn_ReadProperty(&p->mUnk124, in, scope);
            break;
        case 0xDB3B7CFE:
            Fn_ReadProperty(&p->mUnk11C, in, scope);
            break;
        case 0x6DFFE10E:
            Fn_ReadProperty(&p->mUnk120, in, scope);
            break;
        case 0xB32881F4:
            Fn_ReadBool(&p->mUnk12B, in, scope);
            break;
        case 0xB42A7A6C:
            {
                Blob16 tmp;
                Fn_710018F598(&tmp, in);
                p->mUnkF8 = tmp;
            }
            break;
        case 0xECE342C5:
            Fn_ReadBool(&p->mUnk129, in, scope);
            break;
        case 0x34346AB9:
            Fn_71011CEBA0(&p->mUnk20, in, scope);
            break;
        case 0xDFE18900:
            Fn_ReadStringRefInto3E4060(&p->mUnk08, in, scope);
            break;
        case 0x72A7152C:
            Fn_ReadBool(&p->mUnk12A, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
