// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps7E7558(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007E7558");

struct Props7E7498 {
    u8 _00[0x8];
    u8 mProps08[0xA8];  // 0x08
    bool mUnkB0;        // 0xB0
};

void ReadProps7E7498(Props7E7498* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007E7498");

// 0x71007E7498
void ReadProps7E7498(Props7E7498* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xAA1F804C:
            ReadProps7E7558(&p->mProps08, in, scope);
            break;
        case 0x912AC702:
            ReadBool(&p->mUnkB0, in, scope);  // cold
            break;  // cold
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
