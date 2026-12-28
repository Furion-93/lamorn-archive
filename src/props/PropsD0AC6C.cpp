// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsD0AC6C {
    StreamString mString00;  // 0x00
    StreamVec3 mUnk18;       // 0x18
    f32 mUnk24;              // 0x24
};

void ReadPropsD0AC6C(PropsD0AC6C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100D0AC6C");

// 0x7100D0AC6C
void ReadPropsD0AC6C(PropsD0AC6C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 3110
        u16 size = in.ReadShort();  // count 3110
        switch (id) {  // count 3110
        case 0x0AB4F260:
            ReadString(&p->mString00, in, scope);  // count 2000
            break;  // count 2000
        case 0xD859A75B:
            ReadFloat(&p->mUnk24, in, scope);  // count 666
            break;  // count 666
        case 0x3FFB710C:
            {
                StreamVec3 tmp;  // count 444
                ReadVec3(&tmp, in);  // count 444
                p->mUnk18.CopyFrom(tmp);  // count 444
            }
            break;  // count 444
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
