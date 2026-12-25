// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71004B0F58(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004B0F58");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob48 {
    u8 mData[48];
};

struct Props1120C94 {
    u8 mPadUnk00[0x8];
    Blob48 mUnk08;  // 0x08
    Blob4 mUnk38;  // 0x38
    Blob4 mUnk3C;  // 0x3C
    Blob4 mUnk40;  // 0x40
    Blob4 mUnk44;  // 0x44
    Blob4 mUnk48;  // 0x48
    Blob1 mUnk4C;  // 0x4C
};

void Fn_7101120C94(Props1120C94* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7101120C94");

// 0x7101120C94
void Fn_7101120C94(Props1120C94* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xE319A3BC:
            Fn_ReadProperty(&p->mUnk48, in, scope);
            break;
        case 0x8E4FC97D:
            Fn_ReadProperty(&p->mUnk4C, in, scope);
            break;
        case 0x27D2C15B:
            Fn_ReadProperty(&p->mUnk40, in, scope);
            break;
        case 0xE1BA24BE:
            Fn_ReadProperty(&p->mUnk38, in, scope);
            break;
        case 0x87116355:
            Fn_71004B0F58(&p->mUnk08, in, scope);
            break;
        case 0x20F72899:
            Fn_ReadProperty(&p->mUnk44, in, scope);
            break;
        case 0x8D566773:
            Fn_ReadProperty(&p->mUnk3C, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
