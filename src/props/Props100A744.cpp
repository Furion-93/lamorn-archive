// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
u32 Fn_7101032C00(CInputStream& in) __asm__("Fn_7101032C00");
u32 Fn_ReadEnum5B99A0(CInputStream& in) __asm__("_Z14ReadEnum5B99A0R12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob4 {
    u8 mData[4];
};
struct Blob48 {
    u8 mData[48];
};

struct Props100A744 {
    u8 mPadUnk00[0x8];
    Blob48 mUnk08;  // 0x08
    u32 mUnk38;  // 0x38
    Blob4 mUnk3C;  // 0x3C
    Blob4 mUnk40;  // 0x40
    u32 mUnk44;  // 0x44
};

void Fn_710100A744(Props100A744* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710100A744");

// 0x710100A744
[[gnu::cold]] void Fn_710100A744(Props100A744* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x4FB9DBF6:
            Fn_71001E2C20(&p->mUnk08, in, scope);  // count 10000
            break;  // count 10000
        case 0xAEE5F569:
            Fn_ReadProperty(&p->mUnk3C, in, scope);  // count 10000
            break;  // count 10000
        case 0x1827F0C2:
            p->mUnk38 = Fn_7101032C00(in);  // count 10000
            break;  // count 10000
        case 0x6473A6C9:
            p->mUnk44 = Fn_ReadEnum5B99A0(in);  // count 10000
            break;  // count 10000
        case 0x9DEE80AF:
            Fn_ReadProperty(&p->mUnk40, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
