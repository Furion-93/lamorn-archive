// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

struct PropsB328F8 {
    u8 _00[0x8];
    StreamVec3 mUnk08;     // 0x08
    u8 _14[0x4];
    StreamCurve mCurve18;  // 0x18
    bool mUnk48;           // 0x48
};

void ReadPropsB328F8(PropsB328F8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B328F8");

// 0x7100B328F8
[[gnu::cold]] void ReadPropsB328F8(PropsB328F8* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 2
        u16 size = in.ReadShort();  // count 2
        switch (id) {  // count 2
        case 0x3B0FF045:
            {
                StreamVec3 tmp;  // count 2
                ReadVec3(&tmp, in);  // count 2
                p->mUnk08.CopyFrom(tmp);  // count 2
            }
            break;  // count 2
        case 0xCE51A513:
            ReadBool(&p->mUnk48, in, scope);  // count 2
            break;  // count 2
        case 0x291FB57E:
            ReadCurveInto(&p->mCurve18, in, scope);  // count 8
            break;  // count 8
        default:
            in.Skip(size);  // count 2
            break;  // count 2
        }
    }
}
