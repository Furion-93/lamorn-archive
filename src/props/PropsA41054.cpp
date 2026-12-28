// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsA41054 {
    u8 _00[0x8];
    StreamGuid mUnk08;    // 0x08
    IdAndGuid mIdGuid18;  // 0x18
    StreamGuid mUnk2C;    // 0x2C
    IdAndGuid mIdGuid3C;  // 0x3C
    StreamGuid mUnk50;    // 0x50
    IdAndGuid mIdGuid60;  // 0x60
    StreamGuid mUnk74;    // 0x74
    IdAndGuid mIdGuid84;  // 0x84
    StreamGuid mUnk98;    // 0x98
    IdAndGuid mIdGuidA8;  // 0xA8
    StreamGuid mUnkBC;    // 0xBC
    IdAndGuid mIdGuidCC;  // 0xCC
    StreamGuid mUnkE0;    // 0xE0
    IdAndGuid mIdGuidF0;  // 0xF0
};

void ReadPropsA41054(PropsA41054* p, CInputStream& in) __asm__("Fn_7100A41054");

// 0x7100A41054
[[gnu::cold]] void ReadPropsA41054(PropsA41054* p, CInputStream& in) {
    u32 n = ReadShortWide(in);
    if (n != 0) {
#pragma nounroll
        do {
            u32 id = in.ReadLong();
            u16 size = in.ReadShort();
            switch (id) {
            case 0x0C3BCF60:
                {
                    StreamGuid tmp;
                    ReadAssetId(&tmp, in);
                    CopyByWord(&p->mUnk2C, tmp);  // count 10000
                }
                break;
            case 0x4C77F3B4:
                {
                    IdAndGuid tmp;
                    ReadIdAndGuid(&tmp, in);
                    p->mIdGuid18 = tmp;  // count 10000
                }
                break;
            case 0x08537262:
                {
                    StreamGuid tmp;
                    ReadAssetId(&tmp, in);
                    CopyByWord(&p->mUnk74, tmp);  // count 10000
                }
                break;
            case 0x07F566AD:
                {
                    IdAndGuid tmp;
                    ReadIdAndGuid(&tmp, in);
                    p->mIdGuid3C = tmp;  // count 10000
                }
                break;
            case 0x0054D897:
                {
                    StreamGuid tmp;
                    ReadAssetId(&tmp, in);
                    CopyByWord(&p->mUnkE0, tmp);  // count 10000
                }
                break;
            case 0x5B51D87D:
                {
                    IdAndGuid tmp;
                    ReadIdAndGuid(&tmp, in);
                    p->mIdGuid60 = tmp;  // count 10000
                }
                break;
            case 0x16117C81:
                {
                    StreamGuid tmp;
                    ReadAssetId(&tmp, in);
                    CopyByWord(&p->mUnk08, tmp);  // count 10000
                }
                break;
            case 0x239BFBF7:
                {
                    StreamGuid tmp;
                    ReadAssetId(&tmp, in);
                    CopyByWord(&p->mUnkBC, tmp);  // count 10000
                }
                break;
            case 0xC6E3E690:
                {
                    IdAndGuid tmp;
                    ReadIdAndGuid(&tmp, in);
                    p->mIdGuid84 = tmp;  // count 10000
                }
                break;
            case 0x47FE28A8:
                {
                    IdAndGuid tmp;
                    ReadIdAndGuid(&tmp, in);
                    p->mIdGuidA8 = tmp;  // count 10000
                }
                break;
            case 0x229D71D6:
                {
                    IdAndGuid tmp;
                    ReadIdAndGuid(&tmp, in);
                    p->mIdGuidCC = tmp;  // count 10000
                }
                break;
            case 0x84F4DF06:
                {
                    StreamGuid tmp;
                    ReadAssetId(&tmp, in);
                    CopyByWord(&p->mUnk50, tmp);  // count 10000
                }
                break;
            case 0x2C2739FC:
                {
                    StreamGuid tmp;
                    ReadAssetId(&tmp, in);
                    CopyByWord(&p->mUnk98, tmp);  // count 10000
                }
                break;
            case 0x8F0275FA:
                {
                    IdAndGuid tmp;
                    ReadIdAndGuid(&tmp, in);
                    p->mIdGuidF0 = tmp;  // count 10000
                }
                break;
            default:
                in.Skip(size);  // count 20
                break;
            }
        } while (--n != 0);
    }
}
