// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

u32 ReadEnumB5BB70(CInputStream& in) __asm__("Fn_7100B5BB70");
void ReadProperties450F94(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");

struct Props7A5394 {
    u8 _00[0x8];
    StreamCurve mCurve08;  // 0x08
    u8 mProps38[0x8];      // 0x38
    StreamVec3 mUnk40;     // 0x40
    u32 mEnum4C;           // 0x4C
    bool mUnk50;           // 0x50
    bool mUnk51;           // 0x51
    bool mUnk52;           // 0x52
};

void ReadProps7A5394(Props7A5394* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007A5394");

// 0x71007A5394
[[gnu::cold]] void ReadProps7A5394(Props7A5394* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000000000
#pragma nounroll
    for (s32 i = 0, n = ReadShortWide(in); i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0xE1813BD1:
            {
                StreamVec3 tmp;
                ReadVec3(&tmp, in);  // count 22826086
                p->mUnk40.CopyFrom(tmp);  // count 22826086
            }
            break;
        case 0xCEC83EF0:
            ReadProperties450F94(&p->mProps38, in, scope);  // count 305434782
            break;
        case 0x6BC61EF0:
            ReadCurveInto(&p->mCurve08, in, scope);  // count 184782608
            break;
        case 0xD54A2E98:
            ReadBool(&p->mUnk50, in, scope);  // count 184782608
            break;
        case 0xB1D05C1A:
            ReadBool(&p->mUnk51, in, scope);  // count 500000000
            break;
        case 0x7E79A602:
            ReadBool(&p->mUnk52, in, scope);  // count 42391304
            break;
        case 0xFADE24CD:
            p->mEnum4C = ReadEnumB5BB70(in);  // count 3260869
            break;
        default:
            in.Skip(size);  // count 10869565
            break;
        }
    }
}
