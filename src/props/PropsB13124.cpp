// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsB13124 {
    StreamString mString00;  // 0x00
    StreamString mString18;  // 0x18
};

void ReadPropsB13124(PropsB13124* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100B13124
void ReadPropsB13124(PropsB13124* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1100
        u16 size = in.ReadShort();  // count 1100
        switch (id) {  // count 1100
        case 0x68EDC059:
            ReadString(&p->mString00, in, scope);
            break;
        case 0x13FA95ED:
            ReadString(&p->mString18, in, scope);  // count 100
            break;  // count 100
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
