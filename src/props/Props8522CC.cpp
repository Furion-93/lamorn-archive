// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProperties450F94(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");

struct Props8522CC {
    u8 _00[0x8];
    u8 mProps08[0x8];  // 0x08
    u8 mProps10[0x8];  // 0x10
    f32 mUnk18;        // 0x18
};

void ReadProps8522CC(Props8522CC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008522CC");

// 0x71008522CC
[[gnu::cold]] void ReadProps8522CC(Props8522CC* p, CInputStream& in, const LooseDataScope& scope) {
    u32 n = ReadShortWide(in);
    if (n == 0)
        return;
#pragma nounroll
    do {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x99CA6357:
            ReadProperties450F94(&p->mProps08, in, scope);  // count 10000
            break;
        case 0x2C528AD3:
            ReadProperties450F94(&p->mProps10, in, scope);  // count 10000
            break;
        case 0x66CA994E:
            ReadFloat(&p->mUnk18, in, scope);  // count 10000
            break;
        default:
            in.Skip(size);  // count 100
            break;
        }
    } while (--n != 0);
}
