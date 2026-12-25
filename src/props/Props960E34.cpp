// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_71007C4010(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007C4010");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob16 {
    u8 mData[16];
};
struct Blob48 {
    u8 mData[48];
};

struct Props960E34 {
    u8 mPadUnk00[0x8];
    Blob16 mUnk08;  // 0x08
    Blob48 mUnk18;  // 0x18
    Blob1 mUnk48;  // 0x48
};

void Fn_7100960E34(Props960E34* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100960E34");

// 0x7100960E34
[[gnu::cold]] void Fn_7100960E34(Props960E34* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 2481
        u16 size = in.ReadShort();  // count 2481
        switch (id) {  // count 2481
        case 0xA3C6C1D6:
            Fn_71007C4010(&p->mUnk08, in, scope);
            break;
        case 0x963D9312:
            Fn_71001E2C20(&p->mUnk18, in, scope);  // count 1111
            break;  // count 1111
        case 0x2B603406:
            Fn_ReadBool(&p->mUnk48, in, scope);  // count 370
            break;  // count 370
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
