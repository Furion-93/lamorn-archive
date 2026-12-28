// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

struct PropsB252EC {
    u8 _00[0x8];
    StreamString mString08;  // 0x08
    IdAndGuid mIdGuid20;     // 0x20
    IdAndGuid mIdGuid34;     // 0x34
    StreamCurve mCurve48;    // 0x48
    IdAndGuid mIdGuid78;     // 0x78
    u8 _8C[0x4];
    StreamCurve mCurve90;    // 0x90
    IdAndGuid mIdGuidC0;     // 0xC0
    u8 _D4[0x4];
    StreamCurve mCurveD8;    // 0xD8
    IdAndGuid mIdGuid108;    // 0x108
    u8 _11C[0x4];
    StreamCurve mCurve120;   // 0x120
    bool mUnk150;            // 0x150
    bool mUnk151;            // 0x151
};

void ReadPropsB252EC(PropsB252EC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B252EC");

// 0x7100B252EC
void ReadPropsB252EC(PropsB252EC* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x1EFD881F:
            ReadBool(&p->mUnk150, in, scope);
            break;
        case 0x22777BA2:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid20 = tmp;
            }
            break;
        case 0x02F409D3:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid34 = tmp;
            }
            break;
        case 0x7FD52258:
            ReadCurveInto(&p->mCurve90, in, scope);
            break;
        case 0x05D13950:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid78 = tmp;
            }
            break;
        case 0x0E2049E6:
            ReadString(&p->mString08, in, scope);
            break;
        case 0xDE4C4DCF:
            ReadBool(&p->mUnk151, in, scope);
            break;
        case 0x73A26786:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid108 = tmp;
            }
            break;
        case 0x77FBCB26:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuidC0 = tmp;
            }
            break;
        case 0x420C073D:
            ReadCurveInto(&p->mCurve48, in, scope);
            break;
        case 0x3578F44D:
            ReadCurveInto(&p->mCurveD8, in, scope);
            break;
        case 0xFB4F52DC:
            ReadCurveInto(&p->mCurve120, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
