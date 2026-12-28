// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadSharedList61A140(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadSharedList61A140P8ResetVecR12CInputStreamPv");

struct PropsC2AA68 {
    u8 _00[0x8];
    StreamGuid mGuid08;   // 0x08
    IdAndGuid mIdGuid18;  // 0x18
    u8 _2C[0x4];
    u8 mList30[0x20];     // 0x30
    bool mUnk50;          // 0x50
};

void ReadPropsC2AA68(PropsC2AA68* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100C2AA68
void ReadPropsC2AA68(PropsC2AA68* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xB4CFB7C9:
            p->mUnk50 = ReadBoolHot(in);
            break;
        case 0xDB8B3CCA:
            {
                StreamGuid tmp;
                ReadGuid(&tmp, &in);
                p->mGuid08 = tmp;
            }
            break;
        case 0x9FFD99B3:
            ReadSharedList61A140(&p->mList30, in, scope);
            break;
        case 0x6F1DC9B6:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid18 = tmp;
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
