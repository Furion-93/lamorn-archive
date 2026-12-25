// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_71010EB1C0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71010EB1C0");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob16 {
    u8 mData[16];
};
struct Blob48 {
    u8 mData[48];
};

struct Props10F88A8 {
    u8 mPadUnk00[0x8];
    Blob48 mUnk08;  // 0x08
    Blob16 mUnk38;  // 0x38
    Blob16 mUnk48;  // 0x48
    Blob4 mUnk58;  // 0x58
    Blob1 mUnk5C;  // 0x5C
};

void Fn_71010F88A8(Props10F88A8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71010F88A8");

// 0x71010F88A8
[[gnu::cold]] void Fn_71010F88A8(Props10F88A8* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xC04E8FAC:
            Fn_71001E2C20(&p->mUnk08, in, scope);  // count 10000
            break;  // count 10000
        case 0x05C83472:
            Fn_71010EB1C0(&p->mUnk38, in, scope);  // count 10000
            break;  // count 10000
        case 0xC27EAF39:
            Fn_71010EB1C0(&p->mUnk48, in, scope);  // count 10000
            break;  // count 10000
        case 0xBEB6AB52:
            Fn_ReadProperty(&p->mUnk58, in, scope);  // count 10000
            break;  // count 10000
        case 0xCBC75FC8:
            Fn_ReadProperty(&p->mUnk5C, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
