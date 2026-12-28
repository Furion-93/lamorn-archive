// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_71005489CC(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005489CC");

struct Props723D18 {
    u8 _00[0x8];
    u8 mUnk08[0x8];  // 0x08
    bool mUnk10;     // 0x10
};

void ReadProps723D18(Props723D18* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100723D18");

// 0x7100723D18
void ReadProps723D18(Props723D18* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1100
        u16 size = in.ReadShort();  // count 1100
        switch (id) {  // count 1100
        case 0xE1351BF0:
            Fn_71005489CC(&p->mUnk08, in, scope);
            break;
        case 0xA4FE409E:
            ReadBool(&p->mUnk10, in, scope);  // count 100
            break;  // count 100
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
