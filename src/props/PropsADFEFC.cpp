// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71004BC9B4(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004BC9B4");
void Fn_710087A3A0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710087A3A0");
void Fn_710087A570(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710087A570");

struct Blob1 {
    u8 mData[1];
};
struct Blob32 {
    u8 mData[32];
};
struct Blob208 {
    u8 mData[208];
};

struct PropsADFEFC {
    u8 mPadUnk00[0x8];
    Blob208 mUnk08;  // 0x08
    Blob32 mUnkD8;  // 0xD8
    Blob1 mUnkF8;  // 0xF8
};

void Fn_7100ADFEFC(PropsADFEFC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100ADFEFC");

// 0x7100ADFEFC
[[gnu::cold]] void Fn_7100ADFEFC(PropsADFEFC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0x3B2BB976:
            Fn_71004BC9B4(&p->mUnk08, in, scope);  // count 1000
            break;  // count 1000
        case 0x6751620C:
            Fn_710087A3A0(&p->mUnkD8, in, scope);  // count 1000
            break;  // count 1000
        case 0x73C4E0BA:
            Fn_710087A570(&p->mUnkF8, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
