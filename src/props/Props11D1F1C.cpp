// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props11D1F1C {
    StreamGuid mAsset00;  // 0x00
    StreamGuid mAsset10;  // 0x10
    StreamGuid mAsset20;  // 0x20
    StreamGuid mAsset30;  // 0x30
    StreamVec4 mUnk40;    // 0x40
    f32 mUnk50;           // 0x50
    bool mUnk54;          // 0x54
    bool mUnk55;          // 0x55
};

void ReadProps11D1F1C(Props11D1F1C* p, CInputStream& in, const LooseDataScope& scope);

// 0x71011D1F1C
[[gnu::cold]] void ReadProps11D1F1C(Props11D1F1C* p, CInputStream& in, const LooseDataScope& scope) {
    u32 n = ReadShortWide(in);
    if (n != 0) {
#pragma nounroll
        do {
            u32 id = in.ReadLong();
            u16 size = in.ReadShort();
            switch (id) {
            case 0x9444D5DF:
                {
                    StreamGuid tmp;
                    ReadAssetId(&tmp, in);
                    CopyByWord(&p->mAsset00, tmp);
                }
                break;
            case 0xA4D8F331:
                {
                    StreamGuid tmp;
                    ReadAssetId(&tmp, in);
                    CopyByWord(&p->mAsset20, tmp);
                }
                break;
            case 0xAEAA6A53:
                ReadFloat(&p->mUnk50, in, scope);
                break;
            case 0x4BCC4234:
                {
                    StreamVec4 tmp;
                    ReadVec4(&tmp, in);
                    p->mUnk40.CopyFrom(tmp);
                }
                break;
            case 0xCFBF711C:
                {
                    StreamGuid tmp;
                    ReadAssetId(&tmp, in);
                    CopyByWord(&p->mAsset10, tmp);
                }
                break;
            case 0x3975EA51:
                ReadBool(&p->mUnk54, in, scope);
                break;
            case 0xC436ACEA:
                ReadBool(&p->mUnk55, in, scope);
                break;
            case 0x8E89F784:
                {
                    StreamGuid tmp;
                    ReadAssetId(&tmp, in);
                    CopyByWord(&p->mAsset30, tmp);
                }
                break;
            default:
                in.Skip(size);
                break;
            }
        } while (--n != 0);
    }
}  // cold
