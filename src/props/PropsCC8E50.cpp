// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsCC8E50 {
    IdAndGuid mIdGuid00;  // 0x00
    StreamGuid mAsset14;  // 0x14
    StreamGuid mAsset24;  // 0x24
    f32 mUnk34;           // 0x34
};

void ReadPropsCC8E50(PropsCC8E50* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100CC8E50");

// 0x7100CC8E50
[[gnu::cold]] void ReadPropsCC8E50(PropsCC8E50* p, CInputStream& in, const LooseDataScope& scope) {
    u32 n = ReadShortWide(in);
    if (n == 0)
        return;
#pragma nounroll
    do {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xDC34F9CC:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid00 = tmp;
            }
            break;
        case 0x8B5CFE7B:
            ReadFloat(&p->mUnk34, in, scope);  // count 8
            break;
        case 0x8998D224:
            {
                StreamGuid tmp;
                ReadAssetId(&tmp, in);  // count 1
                CopyByWord(&p->mAsset14, tmp);  // count 1
            }
            break;
        case 0x5892F7FE:
            {
                StreamGuid tmp;
                ReadAssetId(&tmp, in);
                CopyByWord(&p->mAsset24, tmp);
            }
            break;
        default:
            in.Skip(size);  // cold
            break;
        }
    } while (--n != 0);
}
