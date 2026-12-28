// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props91BCE4 {
    u8 _00[0x8];
    StreamGuid mAsset08;  // 0x08
    bool mUnk18;          // 0x18
    bool mUnk19;          // 0x19
    bool mUnk1A;          // 0x1A
    bool mUnk1B;          // 0x1B
    bool mUnk1C;          // 0x1C
    bool mUnk1D;          // 0x1D
};

void ReadProps91BCE4(Props91BCE4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710091BCE4");

// 0x710091BCE4
void ReadProps91BCE4(Props91BCE4* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x0FC0307F:
            ReadBool(&p->mUnk18, in, scope);
            break;
        case 0x0C42D0AF:
            ReadBool(&p->mUnk1A, in, scope);
            break;
        case 0xEA0C362F:
            {
                StreamGuid tmp;
                ReadAssetId(&tmp, in);
                p->mAsset08 = tmp;
            }
            break;
        case 0x2EBE77F5:
            ReadBool(&p->mUnk1C, in, scope);
            break;
        case 0x1CB43568:
            ReadBool(&p->mUnk1B, in, scope);
            break;
        case 0x29D3E71D:
            ReadBool(&p->mUnk1D, in, scope);
            break;
        case 0xDF4E4F46:
            ReadBool(&p->mUnk19, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
