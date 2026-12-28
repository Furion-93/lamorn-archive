// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

struct Props94500C {
    StreamCurve mCurve00;  // 0x00
    StreamCurve mCurve30;  // 0x30
    StreamCurve mCurve60;  // 0x60
    StreamCurve mCurve90;  // 0x90
    f32 mUnkC0;            // 0xC0
    f32 mUnkC4;            // 0xC4
    f32 mUnkC8;            // 0xC8
};

void ReadProps94500C(Props94500C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710094500C");

// 0x710094500C
void ReadProps94500C(Props94500C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 4000
        u16 size = in.ReadShort();  // count 4000
        switch (id) {  // count 4000
        case 0x81E42EC9:
            ReadFloat(&p->mUnkC0, in, scope);
            break;
        case 0x7ED3CF27:
            ReadFloat(&p->mUnkC8, in, scope);
            break;
        case 0x55AB7EDF:
            ReadCurveInto(&p->mCurve00, in, scope);  // count 4000
            break;  // count 4000
        case 0xFED19216:
            ReadCurveInto(&p->mCurve30, in, scope);  // count 4000
            break;  // count 4000
        case 0xE642358D:
            ReadCurveInto(&p->mCurve60, in, scope);  // count 4000
            break;  // count 4000
        case 0x8EB5C62D:
            ReadCurveInto(&p->mCurve90, in, scope);  // count 4000
            break;  // count 4000
        case 0x49120D86:
            ReadFloat(&p->mUnkC4, in, scope);
            break;
        default:
            in.Skip(size);  // count 250
            break;  // count 250
        }
    }
}
