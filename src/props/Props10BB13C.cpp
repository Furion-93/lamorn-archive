// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

u32 ReadEnum10BB750(CInputStream& in) __asm__("Fn_71010BB750");

struct Props10BB13C {
    u8 _00[0x8];
    u32 mEnum08;  // 0x08
    bool mUnk0C;  // 0x0C
    bool mUnk0D;  // 0x0D
};

void ReadProps10BB13C(Props10BB13C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71010BB13C");

// 0x71010BB13C
[[gnu::cold]] void ReadProps10BB13C(Props10BB13C* p, CInputStream& in, const LooseDataScope& scope) {
    u32 n = ReadShortWide(in);
    if (n == 0)
        return;
#pragma nounroll
    do {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x70CD7014:
            p->mEnum08 = ReadEnum10BB750(in);  // count 2
            break;
        case 0x0BC97B70:
            ReadBool(&p->mUnk0C, in, scope);  // count 2
            break;
        case 0xEC619E4F:
            ReadBool(&p->mUnk0D, in, scope);  // count 2
            break;
        default:
            in.Skip(size);  // count 2
            break;
        }
    } while (--n != 0);
}
