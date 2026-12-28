// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsCA233C {
    StreamString mString00;  // 0x00
    StreamString mString18;  // 0x18
    StreamString mString30;  // 0x30
};

void ReadPropsCA233C(PropsCA233C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100CA233C");

// 0x7100CA233C
void ReadPropsCA233C(PropsCA233C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xC9A28DCA:
            ReadString(&p->mString00, in, scope);  // count 10000
            break;  // count 10000
        case 0x034CF774:
            ReadString(&p->mString18, in, scope);  // count 10000
            break;  // count 10000
        case 0xED37AEA4:
            ReadString(&p->mString30, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
