// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

struct PropsFCC21C {
    u8 _00[0x8];
    StreamVec3 mUnk08;     // 0x08
    StreamVec3 mUnk14;     // 0x14
    StreamVec3 mUnk20;     // 0x20
    StreamVec3 mUnk2C;     // 0x2C
    StreamVec3 mUnk38;     // 0x38
    u8 _44[0x4];
    StreamCurve mCurve48;  // 0x48
    IdAndGuid mIdGuid78;   // 0x78
    IdAndGuid mIdGuid8C;   // 0x8C
    IdAndGuid mIdGuidA0;   // 0xA0
    IdAndGuid mIdGuidB4;   // 0xB4
    IdAndGuid mIdGuidC8;   // 0xC8
    IdAndGuid mIdGuidDC;   // 0xDC
    f32 mUnkF0;            // 0xF0
    f32 mUnkF4;            // 0xF4
    f32 mUnkF8;            // 0xF8
};

void ReadPropsFCC21C(PropsFCC21C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100FCC21C");

// 0x7100FCC21C
void ReadPropsFCC21C(PropsFCC21C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xF7B6BBF9:
            {
                StreamVec3 tmp;
                ReadVec3(&tmp, in);
                p->mUnk38 = tmp;
            }
            break;
        case 0xAAB46FDF:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid78 = tmp;
            }
            break;
        case 0x65A3B9CB:
            ReadFloat(&p->mUnkF8, in, scope);
            break;
        case 0x8E5B5D74:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuidC8 = tmp;
            }
            break;
        case 0xB920FAB1:
            ReadFloat(&p->mUnkF4, in, scope);
            break;
        case 0x138E9974:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid8C = tmp;
            }
            break;
        case 0x7B8E9E60:
            {
                StreamVec3 tmp;
                ReadVec3(&tmp, in);
                p->mUnk2C = tmp;
            }
            break;
        case 0xA86569F1:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuidDC = tmp;
            }
            break;
        case 0xACF288EA:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuidA0 = tmp;
            }
            break;
        case 0xEF0D5127:
            {
                StreamVec3 tmp;
                ReadVec3(&tmp, in);
                p->mUnk20 = tmp;
            }
            break;
        case 0x5107E572:
            {
                StreamVec3 tmp;
                ReadVec3(&tmp, in);
                p->mUnk14 = tmp;
            }
            break;
        case 0x8CEE9C93:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuidB4 = tmp;
            }
            break;
        case 0x8DFBEC96:
            {
                StreamVec3 tmp;
                ReadVec3(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0x13037DE0:
            ReadFloat(&p->mUnkF0, in, scope);
            break;
        case 0x677C9F69:
            ReadCurveInto(&p->mCurve48, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
