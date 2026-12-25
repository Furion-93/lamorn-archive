// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_710061A140(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710061A140");

struct Blob1 {
    u8 mData[1];
};
struct Blob32 {
    u8 mData[32];
};
struct Blob48 {
    u8 mData[48];
};

struct Props13267EC {
    u8 mPadUnk00[0x8];
    Blob32 mUnk08;  // 0x08
    Blob48 mUnk28;  // 0x28
    Blob48 mUnk58;  // 0x58
    Blob48 mUnk88;  // 0x88
    Blob1 mUnkB8;  // 0xB8
};

void Fn_71013267EC(Props13267EC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71013267EC");

// 0x71013267EC
[[gnu::cold]] void Fn_71013267EC(Props13267EC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xF01CB586:
            Fn_710061A140(&p->mUnk08, in, scope);  // count 10000
            break;  // count 10000
        case 0x3D93B4B7:
            Fn_71001E2C20(&p->mUnk28, in, scope);  // count 10000
            break;  // count 10000
        case 0x8192EFFD:
            Fn_71001E2C20(&p->mUnk58, in, scope);  // count 10000
            break;  // count 10000
        case 0x3F5F0858:
            Fn_71001E2C20(&p->mUnk88, in, scope);  // count 10000
            break;  // count 10000
        case 0x0741F5DC:
            Fn_71001E2C20(&p->mUnkB8, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
