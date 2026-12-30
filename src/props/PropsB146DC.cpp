// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

void ReadProperties450F94(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");

struct PropsB146DC {
    u8 _00[0x8];
    u8 mProps08[0x8];       // 0x08
    u8 mProps10[0x8];       // 0x10
    StreamVec3 mUnk18;      // 0x18
    StreamVec3 mUnk24;      // 0x24
    StreamVec3 mUnk30;      // 0x30
    StreamVec3 mUnk3C;      // 0x3C
    StreamCurve mCurve48;   // 0x48
    StreamCurve mCurve78;   // 0x78
    StreamCurve mCurveA8;   // 0xA8
    StreamCurve mCurveD8;   // 0xD8
    StreamCurve mCurve108;  // 0x108
    f32 mUnk138;            // 0x138
    f32 mUnk13C;            // 0x13C
    f32 mUnk140;            // 0x140
    f32 mUnk144;            // 0x144
    f32 mUnk148;            // 0x148
    bool mUnk14C;           // 0x14C
};

void ReadPropsB146DC(PropsB146DC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B146DC");

// 0x7100B146DC
[[gnu::cold]] void ReadPropsB146DC(PropsB146DC* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = ReadShortWide(in); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();  // count 10000
        switch (id) {
        case 0x97E42C9B:
            ReadCurveInto(&p->mCurve78, in, scope);  // count 10000
            break;
        case 0xF6A8E581:
            ReadFloat(&p->mUnk138, in, scope);  // count 10000
            break;
        case 0x8D8A4A97:
            {
                StreamVec3 tmp;
                ReadVec3(&tmp, in);
                p->mUnk30.CopyFrom(tmp);  // count 10000
            }
            break;
        case 0x740A6DB6:
            {
                StreamVec3 tmp;
                ReadVec3(&tmp, in);
                p->mUnk24.CopyFrom(tmp);  // count 10000
            }
            break;
        case 0xA7535FC9:
            ReadCurveInto(&p->mCurveD8, in, scope);  // count 10000
            break;
        case 0x2BDB08D5:
            ReadProperties450F94(&p->mProps08, in, scope);  // count 10000
            break;
        case 0x8A71AE52:
            {
                StreamVec3 tmp;
                ReadVec3(&tmp, in);
                p->mUnk3C.CopyFrom(tmp);  // count 10000
            }
            break;
        case 0x9116F6A8:
            ReadProperties450F94(&p->mProps10, in, scope);  // count 10000
            break;
        case 0xEA894D5C:
            ReadCurveInto(&p->mCurve108, in, scope);  // count 10000
            break;
        case 0x8B0615F4:
            {
                StreamVec3 tmp;
                ReadVec3(&tmp, in);
                p->mUnk18.CopyFrom(tmp);  // count 10000
            }
            break;
        case 0x39AA1B1C:
            ReadCurveInto(&p->mCurveA8, in, scope);  // count 10000
            break;
        case 0x4758973E:
            ReadCurveInto(&p->mCurve48, in, scope);  // count 10000
            break;
        case 0xCB138617:
            ReadBool(&p->mUnk14C, in, scope);  // count 3200
            break;
        case 0x230AE3A8:
            ReadFloat(&p->mUnk140, in, scope);  // count 1900
            break;
        case 0x8ABED7FD:
            ReadFloat(&p->mUnk148, in, scope);
            break;
        case 0xB005D358:
            ReadFloat(&p->mUnk144, in, scope);  // count 700
            break;
        case 0x1570C256:
            ReadFloat(&p->mUnk13C, in, scope);  // count 100
            break;
        default:
            in.Skip(size);  // cold
            break;
        }
    }
}
