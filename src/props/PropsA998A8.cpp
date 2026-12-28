// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadArrayA99A50(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A99A50");

struct PropsA998A8 {
    u8 _00[0x8];
    StreamGuid mAsset08;  // 0x08
    u8 mArray18[0x20];    // 0x18
    u32 mUnk38;           // 0x38
    u32 mUnk3C;           // 0x3C
    bool mUnk40;          // 0x40
    bool mUnk41;          // 0x41
    bool mUnk42;          // 0x42
    bool mUnk43;          // 0x43
};

void ReadPropsA998A8(PropsA998A8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A998A8");

// 0x7100A998A8
void ReadPropsA998A8(PropsA998A8* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x77FC0A00:
            ReadArrayA99A50(&p->mArray18, in, scope);
            break;
        case 0x06500A25:
            {
                StreamGuid tmp;
                ReadAssetId(&tmp, in);
                p->mAsset08 = tmp;
            }
            break;
        case 0x2EE28864:
            ReadBool(&p->mUnk43, in, scope);
            break;
        case 0x6D4F3061:
            ReadBool(&p->mUnk42, in, scope);
            break;
        case 0xB64B54FA:
            ReadBool(&p->mUnk41, in, scope);
            break;
        case 0x179F5BA5:
            ReadLongValue(&p->mUnk3C, in, scope);
            break;
        case 0x1F35F561:
            ReadBool(&p->mUnk40, in, scope);
            break;
        case 0x3A51E43C:
            ReadLongValue(&p->mUnk38, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
