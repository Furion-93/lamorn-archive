// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props8CD438 {
    u8 _00[0x8];
    IdAndGuid mIdGuid08;     // 0x08
    IdAndGuid mEnumSlot;     // 0x1C
    IdAndGuid mIdGuid30;     // 0x30
    bool mReportOnActivate;  // 0x44
};

void ReadProps8CD438(Props8CD438* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008CD438");

// 0x71008CD438
[[gnu::cold]] void ReadProps8CD438(Props8CD438* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 3142
        u16 size = in.ReadShort();  // count 3142
        switch (id) {  // count 3142
        case 0x94BCBC4E:
            {
                IdAndGuid tmp;  // count 810
                ReadIdAndGuid(&tmp, in);  // count 810
                p->mIdGuid08 = tmp;  // count 810
            }
            break;  // count 810
        case 0xFC36FF57:  // ea6d58e8.EnumSlot
            {
                IdAndGuid tmp;  // count 1001
                ReadIdAndGuid(&tmp, in);  // count 1001
                p->mEnumSlot = tmp;  // count 1001
            }
            break;  // count 1001
        case 0x47378C02:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid30 = tmp;
            }
            break;
        case 0x8E36C064:  // SystemStateWatcher.ReportOnActivate
            ReadBool(&p->mReportOnActivate, in, scope);  // count 324
            break;  // count 324
        default:
            in.Skip(size);  // count 7
            break;  // count 7
        }
    }
}
