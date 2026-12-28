// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props136B46C {
    StreamString mString00;  // 0x00
    StreamString mString18;  // 0x18
};

void ReadProps136B46C(Props136B46C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710136B46C");

// 0x710136B46C
void ReadProps136B46C(Props136B46C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0x808A95B6:
            ReadString(&p->mString00, in, scope);  // count 1000
            break;  // count 1000
        case 0xE7FA3624:
            ReadString(&p->mString18, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // count 1
            break;  // count 1
        }
    }
}
