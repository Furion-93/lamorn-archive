// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_710077DE90(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710077DE90");

struct Props6DA8FC {
    u8 _00[0x8];
    StreamGuid mFSMCRef;          // 0x08
    u8 mUnk18[0x20];              // 0x18
    bool mUnk38;                  // 0x38
    bool mStepPerPendingMessage;  // 0x39
    bool mUnk3A;                  // 0x3A
};

void ReadProps6DA8FC(Props6DA8FC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71006DA8FC");

// 0x71006DA8FC
void ReadProps6DA8FC(Props6DA8FC* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();  // count 2603
        switch (id) {
        case 0x787F3276:  // 8832ea4d.FSMCRef
            {
                alignas(8) StreamGuid tmp;
                ReadAssetId(&tmp, in);  // count 666
                CopyByWord(&p->mFSMCRef, tmp);  // count 666
            }
            break;
        case 0x3867B764:
            ReadBool(&p->mUnk38, in, scope);  // count 19
            break;
        case 0xD56D9CF3:  // StateMachine.StepPerPendingMessage
            ReadBool(&p->mStepPerPendingMessage, in, scope);  // count 11
            break;
        case 0x303116AF:
            Fn_710077DE90(&p->mUnk18, in, scope);  // count 4
            break;
        case 0x8D29C38B:
            ReadBool(&p->mUnk3A, in, scope);  // count 1
            break;
        default:
            in.Skip(size);  // count 2
            break;
        }
    }
}
