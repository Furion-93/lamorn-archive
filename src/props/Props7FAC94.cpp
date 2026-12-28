// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadArray7FAD60(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007FAD60");

struct Props7FAC94 {
    u8 _00[0x8];
    u8 mArray08[0x20];  // 0x08
    bool mUnk28;        // 0x28
};

void ReadProps7FAC94(Props7FAC94* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007FAC94");

// 0x71007FAC94
void ReadProps7FAC94(Props7FAC94* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1004
        u16 size = in.ReadShort();  // count 1004
        switch (id) {  // count 1004
        case 0xBE3CC23E:
            ReadArray7FAD60(&p->mArray08, in, scope);
            break;
        case 0xC9455BBB:
            ReadBool(&p->mUnk28, in, scope);  // count 4
            break;  // count 4
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
