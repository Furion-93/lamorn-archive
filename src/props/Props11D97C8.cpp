// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props11D97C8 {
    StreamGuid mUnk00;       // 0x00
    StreamString mString10;  // 0x10
    StreamGuid mUnk28;       // 0x28
    f32 mUnk38;              // 0x38
};

void ReadProps11D97C8(Props11D97C8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011D97C8");

// 0x71011D97C8
[[gnu::cold]] void ReadProps11D97C8(Props11D97C8* p, CInputStream& in, const LooseDataScope& scope) {
    u32 n = ReadShortWide(in);
    if (n != 0) {
#pragma nounroll
        do {
            u32 id = in.ReadLong();
            u16 size = in.ReadShort();
            switch (id) {
            case 0x87FFE10F:
                {
                    StreamGuid tmp;
                    ReadAssetId(&tmp, in);  // count 1
                    CopyByWord(&p->mUnk28, tmp);  // count 1
                }
                break;
            case 0x5B03029C:
                {
                    StreamGuid tmp;
                    ReadAssetId(&tmp, in);  // count 1
                    CopyByWord(&p->mUnk00, tmp);  // count 1
                }
                break;
            case 0xFC457405:
                ReadString(&p->mString10, in, scope);  // count 1
                break;
            case 0xA7B19838:
                ReadFloat(&p->mUnk38, in, scope);  // count 1
                break;
            default:
                in.Skip(size);  // count 1
                break;
            }
        } while (--n != 0);
    }
}
