// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
void Fn_7100784554(void* out, CInputStream& in) __asm__("Fn_7100784554");
void Fn_71008611B0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008611B0");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadStringRefInto3E4060(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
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

struct PropsACF7E8 {
    u8 mPadUnk00[0x8];
    Blob32 mUnk08;  // 0x08
    Blob48 mUnk28;  // 0x28
    Blob48 mUnk58;  // 0x58
    Blob48 mUnk88;  // 0x88
    Blob4 mUnkB8;  // 0xB8
    u8 mPadUnkBC[0x4];
    Blob24 mUnkC0;  // 0xC0
    Blob24 mUnkD8;  // 0xD8
    Blob32 mUnkF0;  // 0xF0
    Blob32 mUnk110;  // 0x110
    Blob4 mUnk130;  // 0x130
    Blob4 mUnk134;  // 0x134
    Blob4 mUnk138;  // 0x138
    Blob4 mUnk13C;  // 0x13C
    Blob4 mUnk140;  // 0x140
    Blob1 mUnk144;  // 0x144
};

void Fn_7100ACF7E8(PropsACF7E8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100ACF7E8");

// 0x7100ACF7E8
void Fn_7100ACF7E8(PropsACF7E8* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x782A4F62:
            Fn_71001E2C20(&p->mUnk28, in, scope);
            break;
        case 0x9C12A520:
            Fn_71001E2C20(&p->mUnk88, in, scope);
            break;
        case 0x12B4FAE3:
            Fn_71008611B0(&p->mUnkF0, in, scope);
            break;
        case 0xAC277237:
            Fn_71008611B0(&p->mUnk110, in, scope);
            break;
        case 0x1EE7B2D1:
            Fn_ReadProperty(&p->mUnk140, in, scope);
            break;
        case 0x810F3DFB:
            Fn_71001E2C20(&p->mUnk58, in, scope);
            break;
        case 0x12993A0E:
            Fn_71008611B0(&p->mUnk08, in, scope);
            break;
        case 0xE9E23E44:
            {
                Blob4 tmp;
                Fn_7100784554(&tmp, in);
                p->mUnkB8 = tmp;
            }
            break;
        case 0x738E84F0:
            Fn_ReadStringRefInto3E4060(&p->mUnkC0, in, scope);
            break;
        case 0x0C1D2F99:
            Fn_ReadProperty(&p->mUnk138, in, scope);
            break;
        case 0x8B44207D:
            Fn_ReadProperty(&p->mUnk134, in, scope);
            break;
        case 0x59EE946F:
            Fn_ReadProperty(&p->mUnk13C, in, scope);
            break;
        case 0xD737D75C:
            Fn_ReadStringRefInto3E4060(&p->mUnkD8, in, scope);
            break;
        case 0x62343811:
            Fn_ReadProperty(&p->mUnk144, in, scope);
            break;
        case 0xF9154D2C:
            Fn_71003628D0(&p->mUnk130, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
