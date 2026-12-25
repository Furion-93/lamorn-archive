// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71004C7AD8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004C7AD8");
void Fn_71005BA474(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005BA474");

struct Blob1 {
    u8 mData[1];
};
struct Blob128 {
    u8 mData[128];
};

struct Props8DB1B8 {
    u8 mPadUnk00[0x8];
    Blob128 mUnk08;  // 0x08
    Blob128 mUnk88;  // 0x88
    Blob1 mUnk108;  // 0x108
};

void Fn_71008DB1B8(Props8DB1B8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008DB1B8");

// 0x71008DB1B8
[[gnu::cold]] void Fn_71008DB1B8(Props8DB1B8* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0x8CFCBFCC:
            Fn_71005BA474(&p->mUnk08, in, scope);  // count 1000
            break;  // count 1000
        case 0x6EE0CAD7:
            Fn_71005BA474(&p->mUnk88, in, scope);  // count 1000
            break;  // count 1000
        case 0x268C255E:
            Fn_71004C7AD8(&p->mUnk108, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
