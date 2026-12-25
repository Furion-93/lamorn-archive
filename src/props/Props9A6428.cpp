// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "game/EnumMap.h"
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_7100144F8C(void* out, CInputStream& in) __asm__("Fn_7100144F8C");
u32 Fn_71009A68F0(CInputStream& in) __asm__("Fn_71009A68F0");
u32 Fn_71009A6930(CInputStream& in) __asm__("Fn_71009A6930");
void Fn_71009A6970(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009A6970");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadStringRefInto3E4060(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");
extern const EnumMapEntry kEnum13D25F4[4] __asm__("g_71013D25F4");  // 0x71013D25F4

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

struct Props9A6428 {
    u8 mPadUnk00[0x8];
    Blob16 mUnk08;  // 0x08
    Blob24 mUnk18;  // 0x18
    Blob32 mUnk30;  // 0x30
    u32 mUnk50;  // 0x50
    u32 mUnk54;  // 0x54
    u32 mUnk58;  // 0x58
    Blob4 mUnk5C;  // 0x5C
    Blob4 mUnk60;  // 0x60
    Blob4 mUnk64;  // 0x64
    Blob1 mUnk68;  // 0x68
    bool mUnk69;  // 0x69
    Blob1 mUnk6A;  // 0x6A
    Blob1 mUnk6B;  // 0x6B
    bool mUnk6C;  // 0x6C
};

void ReadProps9A6428(Props9A6428* p, CInputStream& in, const LooseDataScope& scope);

// 0x71009A6428
void ReadProps9A6428(Props9A6428* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x3F38B19F:
            p->mUnk50 = LookupEnum(kEnum13D25F4, ReadLongHot(in), 0);
            break;
        case 0x100B9D2F:
            {
                Blob16 tmp;
                Fn_7100144F8C(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0x46CDC46C:
            p->mUnk6C = ReadBoolHot(in);
            break;
        case 0x76A65AAB:
            p->mUnk69 = ReadBoolHot(in);
            break;
        case 0x2DF3B96B:
            p->mUnk54 = Fn_71009A68F0(in);
            break;
        case 0x020FFFCE:
            p->mUnk58 = Fn_71009A6930(in);
            break;
        case 0xE86388F8:
            Fn_ReadBool(&p->mUnk6B, in, scope);
            break;
        case 0x3BE772EE:
            Fn_ReadStringRefInto3E4060(&p->mUnk18, in, scope);
            break;
        case 0xC2F2EB2F:
            Fn_ReadProperty(&p->mUnk60, in, scope);
            break;
        case 0x00614210:
            Fn_71009A6970(&p->mUnk30, in, scope);
            break;
        case 0x1EAA8640:
            Fn_ReadProperty(&p->mUnk64, in, scope);
            break;
        case 0x548B0784:
            Fn_ReadProperty(&p->mUnk5C, in, scope);
            break;
        case 0xA3160012:
            Fn_ReadBool(&p->mUnk68, in, scope);
            break;
        case 0xEE56F61C:
            Fn_ReadBool(&p->mUnk6A, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
