// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsAC32F8 {
    u8 _00[0x8];
    StreamGuid mAsset08;  // 0x08
};

void ReadPropsAC32F8(PropsAC32F8* p, CInputStream& in) __asm__("Fn_7100AC32F8");

// 0x7100AC32F8
void ReadPropsAC32F8(PropsAC32F8* p, CInputStream& in) {  // hot 1
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();  // count 2
        switch (id) {
        case 0xF2FAC34A:
            {
                StreamGuid tmp;
                ReadAssetId(&tmp, in);
                CopyByWord(&p->mAsset08, tmp);  // count 2
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
