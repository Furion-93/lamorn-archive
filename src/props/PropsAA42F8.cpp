// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsAA42F8 {
    u8 _00[0x8];
    StreamGuid mAsset08;     // 0x08
    StreamString mString18;  // 0x18
    StreamGuid mGuid30;      // 0x30
    StreamVec4 mUnk40;       // 0x40
    StreamVec4 mUnk50;       // 0x50
    IdAndGuid mIdGuid60;     // 0x60
    IdAndGuid mIdGuid74;     // 0x74
    f32 mUnk88;              // 0x88
    f32 mUnk8C;              // 0x8C
};

void ReadPropsAA42F8(PropsAA42F8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100AA42F8");

// 0x7100AA42F8
[[gnu::cold]] void ReadPropsAA42F8(PropsAA42F8* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();  // count 10000
        switch (id) {
        case 0xB88B2443:
            ReadFloat(&p->mUnk8C, in, scope);  // count 10000
            break;
        case 0x9DC40116:
            {
                alignas(8) StreamGuid tmp;
                ReadGuid(&tmp, &in);
                CopyByWord(&p->mGuid30, tmp);  // count 1000000
            }
            break;
        case 0x86CA5FD3:
            {
                alignas(8) IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid60 = tmp;  // count 1000000
            }
            break;
        case 0x24BA879F:
            {
                alignas(8) StreamGuid tmp;
                ReadAssetId(&tmp, in);
                CopyByWord(&p->mAsset08, tmp);  // count 1000000
            }
            break;
        case 0x3821E479:
            {
                StreamVec4 tmp;
                ReadVec4(&tmp, in);
                p->mUnk50.CopyFrom(tmp);  // count 10000
            }
            break;
        case 0x1D88A235:
            {
                StreamVec4 tmp;
                ReadVec4(&tmp, in);
                p->mUnk40.CopyFrom(tmp);  // count 10000
            }
            break;
        case 0x30D11A11:
            {
                alignas(8) IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid74 = tmp;  // count 1000000
            }
            break;
        case 0xA25197A2:
            ReadString(&p->mString18, in, scope);  // count 10000
            break;
        case 0x52ED03F5:
            ReadFloat(&p->mUnk88, in, scope);  // count 1000000
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
