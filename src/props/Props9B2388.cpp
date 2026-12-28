// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props9B2388 {
    u8 _00[0x8];
    StreamString mString08;  // 0x08
    IdAndGuid mEnumSlot;     // 0x20
    IdAndGuid mIdGuid34;     // 0x34
    f32 mScrollViewHeight;   // 0x48
    f32 mScrollSpeed;        // 0x4C
    bool mScrollEnabled;     // 0x50
};

void ReadProps9B2388(Props9B2388* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009B2388");

// 0x71009B2388
[[gnu::cold]] void ReadProps9B2388(Props9B2388* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 4000
        u16 size = in.ReadShort();  // count 4000
        switch (id) {  // count 4000
        case 0x5A22F71F:  // TabSwitchActions.ScrollSpeed
            ReadFloat(&p->mScrollSpeed, in, scope);  // count 499
            break;  // count 499
        case 0x55422245:  // TabSwitchActions.ScrollViewHeight
            ReadFloat(&p->mScrollViewHeight, in, scope);  // count 500
            break;  // count 500
        case 0xC279C794:
            ReadString(&p->mString08, in, scope);  // count 64
            break;  // count 64
        case 0xAFC82490:  // 6e91f2af.EnumSlot
            {
                IdAndGuid tmp;  // count 1001
                ReadIdAndGuid(&tmp, in);  // count 1001
                p->mEnumSlot = tmp;  // count 1001
            }
            break;  // count 1001
        case 0xEF95A958:  // 6e91f2af.EnumSlot
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid34 = tmp;
            }
            break;
        case 0xE95B3AB3:  // TabSwitchActions.ScrollEnabled
            ReadBool(&p->mScrollEnabled, in, scope);  // count 502
            break;  // count 502
        default:
            in.Skip(size);  // count 2
            break;  // count 2
        }
    }
}
