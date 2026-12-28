// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsC42370 {
    u8 _00[0x8];
    u32 mUnk08;                  // 0x08
    u32 mUnk0C;                  // 0x0C
    u32 mUnk10;                  // 0x10
    u32 mUnk14;                  // 0x14
    u32 mUnk18;                  // 0x18
    bool mUnk1C;                 // 0x1C
    bool mUnk1D;                 // 0x1D
    bool mNoRepeatUntilAllUsed;  // 0x1E
    bool mUnk1F;                 // 0x1F
    bool mUnk20;                 // 0x20
};

void ReadPropsC42370(PropsC42370* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100C42370
void ReadPropsC42370(PropsC42370* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xE43DAE98:
            ReadLongValue(&p->mUnk10, in, scope);
            break;
        case 0x2360E302:
            ReadBool(&p->mUnk20, in, scope);
            break;
        case 0x884D7A28:  // RandomTrigger.NoRepeatUntilAllUsed
            ReadBool(&p->mNoRepeatUntilAllUsed, in, scope);
            break;
        case 0x2FB6BB5E:
            ReadLongValue(&p->mUnk0C, in, scope);
            break;
        case 0x95934127:
            ReadBool(&p->mUnk1D, in, scope);
            break;
        case 0xA4C065DB:
            ReadLongValue(&p->mUnk08, in, scope);
            break;
        case 0x05C8FABA:
            ReadBool(&p->mUnk1F, in, scope);
            break;
        case 0x2BE9FABC:
            ReadBool(&p->mUnk1C, in, scope);
            break;
        case 0x9C327FDF:
            ReadLongValue(&p->mUnk18, in, scope);
            break;
        case 0xC5DAB447:
            ReadLongValue(&p->mUnk14, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
