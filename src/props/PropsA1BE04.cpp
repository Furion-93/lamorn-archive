// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsA1BE04 {
    u8 _00[0x8];
    StreamVec3 mUnk08;       // 0x08
    u8 _14[0x4];
    StreamString mString18;  // 0x18
    bool mUnk30;             // 0x30
};

void ReadPropsA1BE04(PropsA1BE04* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A1BE04");

// 0x7100A1BE04
void ReadPropsA1BE04(PropsA1BE04* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1008
        u16 size = in.ReadShort();  // count 1008
        switch (id) {  // count 1008
        case 0x75ADA4BD:
            ReadString(&p->mString18, in, scope);
            break;
        case 0x0A848C86:
            {
                StreamVec3 tmp;  // count 4
                ReadVec3(&tmp, in);  // count 4
                p->mUnk08.CopyFrom(tmp);  // count 4
            }
            break;  // count 4
        case 0xBDE855B4:
            ReadBool(&p->mUnk30, in, scope);  // count 4
            break;  // count 4
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
