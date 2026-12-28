// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps6D48D8(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps6D48D8P11Props6D48D8R12CInputStreamRK14LooseDataScope");

struct Props958DC0 {
    u8 _00[0x8];
    u8 mProps08[0x38];  // 0x08
    f32 mUnk40;         // 0x40
};

void ReadProps958DC0(Props958DC0* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100958DC0");

// 0x7100958DC0
void ReadProps958DC0(Props958DC0* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x5E124C31:
            ReadProps6D48D8(&p->mProps08, in, scope);  // count 3333
            break;  // count 3333
        case 0xCFED4E39:
            ReadFloat(&p->mUnk40, in, scope);  // count 1111
            break;  // count 1111
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
