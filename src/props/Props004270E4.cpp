// Property block reader: a sub-block read into the object at +8, an id/GUID record and two bools
// (unknown tags are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

void ReadSub4273EC(void* sub, CInputStream* in, const LooseDataScope* scope) __asm__("Fn_71004273EC");

[[gnu::always_inline]] static inline void ReadGuidInto(IdAndGuid* dst, CInputStream& in) {
    IdAndGuid v;
    ReadIdAndGuid(&v, in);
    *dst = v;
}

struct Properties4270E4 {
    u8 mPad0[8];
    u8 mSub[0x1B0];   // 0x008
    IdAndGuid mGuid;  // 0x1B8
    bool mUnk1CC;     // 0x1CC
    bool mUnk1CD;     // 0x1CD
};

void ReadProperties4270E4(Properties4270E4* props, CInputStream& in, const LooseDataScope* scope);  // 0x71004270E4

// M: equiv on 12 hand-made streams (tools/synth/ReadProps4270E4.py, --real --no-step-in --max-insns 200000): no
// difference at 96 % / 100 %, a swapped bool and a dropped case are caught. Left: a '? stack argument' note on the GUID
// temporary at the ReadIdAndGuid call (it holds a stale tag here, zero in the original's reused slot); the callee
// overwrites all 20 bytes, so the value it gets does not matter.
// 0x71004270E4
void ReadProperties4270E4(Properties4270E4* props, CInputStream& in, const LooseDataScope* scope) {
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 tag = in.ReadLongInline();  // inline ReadLongInline
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (tag) {
        case 0x8429C9D6:
            ReadSub4273EC(props->mSub, &in, scope);
            break;
        case 0x82CBB2E8:
            props->mUnk1CC = in.ReadBoolInline();
            break;
        case 0xA9AFD486:
            ReadGuidInto(&props->mGuid, in);
            break;
        case 0xF8DA742C:
            props->mUnk1CD = in.ReadBoolInline();
            break;
        default:
            in.SkipInline(size);  // cold
            break;
        }
    }
}
