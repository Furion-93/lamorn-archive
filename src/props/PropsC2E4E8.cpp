// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsC2E4E8 {
    u8 _00[0x8];
    IdAndGuid mAction;      // 0x08
    f32 mUnk1C;             // 0x1C
    u32 mUnk20;             // 0x20
    f32 mUnk24;             // 0x24
    bool mUnk28;            // 0x28
    bool mFireOnPress;      // 0x29
    bool mRepeatWhileHeld;  // 0x2A
    bool mUnk2B;            // 0x2B
    bool mUnk2C;            // 0x2C
    bool mUnk2D;            // 0x2D
    bool mPollInput;        // 0x2E
    bool mUnk2F;            // 0x2F
    bool mUnk30;            // 0x30
};

void ReadPropsC2E4E8(PropsC2E4E8* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100C2E4E8
void ReadPropsC2E4E8(PropsC2E4E8* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x4DE6428D:  // InputActionListener.Action
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mAction = tmp;
            }
            break;
        case 0x89B3CFC1:
            p->mUnk28 = ReadBoolHot(in);
            break;
        case 0x568D6440:
            p->mUnk2D = ReadBoolHot(in);
            break;
        case 0x112908FA:  // InputActionListener.FireOnPress
            ReadBool(&p->mFireOnPress, in, scope);
            break;
        case 0x3E2D392C:  // InputActionListener.RepeatWhileHeld
            ReadBool(&p->mRepeatWhileHeld, in, scope);
            break;
        case 0xE408B247:  // InputActionListener.PollInput
            ReadBool(&p->mPollInput, in, scope);
            break;
        case 0x6A9770BD:
            ReadBool(&p->mUnk30, in, scope);
            break;
        case 0x0F24F220:
            ReadBool(&p->mUnk2F, in, scope);
            break;
        case 0x6E078710:
            ReadFloat(&p->mUnk1C, in, scope);
            break;
        case 0x160C63CD:
            ReadLongValue(&p->mUnk20, in, scope);
            break;
        case 0xD9EBD3C9:
            ReadBool(&p->mUnk2B, in, scope);
            break;
        case 0xE98D8918:
            ReadBool(&p->mUnk2C, in, scope);
            break;
        case 0x69A40D7B:
            ReadFloat(&p->mUnk24, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
