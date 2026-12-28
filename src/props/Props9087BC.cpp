// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

void Fn_71004C7AD8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004C7AD8");
u32 Fn_71007BE590(CInputStream& in) __asm__("Fn_71007BE590");

struct Props9087BC {
    u8 _00[0x8];
    u8 mUnk08[0x30];     // 0x08
    StreamCurve mUnk38;  // 0x38
    StreamCurve mUnk68;  // 0x68
    StreamCurve mUnk98;  // 0x98
    StreamCurve mUnkC8;  // 0xC8
    StreamCurve mUnkF8;  // 0xF8
    u32 mUnk128;         // 0x128
    bool mUnk12C;        // 0x12C
};

void ReadProps9087BC(Props9087BC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009087BC");

// 0x71009087BC
void ReadProps9087BC(Props9087BC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 3879
        u16 size = in.ReadShort();  // count 3879
        switch (id) {  // count 3879
        case 0x2DD04E2F:
            Fn_71004C7AD8(&p->mUnk08, in, scope);  // count 2000
            break;  // count 2000
        case 0xE3921435:
            ReadCurveInto(&p->mUnk68, in, scope);  // count 666
            break;  // count 666
        case 0xA939C212:
            p->mUnk128 = Fn_71007BE590(in);  // count 444
            break;  // count 444
        case 0x599E30CA:
            ReadBool(&p->mUnk12C, in, scope);  // count 296
            break;  // count 296
        case 0x9DBB1BC6:
            ReadCurveInto(&p->mUnk98, in, scope);  // count 197
            break;  // count 197
        case 0xF678B67D:
            ReadCurveInto(&p->mUnk38, in, scope);  // count 131
            break;  // count 131
        case 0x65F7150D:
            ReadCurveInto(&p->mUnkF8, in, scope);  // count 87
            break;  // count 87
        case 0xE8E84036:
            ReadCurveInto(&p->mUnkC8, in, scope);  // count 58
            break;  // count 58
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
