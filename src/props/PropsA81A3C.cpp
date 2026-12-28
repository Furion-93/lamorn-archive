// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsA81A3C {
    u8 _00[0x8];
    StreamGuid mUnk08;    // 0x08
    StreamGuid mUnk18;    // 0x18
    StreamGuid mUnk28;    // 0x28
    IdAndGuid mIdGuid38;  // 0x38
    IdAndGuid mIdGuid4C;  // 0x4C
    IdAndGuid mIdGuid60;  // 0x60
};

void ReadPropsA81A3C(PropsA81A3C* p, CInputStream& in) __asm__("Fn_7100A81A3C");

// 0x7100A81A3C
[[gnu::cold]] void ReadPropsA81A3C(PropsA81A3C* p, CInputStream& in) {
    u32 n = ReadShortWide(in);
    if (n != 0) {
#pragma nounroll
        do {
            u32 id = in.ReadLong();
            u16 size = in.ReadShort();
            switch (id) {
            case 0x3716BA3F:
                {
                    alignas(8) StreamGuid tmp;
                    ReadAssetId(&tmp, in);  // count 500
                    CopyByWord(&p->mUnk08, tmp);  // count 500
                }
                break;
            case 0x5CD1E2D7:
                {
                    alignas(8) IdAndGuid tmp;
                    ReadIdAndGuid(&tmp, in);  // count 500
                    p->mIdGuid38 = tmp;  // count 500
                }
                break;
            case 0x20CF25DF:
                {
                    alignas(8) StreamGuid tmp;
                    ReadAssetId(&tmp, in);  // count 500
                    CopyByWord(&p->mUnk18, tmp);  // count 500
                }
                break;
            case 0x80ED2289:
                {
                    alignas(8) IdAndGuid tmp;
                    ReadIdAndGuid(&tmp, in);  // count 500
                    p->mIdGuid4C = tmp;  // count 500
                }
                break;
            case 0x592B6A06:
                {
                    alignas(8) IdAndGuid tmp;
                    ReadIdAndGuid(&tmp, in);  // count 500
                    p->mIdGuid60 = tmp;  // count 500
                }
                break;
            case 0x2B685F18:
                {
                    alignas(8) StreamGuid tmp;
                    ReadAssetId(&tmp, in);  // count 500
                    CopyByWord(&p->mUnk28, tmp);  // count 500
                }
                break;
            default:
                in.Skip(size);  // count 1
                break;
            }
        } while (--n != 0);
    }
}
