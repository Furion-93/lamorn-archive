// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

void Fn_71004C7AD8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004C7AD8");
u32 ReadEnum7BE590(CInputStream& in) __asm__("Fn_71007BE590");

struct Props9087BC {
    u8 _00[0x8];
    u8 mUnk08[0x30];       // 0x08
    StreamCurve mCurve38;  // 0x38
    StreamCurve mCurve68;  // 0x68
    StreamCurve mCurve98;  // 0x98
    StreamCurve mCurveC8;  // 0xC8
    StreamCurve mCurveF8;  // 0xF8
    u32 mEnum128;          // 0x128
    bool mUnk12C;          // 0x12C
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
            ReadCurveInto(&p->mCurve68, in, scope);  // count 666
            break;  // count 666
        case 0xA939C212:
            p->mEnum128 = ReadEnum7BE590(in);  // count 444
            break;  // count 444
        case 0x599E30CA:
            ReadBool(&p->mUnk12C, in, scope);  // count 296
            break;  // count 296
        case 0x9DBB1BC6:
            ReadCurveInto(&p->mCurve98, in, scope);  // count 197
            break;  // count 197
        case 0xF678B67D:
            ReadCurveInto(&p->mCurve38, in, scope);  // count 131
            break;  // count 131
        case 0x65F7150D:
            ReadCurveInto(&p->mCurveF8, in, scope);  // count 87
            break;  // count 87
        case 0xE8E84036:
            ReadCurveInto(&p->mCurveC8, in, scope);  // count 58
            break;  // count 58
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
