// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

u32 Fn_710089E7C0(CInputStream& in) __asm__("Fn_710089E7C0");

struct Props89E694 {
    u8 _00[0x8];
    u32 mTargetMode;            // 0x08
    f32 mUnk0C;                 // 0x0C
    f32 mSafeAreaExtent;        // 0x10
    bool mEaseOnStateChange;    // 0x14
    bool mUseCameraProjection;  // 0x15
};

void ReadProps89E694(Props89E694* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710089E694");

// 0x710089E694
void ReadProps89E694(Props89E694* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1960
        u16 size = in.ReadShort();  // count 1960
        switch (id) {  // count 1960
        case 0xE92599FD:  // EdgeIndicator.EaseOnStateChange
            ReadBool(&p->mEaseOnStateChange, in, scope);  // count 30
            break;  // count 30
        case 0x10B6218D:  // EdgeIndicator.UseCameraProjection
            ReadBool(&p->mUseCameraProjection, in, scope);
            break;
        case 0x9900BC6F:  // EdgeIndicator.SafeAreaExtent
            ReadFloat(&p->mSafeAreaExtent, in, scope);  // count 30
            break;  // count 30
        case 0x48A5ED5A:  // EdgeIndicator.TargetMode
            p->mTargetMode = Fn_710089E7C0(in);  // count 900
            break;  // count 900
        case 0xEE8C8DD4:
            ReadFloat(&p->mUnk0C, in, scope);  // cold
            break;  // cold
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
