// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_7100889E60(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100889E60");

struct Blob1 {
    u8 mData[1];
};
struct Blob16 {
    u8 mData[16];
};

struct Props9BD010 {
    u8 mPadUnk00[0x8];
    Blob16 mUnk08;  // 0x08
    Blob1 mUnk18;  // 0x18
};

void Fn_71009BD010(Props9BD010* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009BD010");

// 0x71009BD010
void Fn_71009BD010(Props9BD010* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0x6D1E190A:
            Fn_7100889E60(&p->mUnk08, in, scope);  // count 1000
            break;  // count 1000
        case 0x5E64BBFD:
            Fn_7100889E60(&p->mUnk18, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
