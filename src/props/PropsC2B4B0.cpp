// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsC2B4B0 {
    u8 _00[0x8];
    IdAndGuid mUnk08;  // 0x08
    bool mUnk1C;       // 0x1C
};

void ReadPropsC2B4B0(PropsC2B4B0* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100C2B4B0
void ReadPropsC2B4B0(PropsC2B4B0* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xD8119C76:  // warm 300
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;  // warm 300
        case 0xAA6A5321:  // warm 300
            ReadBool(&p->mUnk1C, in, scope);  // warm 300
            break;  // warm 300
        default:  // warm 300
            in.Skip(size);  // warm 300
            break;  // warm 300
        }
    }
}
