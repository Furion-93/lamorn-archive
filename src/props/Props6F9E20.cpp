// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_710034D318(void* out, CInputStream& in, const void* arg) __asm__("Fn_710034D318");

struct Props6F9E20 {
    u8 _00[0x8];
    u8 mUnk08[0x108];  // 0x08
    bool mUnk110;      // 0x110
};

void ReadProps6F9E20(Props6F9E20* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71006F9E20");

// 0x71006F9E20
[[gnu::cold]] void ReadProps6F9E20(Props6F9E20* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0x5137CFB8:
            Fn_710034D318(&p->mUnk08, in, *(void* const*)&scope);  // count 1000
            break;  // count 1000
        case 0x28EDBED7:
            ReadBool(&p->mUnk110, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
