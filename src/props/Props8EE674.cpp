// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
u32 Fn_7100895A30(CInputStream& in) __asm__("Fn_7100895A30");
void Fn_71008EE734(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008EE734");

struct Blob24 {
    u8 mData[24];
};

struct Props8EE674 {
    u8 mPadUnk00[0x8];
    Blob24 mUnk08;  // 0x08
    u32 mUnk20;  // 0x20
};

void Fn_71008EE674(Props8EE674* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008EE674");

// 0x71008EE674
void Fn_71008EE674(Props8EE674* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x1FEF002F:
            Fn_71008EE734(&p->mUnk08, in, scope);  // count 3333
            break;  // count 3333
        case 0x9CDAB18E:
            p->mUnk20 = Fn_7100895A30(in);  // count 1111
            break;  // count 1111
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
