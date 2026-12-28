// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void ReadArray99A300(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710099A300");

struct Props99A260 {
    u8 _00[0x8];
    u8 mArray08[0x1];  // 0x08
};

void ReadProps99A260(Props99A260* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710099A260");

// 0x710099A260
void ReadProps99A260(Props99A260* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xE2181642:
            ReadArray99A300(&p->mArray08, in, scope);
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
