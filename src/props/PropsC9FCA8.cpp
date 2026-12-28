// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

struct PropsC9FCA8 {
    StreamVec4 mUnk00;     // 0x00
    StreamVec4 mUnk10;     // 0x10
    StreamCurve mCurve20;  // 0x20
    StreamCurve mCurve50;  // 0x50
    f32 mUnk80;            // 0x80
    f32 mUnk84;            // 0x84
    f32 mUnk88;            // 0x88
    f32 mUnk8C;            // 0x8C
    f32 mUnk90;            // 0x90
    bool mUnk94;           // 0x94
    bool mUnk95;           // 0x95
    bool mUnk96;           // 0x96
};

void ReadPropsC9FCA8(PropsC9FCA8* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100C9FCA8
void ReadPropsC9FCA8(PropsC9FCA8* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x80B5D33E:
            ReadFloat(&p->mUnk90, in, scope);
            break;
        case 0x46D1B8DB:
            {
                StreamVec4 tmp;
                ReadVec4(&tmp, in);
                p->mUnk10 = tmp;
            }
            break;
        case 0xD642846A:
            ReadCurveInto(&p->mCurve50, in, scope);
            break;
        case 0x0B45A53F:
            ReadFloat(&p->mUnk8C, in, scope);
            break;
        case 0x28017E80:
            ReadBool(&p->mUnk95, in, scope);
            break;
        case 0x9FCBB9DB:
            ReadFloat(&p->mUnk88, in, scope);
            break;
        case 0x92FF9AA4:
            ReadCurveInto(&p->mCurve20, in, scope);
            break;
        case 0xF28C93D8:
            ReadFloat(&p->mUnk80, in, scope);
            break;
        case 0x7A5F8252:
            ReadFloat(&p->mUnk84, in, scope);
            break;
        case 0x8FE405DA:
            ReadBool(&p->mUnk94, in, scope);
            break;
        case 0x80AAA60C:
            {
                StreamVec4 tmp;
                ReadVec4(&tmp, in);
                p->mUnk00 = tmp;
            }
            break;
        case 0xE1D51F49:
            ReadBool(&p->mUnk96, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
