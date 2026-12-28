// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsAD69F8 {
    u8 _00[0x8];
    StreamGuid mUnk08;  // 0x08
    bool mUnk18;        // 0x18
    bool mUnk19;        // 0x19
};

void ReadPropsAD69F8(PropsAD69F8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100AD69F8");

// 0x7100AD69F8
[[gnu::cold]] void ReadPropsAD69F8(PropsAD69F8* p, CInputStream& in, const LooseDataScope& scope) {
    u32 n = ReadShortWide(in);
    if (n != 0) {
#pragma nounroll
        do {
            u32 id = in.ReadLong();
            u16 size = in.ReadShort();
            switch (id) {
            case 0xD69D3305:
                ReadBool(&p->mUnk19, in, scope);  // count 10000
                break;
            case 0x4A120198:
                ReadBool(&p->mUnk18, in, scope);  // count 500
                break;
            case 0xD324D0D4:
                {
                    alignas(8) StreamGuid tmp;
                    ReadAssetId(&tmp, in);
                    CopyByWord(&p->mUnk08, tmp);  // count 10000
                }
                break;
            default:
                in.Skip(size);  // count 20
                break;
            }
        } while (--n != 0);
    }
}
