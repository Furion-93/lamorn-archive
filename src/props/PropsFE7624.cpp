// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
void Fn_71007B6390(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007B6390");
u32 Fn_ReadEnum46F4E0(CInputStream& in) __asm__("_Z14ReadEnum46F4E0R12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob4 {
    u8 mData[4];
};
struct Blob32 {
    u8 mData[32];
};

struct PropsFE7624 {
    u8 mPadUnk00[0x8];
    Blob32 mUnk08;  // 0x08
    Blob32 mUnk28;  // 0x28
    Blob4 mUnk48;  // 0x48
    Blob4 mUnk4C;  // 0x4C
    u32 mUnk50;  // 0x50
};

void Fn_7100FE7624(PropsFE7624* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100FE7624");

// 0x7100FE7624
[[gnu::cold]] void Fn_7100FE7624(PropsFE7624* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xA0A36D57:
            Fn_71007B6390(&p->mUnk08, in, scope);  // count 10000
            break;  // count 10000
        case 0x16714C55:
            Fn_71007B6390(&p->mUnk28, in, scope);  // count 10000
            break;  // count 10000
        case 0xAB03EEAA:
            Fn_71003628D0(&p->mUnk48, in, scope);  // count 10000
            break;  // count 10000
        case 0x348DDAF2:
            p->mUnk50 = Fn_ReadEnum46F4E0(in);  // count 10000
            break;  // count 10000
        case 0x6C091260:
            Fn_ReadProperty(&p->mUnk4C, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
