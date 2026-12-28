// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

u32 ReadEnum7F2110(CInputStream& in) __asm__("Fn_71007F2110");

struct Props10FB66C {
    u8 _00[0x8];
    StreamVec3 mUnk08;     // 0x08
    u8 _14[0x4];
    StreamCurve mCurve18;  // 0x18
    u32 mEnum48;           // 0x48
};

void ReadProps10FB66C(Props10FB66C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71010FB66C");

// 0x71010FB66C
[[gnu::cold]] void ReadProps10FB66C(Props10FB66C* p, CInputStream& in, const LooseDataScope& scope) {
    u32 n = ReadShortWide(in);
    if (n != 0) {
#pragma nounroll
        do {
            u32 id = in.ReadLong();
            u16 size = in.ReadShort();
            switch (id) {
            case 0x3D72DDC8:
                {
                    StreamVec3 tmp;
                    ReadVec3(&tmp, in);
                    p->mUnk08.CopyFrom(tmp);  // count 100000
                }
                break;
            case 0x3FF11500:
                ReadCurveInto(&p->mCurve18, in, scope);  // count 100000
                break;
            case 0xFBC980C8:
                p->mEnum48 = ReadEnum7F2110(in);  // count 100000
                break;
            default:
                in.Skip(size);  // count 100000
                break;
            }
        } while (--n != 0);
    }
}
