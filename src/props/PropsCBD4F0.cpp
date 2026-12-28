// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

struct PropsCBD4F0 {
    StreamCurve mCurve00;  // 0x00
    StreamCurve mCurve30;  // 0x30
    f32 mUnk60;            // 0x60
    f32 mUnk64;            // 0x64
    f32 mUnk68;            // 0x68
    f32 mUnk6C;            // 0x6C
    f32 mUnk70;            // 0x70
};

void ReadPropsCBD4F0(PropsCBD4F0* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100CBD4F0");

// 0x7100CBD4F0
void ReadPropsCBD4F0(PropsCBD4F0* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 3164
        u16 size = in.ReadShort();  // count 3164
        switch (id) {  // count 3164
        case 0xB26A78B1:
            ReadCurveInto(&p->mCurve30, in, scope);
            break;
        case 0x48CCADDE:
            ReadFloat(&p->mUnk60, in, scope);
            break;
        case 0x06F8BA22:
            ReadCurveInto(&p->mCurve00, in, scope);
            break;
        case 0xDE7AC7CF:
            ReadFloat(&p->mUnk6C, in, scope);  // count 41
            break;  // count 41
        case 0x135A75ED:
            ReadFloat(&p->mUnk70, in, scope);  // count 41
            break;  // count 41
        case 0x28C24BDC:
            ReadFloat(&p->mUnk68, in, scope);  // count 41
            break;  // count 41
        case 0xA9E35DA8:
            ReadFloat(&p->mUnk64, in, scope);  // count 41
            break;  // count 41
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
