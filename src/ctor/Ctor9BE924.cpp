// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "unk/ParamSet.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");

struct Obj9BE924 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x3D0];
    u32 mUnk408;  // 0x408
    u32 mUnk40C;  // 0x40C
};

u32 Init9BE924(Obj9BE924* self);

// 0x71009BE924
u32 Init9BE924(Obj9BE924* self) {  // hot
    u8* v0 = (u8*)self->mUnk20;
    u32 v6 = ((const ParamSet*)(v0))->GetSel(0x21C57D2Bu);  // inline GetSel
    self->mUnk40C = v6;
    u32 t8 = (u32)(((u32)(v6 + 1) != 0) ? 1 : 0);
    u32 m30;
    if ((u64)(At<u64>((u8*)self->mUnk30, 0x18)) == 0) {
        m30 = t8;
    } else {
        u32 v14 = ((const ParamSet*)(v0))->GetSel(0xBCA078F7u);  // inline GetSel
        self->mUnk408 = v14;
        u32 t17 = (u32)((((u32)(v6 + 1) != 0) ? (u32)(v14 + 1) != 0 : 0) ? 1 : 0);
        m30 = t17;
    }
    return m30;
}
