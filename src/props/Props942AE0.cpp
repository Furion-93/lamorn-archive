// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

struct Props942AE0 {
    u8 _00[0x8];
    StreamGuid mGuid08;  // 0x08
    StreamGuid mGuid18;  // 0x18
    StreamCurve mUnk28;  // 0x28
    StreamCurve mUnk58;  // 0x58
    u32 mUnk88;          // 0x88
    u32 mUnk8C;          // 0x8C
    u32 mUnk90;          // 0x90
    bool mUnk94;         // 0x94
};

void ReadProps942AE0(Props942AE0* p, CInputStream& in) __asm__("Fn_7100942AE0");

// 0x7100942AE0
void ReadProps942AE0(Props942AE0* p, CInputStream& in) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xABA4DAFA:
            p->mUnk90 = ReadLongHot(in);
            break;
        case 0x17C5EBC6:
            {
                StreamGuid tmp;
                ReadGuid(&tmp, &in);
                p->mGuid08 = tmp;
            }
            break;
        case 0xF6FD9FD3:
            p->mUnk94 = ReadBoolHot(in);
            break;
        case 0x7C8072E2:
            {
                StreamGuid tmp;
                ReadGuid(&tmp, &in);
                p->mGuid18 = tmp;
            }
            break;
        case 0xA7E01FD5:
            p->mUnk88 = ReadLongHot(in);
            break;
        case 0x1205DF0D:
            p->mUnk8C = ReadLongHot(in);
            break;
        case 0xBAEE0AA5:
            {
                StreamCurve tmp;
                ReadCurve(&tmp, &in, nullptr);
                MoveCurve(&p->mUnk28, &tmp);
            }
            break;
        case 0x79EFA98D:
            {
                StreamCurve tmp;
                ReadCurve(&tmp, &in, nullptr);
                MoveCurve(&p->mUnk58, &tmp);
            }
            break;
        default:
            SkipHot(in, size);
            break;
        }
    }
}
