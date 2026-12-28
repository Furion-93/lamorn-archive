// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps6BD980(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps6BD980P11Props6BD980R12CInputStreamRK14LooseDataScope");

struct Props9C4B70 {
    u8 _00[0x8];
    u8 mProps08[0x24];  // 0x08
    f32 mUnk2C;         // 0x2C
    f32 mUnk30;         // 0x30
};

void ReadProps9C4B70(Props9C4B70* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009C4B70");

// 0x71009C4B70
[[gnu::cold]] void ReadProps9C4B70(Props9C4B70* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0xA3B68008:
            ReadProps6BD980(&p->mProps08, in, scope);  // count 1000
            break;  // count 1000
        case 0x43C78373:
            ReadFloat(&p->mUnk2C, in, scope);  // count 1000
            break;  // count 1000
        case 0xBBE5A4E5:
            ReadFloat(&p->mUnk30, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
