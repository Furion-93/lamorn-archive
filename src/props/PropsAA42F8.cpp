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
void ReadPropsAA42F8(PropsAA42F8* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x30D11A11:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid74 = tmp;
            }
            break;
        case 0x9DC40116:
            {
                StreamGuid tmp;
                ReadGuid(&tmp, &in);
                p->mGuid30 = tmp;
            }
            break;
        case 0x52ED03F5:
            ReadFloat(&p->mUnk88, in, scope);
            break;
        case 0x86CA5FD3:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid60 = tmp;
            }
            break;
        case 0x24BA879F:
            {
                StreamGuid tmp;
                ReadAssetId(&tmp, in);
                p->mAsset08 = tmp;
            }
            break;
        case 0x1D88A235:
            {
                StreamVec4 tmp;
                ReadVec4(&tmp, in);
                p->mUnk40 = tmp;
            }
            break;
        case 0x3821E479:
            {
                StreamVec4 tmp;
                ReadVec4(&tmp, in);
                p->mUnk50 = tmp;
            }
            break;
        case 0xA25197A2:
            ReadString(&p->mString18, in, scope);
            break;
        case 0xB88B2443:
            ReadFloat(&p->mUnk8C, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
