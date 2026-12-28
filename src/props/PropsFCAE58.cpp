// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

void ReadArrayFCB0D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100FCB0D0");

struct PropsFCAE58 {
    u8 _00[0x8];
    StreamCurve mCurve08;  // 0x08
    StreamCurve mCurve38;  // 0x38
    StreamCurve mCurve68;  // 0x68
    StreamCurve mCurve98;  // 0x98
    IdAndGuid mIdGuidC8;   // 0xC8
    IdAndGuid mIdGuidDC;   // 0xDC
    IdAndGuid mIdGuidF0;   // 0xF0
    IdAndGuid mIdGuid104;  // 0x104
    u8 mArray118[0x20];    // 0x118
    bool mUnk138;          // 0x138
};

void ReadPropsFCAE58(PropsFCAE58* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100FCAE58");

// 0x7100FCAE58
[[gnu::cold]] void ReadPropsFCAE58(PropsFCAE58* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0xB2CBA78F:
            ReadCurveInto(&p->mCurve08, in, scope);  // count 1000
            break;  // count 1000
        case 0xBE08E3EB:
            {
                IdAndGuid tmp;  // count 1000
                ReadIdAndGuid(&tmp, in);  // count 1000
                p->mIdGuidC8 = tmp;  // count 1000
            }
            break;  // count 1000
        case 0xE1F757C1:
            ReadCurveInto(&p->mCurve38, in, scope);  // count 1000
            break;  // count 1000
        case 0xEA9BE7A6:
            ReadCurveInto(&p->mCurve68, in, scope);  // count 1000
            break;  // count 1000
        case 0xFA785A4F:
            ReadCurveInto(&p->mCurve98, in, scope);  // count 1000
            break;  // count 1000
        case 0x8E619BBF:
            {
                IdAndGuid tmp;  // count 1000
                ReadIdAndGuid(&tmp, in);  // count 1000
                p->mIdGuidDC = tmp;  // count 1000
            }
            break;  // count 1000
        case 0x9E3DE5B4:
            ReadArrayFCB0D0(&p->mArray118, in, scope);  // count 1000
            break;  // count 1000
        case 0xAAA867AE:
            {
                IdAndGuid tmp;  // count 1000
                ReadIdAndGuid(&tmp, in);  // count 1000
                p->mIdGuidF0 = tmp;  // count 1000
            }
            break;  // count 1000
        case 0xF2ACD634:
            {
                IdAndGuid tmp;  // count 1000
                ReadIdAndGuid(&tmp, in);  // count 1000
                p->mIdGuid104 = tmp;  // count 1000
            }
            break;  // count 1000
        case 0x22156BCB:
            ReadBool(&p->mUnk138, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // count 1000
            break;  // count 1000
        }
    }
}
