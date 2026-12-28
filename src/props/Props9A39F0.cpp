// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props9A39F0 {
    bool mUnk00;  // 0x00
    bool mUnk01;  // 0x01
    bool mUnk02;  // 0x02
    bool mUnk03;  // 0x03
};

void ReadProps9A39F0(Props9A39F0* p, CInputStream& in, const LooseDataScope& scope);

// 0x71009A39F0
void ReadProps9A39F0(Props9A39F0* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x04C1F6DA:
            ReadBool(&p->mUnk03, in, scope);  // count 1
            break;  // count 1
        case 0xB65C70A1:
            ReadBool(&p->mUnk02, in, scope);
            break;
        case 0xCC30E5DD:
            ReadBool(&p->mUnk00, in, scope);  // cold
            break;  // cold
        case 0xEF8452D4:
            ReadBool(&p->mUnk01, in, scope);
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
