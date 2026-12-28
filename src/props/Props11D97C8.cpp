// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props11D97C8 {
    StreamGuid mUnk00;    // 0x00
    StreamString mUnk10;  // 0x10
    StreamGuid mUnk28;    // 0x28
    f32 mUnk38;           // 0x38
};

void ReadProps11D97C8(Props11D97C8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011D97C8");

// 0x71011D97C8
void ReadProps11D97C8(Props11D97C8* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xA7B19838:
            ReadFloat(&p->mUnk38, in, scope);
            break;
        case 0x5B03029C:
            {
                StreamGuid tmp;
                ReadAssetId(&tmp, in);
                p->mUnk00 = tmp;
            }
            break;
        case 0x87FFE10F:
            {
                StreamGuid tmp;
                ReadAssetId(&tmp, in);
                p->mUnk28 = tmp;
            }
            break;
        case 0xFC457405:
            ReadString(&p->mUnk10, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
