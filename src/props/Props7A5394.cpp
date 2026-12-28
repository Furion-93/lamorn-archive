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
void ReadProps7A5394(Props7A5394* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x6BC61EF0:
            ReadCurveInto(&p->mCurve08, in, scope);
            break;
        case 0xB1D05C1A:
            ReadBool(&p->mUnk51, in, scope);
            break;
        case 0xCEC83EF0:
            ReadProperties450F94(&p->mProps38, in, scope);
            break;
        case 0xD54A2E98:
            ReadBool(&p->mUnk50, in, scope);
            break;
        case 0x7E79A602:
            ReadBool(&p->mUnk52, in, scope);
            break;
        case 0xE1813BD1:
            {
                StreamVec3 tmp;
                ReadVec3(&tmp, in);
                p->mUnk40 = tmp;
            }
            break;
        case 0xFADE24CD:
            p->mEnum4C = ReadEnumB5BB70(in);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
