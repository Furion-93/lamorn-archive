// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "game/EnumMap.h"
#include "stream/PropertyCurve.h"

extern const EnumMapEntry kEnum13D5118[3] __asm__("g_71013D5118");  // 0x71013D5118

struct Props48B5F8 {
    StreamCurve mUnk00;  // 0x00
    StreamCurve mUnk30;  // 0x30
    u8 mUnk60;           // 0x60
};

void ReadProps48B5F8(Props48B5F8* p, CInputStream& in);

// 0x710048B5F8
void ReadProps48B5F8(Props48B5F8* p, CInputStream& in) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xE15A6749:
            {
                StreamCurve tmp;
                ReadCurve(&tmp, &in, nullptr);
                MoveCurve(&p->mUnk00, &tmp);
            }
            break;
        case 0xBA147368:
            {
                StreamCurve tmp;
                ReadCurve(&tmp, &in, nullptr);
                MoveCurve(&p->mUnk30, &tmp);
            }
            break;
        case 0xB234567C:
            p->mUnk60 = LookupEnum(kEnum13D5118, ReadLongHot(in), 3);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
