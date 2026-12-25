// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};

struct Props741134 {
    u8 mPadUnk00[0x8];
    Blob4 mUnk08;  // 0x08
    Blob4 mUnk0C;  // 0x0C
    Blob1 mUnk10;  // 0x10
    Blob1 mUnk11;  // 0x11
};

void Fn_7100741134(Props741134* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100741134");

// 0x7100741134
[[gnu::cold]] void Fn_7100741134(Props741134* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 2000
        u16 size = in.ReadShort();  // count 2000
        switch (id) {  // count 2000
        case 0x0AFC04C4:
            Fn_71003628D0(&p->mUnk08, in, scope);  // count 2000
            break;  // count 2000
        case 0xB09F21D9:
            Fn_ReadBool(&p->mUnk10, in, scope);  // count 2000
            break;  // count 2000
        case 0x8227F22D:
            Fn_ReadBool(&p->mUnk11, in, scope);  // count 64
            break;  // count 64
        case 0xE62873C3:
            Fn_ReadProperty(&p->mUnk0C, in, scope);  // count 16
            break;  // count 16
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
