// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};

struct Props1003B8C {
    u8 mPadUnk00[0x8];
    Blob4 mUnk08;  // 0x08
    Blob1 mUnk0C;  // 0x0C
    Blob1 mUnk0D;  // 0x0D
    Blob1 mUnk0E;  // 0x0E
};

void Fn_7101003B8C(Props1003B8C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7101003B8C");

// 0x7101003B8C
[[gnu::cold]] void Fn_7101003B8C(Props1003B8C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x5B5FE1CE:
            Fn_71003628D0(&p->mUnk08, in, scope);  // count 10000
            break;  // count 10000
        case 0x954F3B7B:
            Fn_ReadBool(&p->mUnk0C, in, scope);  // count 10000
            break;  // count 10000
        case 0xA3287AB5:
            Fn_ReadBool(&p->mUnk0D, in, scope);  // count 10000
            break;  // count 10000
        case 0xF5978D05:
            Fn_ReadBool(&p->mUnk0E, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
