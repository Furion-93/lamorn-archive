// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props1038174 {
    u8 _00[0x8];
    IdAndGuid mUnk08;   // 0x08
    IdAndGuid mUnk1C;   // 0x1C
    StreamGuid mUnk30;  // 0x30
};

void ReadProps1038174(Props1038174* p, CInputStream& in) __asm__("Fn_7101038174");

// 0x7101038174
void ReadProps1038174(Props1038174* p, CInputStream& in) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xFE96B3AA:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0xFFFD96D8:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnk1C = tmp;
            }
            break;
        case 0xCB8773B6:
            {
                StreamGuid tmp;
                ReadAssetId(&tmp, in);
                p->mUnk30 = tmp;
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
