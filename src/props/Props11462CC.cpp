// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
u32 Fn_71008EE630(CInputStream& in) __asm__("Fn_71008EE630");
void Fn_ReadProps7F1D4C(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps7F1D4CP11Props7F1D4CR12CInputStreamRK14LooseDataScope");

struct Blob24 {
    u8 mData[24];
};
struct Blob48 {
    u8 mData[48];
};

struct Props11462CC {
    u8 mPadUnk00[0x8];
    Blob24 mUnk08;  // 0x08
    Blob48 mUnk20;  // 0x20
    Blob48 mUnk50;  // 0x50
    Blob48 mUnk80;  // 0x80
    u32 mUnkB0;  // 0xB0
};

void Fn_71011462CC(Props11462CC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011462CC");

// 0x71011462CC
[[gnu::cold]] void Fn_71011462CC(Props11462CC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xD1FCF0C6:
            Fn_ReadProps7F1D4C(&p->mUnk08, in, scope);  // count 10000
            break;  // count 10000
        case 0xB5F21602:
            p->mUnkB0 = Fn_71008EE630(in);  // count 10000
            break;  // count 10000
        case 0x41EF4565:
            Fn_71001E2C20(&p->mUnk20, in, scope);  // count 10000
            break;  // count 10000
        case 0x8CC8DA65:
            Fn_71001E2C20(&p->mUnk50, in, scope);  // count 10000
            break;  // count 10000
        case 0xCCD1E5D0:
            Fn_71001E2C20(&p->mUnk80, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
