// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsD1DF58 {
    IdAndGuid mIdGuid00;  // 0x00
    u32 mUnk14;           // 0x14
    bool mUnk18;          // 0x18
};

void ReadPropsD1DF58(PropsD1DF58* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100D1DF58
void ReadPropsD1DF58(PropsD1DF58* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xDC9BC769:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid00 = tmp;
            }
            break;
        case 0xBC47AA6F:
            p->mUnk14 = ReadLongHot(in);
            break;
        case 0x315FCEB4:
            ReadBool(&p->mUnk18, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
