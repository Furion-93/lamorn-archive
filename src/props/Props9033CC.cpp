// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_7100903460(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100903460");

struct Blob1 {
    u8 mData[1];
};

struct Props9033CC {
    Blob1 mUnk00;  // 0x00
};

void ReadProps9033CC(Props9033CC* p, CInputStream& in, const LooseDataScope& scope);

// 0x71009033CC
void ReadProps9033CC(Props9033CC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x3617BF55:
            Fn_7100903460(&p->mUnk00, in, scope);
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
