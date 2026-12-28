// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps6E70E0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71006E70E0");

struct Props683158 {
    u8 _00[0x8];
    u8 mProps08[0x108];  // 0x08
    bool mUnk110;        // 0x110
    bool mUnk111;        // 0x111
};

void ReadProps683158(Props683158* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100683158");

// 0x7100683158
void ReadProps683158(Props683158* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xB3E05BBE:
            ReadProps6E70E0(&p->mProps08, in, scope);  // count 8000
            break;  // count 8000
        case 0x6DEE89FE:
            ReadBool(&p->mUnk111, in, scope);  // cold
            break;  // cold
        case 0xA68650C5:
            ReadBool(&p->mUnk110, in, scope);  // cold
            break;  // cold
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
