// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

u32 Fn_71010BB750(CInputStream& in) __asm__("Fn_71010BB750");

struct Props10BB13C {
    u8 _00[0x8];
    u32 mUnk08;   // 0x08
    bool mUnk0C;  // 0x0C
    bool mUnk0D;  // 0x0D
};

void ReadProps10BB13C(Props10BB13C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71010BB13C");

// 0x71010BB13C
void ReadProps10BB13C(Props10BB13C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x70CD7014:
            p->mUnk08 = Fn_71010BB750(in);
            break;
        case 0x0BC97B70:
            ReadBool(&p->mUnk0C, in, scope);
            break;
        case 0xEC619E4F:
            ReadBool(&p->mUnk0D, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
