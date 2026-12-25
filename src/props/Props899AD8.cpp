// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
void Fn_71007D0E50(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007D0E50");
u32 Fn_7100899D80(CInputStream& in) __asm__("Fn_7100899D80");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob68 {
    u8 mData[68];
};

struct Props899AD8 {
    u8 mPadUnk00[0x8];
    Blob68 mUnk08;  // 0x08
    Blob4 mUnk4C;  // 0x4C
    Blob4 mUnk50;  // 0x50
    Blob4 mUnk54;  // 0x54
    Blob4 mUnk58;  // 0x58
    Blob4 mUnk5C;  // 0x5C
    Blob4 mUnk60;  // 0x60
    Blob4 mUnk64;  // 0x64
    Blob4 mUnk68;  // 0x68
    u32 mUnk6C;  // 0x6C
    Blob1 mUnk70;  // 0x70
};

void Fn_7100899AD8(Props899AD8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100899AD8");

// 0x7100899AD8
void Fn_7100899AD8(Props899AD8* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x0121AC82:
            Fn_ReadProperty(&p->mUnk60, in, scope);
            break;
        case 0x7375F223:
            Fn_71007D0E50(&p->mUnk08, in, scope);
            break;
        case 0x3FCCFBEE:
            Fn_71003628D0(&p->mUnk68, in, scope);
            break;
        case 0xD4A01EB7:
            Fn_ReadProperty(&p->mUnk64, in, scope);
            break;
        case 0x3F98BA6A:
            Fn_ReadProperty(&p->mUnk4C, in, scope);
            break;
        case 0x766BFB49:
            Fn_ReadProperty(&p->mUnk5C, in, scope);
            break;
        case 0x9670D57D:
            Fn_ReadProperty(&p->mUnk54, in, scope);
            break;
        case 0x691F5C68:
            Fn_ReadProperty(&p->mUnk58, in, scope);
            break;
        case 0x325D745C:
            Fn_ReadProperty(&p->mUnk50, in, scope);
            break;
        case 0x578BBCAB:
            Fn_ReadBool(&p->mUnk70, in, scope);
            break;
        case 0xEDCF5797:
            p->mUnk6C = Fn_7100899D80(in);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
