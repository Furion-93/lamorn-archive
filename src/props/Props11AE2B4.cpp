// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};

struct Props11AE2B4 {
    u8 mPadUnk00[0x8];
    Blob4 mUnk08;  // 0x08
    Blob4 mUnk0C;  // 0x0C
    Blob4 mUnk10;  // 0x10
    Blob1 mUnk14;  // 0x14
};

void Fn_71011AE2B4(Props11AE2B4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011AE2B4");

// 0x71011AE2B4
[[gnu::cold]] void Fn_71011AE2B4(Props11AE2B4* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xF19464B0:
            Fn_ReadProperty(&p->mUnk08, in, scope);  // count 10000
            break;  // count 10000
        case 0x7583EE17:
            Fn_ReadProperty(&p->mUnk0C, in, scope);  // count 10000
            break;  // count 10000
        case 0x87788B91:
            Fn_71003628D0(&p->mUnk10, in, scope);  // count 10000
            break;  // count 10000
        case 0xB6BFA4C2:
            Fn_71003628D0(&p->mUnk14, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
