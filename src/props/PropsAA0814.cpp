// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsAA0814 {
    u8 _00[0x8];
    StreamString mString08;      // 0x08
    StreamString mString20;      // 0x20
    StreamGuid mROOMRef;         // 0x38
    StreamGuid mAsset48;         // 0x48
    StreamGuid mAsset58;         // 0x58
    u32 mInitialIndex;           // 0x68
    u32 mUnk6C;                  // 0x6C
    bool mCompareCompanionSlot;  // 0x70
};

void ReadPropsAA0814(PropsAA0814* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100AA0814");

// 0x7100AA0814
[[gnu::cold]] void ReadPropsAA0814(PropsAA0814* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 4
        u16 size = in.ReadShort();  // count 4
        switch (id) {  // count 4
        case 0x7C78847F:  // 8b306e38.ROOMRef
            {
                StreamGuid tmp;  // count 666
                ReadAssetId(&tmp, in);  // count 666
                p->mROOMRef = tmp;  // count 666
            }
            break;  // count 666
        case 0xCF9CB9D5:
            ReadString(&p->mString08, in, scope);  // count 131
            break;  // count 131
        case 0xBAAF0532:
            {
                StreamGuid tmp;  // count 132
                ReadAssetId(&tmp, in);  // count 132
                p->mAsset58 = tmp;  // count 132
            }
            break;  // count 132
        case 0x5676B9AF:  // WorldEntry.InitialIndex
            ReadLongValue(&p->mInitialIndex, in, scope);  // count 899
            break;  // count 899
        case 0x23086D2F:
            ReadString(&p->mString20, in, scope);
            break;
        case 0x7771A8C8:  // WorldEntry.CompareCompanionSlot
            ReadBool(&p->mCompareCompanionSlot, in, scope);  // count 500
            break;  // count 500
        case 0x7973ACA3:
            ReadLongValue(&p->mUnk6C, in, scope);  // cold
            break;  // cold
        case 0xDE9F4B36:
            {
                StreamGuid tmp;  // count 131
                ReadAssetId(&tmp, in);  // count 131
                p->mAsset48 = tmp;  // count 131
            }
            break;  // count 131
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
