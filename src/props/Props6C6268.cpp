// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props6C6268 {
    u8 _00[0x8];
    StreamString mString08;  // 0x08
    bool mUnk20;             // 0x20
};

void ReadProps6C6268(Props6C6268* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71006C6268");

// 0x71006C6268
void ReadProps6C6268(Props6C6268* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 110
        u16 size = in.ReadShort();  // count 110
        switch (id) {  // count 110
        case 0x90099942:
            ReadBool(&p->mUnk20, in, scope);  // count 100
            break;  // count 100
        case 0xDEA5D3AD:
            ReadString(&p->mString08, in, scope);  // count 10
            break;  // count 10
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
