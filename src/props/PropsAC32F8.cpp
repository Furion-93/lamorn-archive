// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsAC32F8 {
    u8 _00[0x8];
    StreamGuid mAsset08;  // 0x08
};

void ReadPropsAC32F8(PropsAC32F8* p, CInputStream& in) __asm__("Fn_7100AC32F8");

// 0x7100AC32F8
void ReadPropsAC32F8(PropsAC32F8* p, CInputStream& in) {
    u32 count = in.ReadShort();
#pragma nounroll
    for (u32 i = 0; i < count; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xF2FAC34A:
            {
                StreamGuid tmp;
                ReadAssetId(&tmp, in);
                p->mAsset08 = tmp;
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
