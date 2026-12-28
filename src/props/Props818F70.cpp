// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_71005B55E0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005B55E0");

struct Props818F70 {
    u8 _00[0x8];
    u8 mUnk08[0x50];  // 0x08
    f32 mUnk58;       // 0x58
    f32 mUnk5C;       // 0x5C
};

void ReadProps818F70(Props818F70* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100818F70");

// 0x7100818F70
void ReadProps818F70(Props818F70* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1100
        u16 size = in.ReadShort();  // count 1100
        switch (id) {  // count 1100
        case 0xD13F6335:
            Fn_71005B55E0(&p->mUnk08, in, scope);
            break;
        case 0xCED81051:
            ReadFloat(&p->mUnk58, in, scope);  // count 100
            break;  // count 100
        case 0x082C551B:
            ReadFloat(&p->mUnk5C, in, scope);  // cold
            break;  // cold
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
