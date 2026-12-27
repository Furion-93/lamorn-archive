// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "shapes/RegisterTableSet.h"
#include "util/RawMemory.h"

s32 Fn_7100847800(void*) __asm__("Fn_7100847800");
s32 Fn_7100847870(void*) __asm__("Fn_7100847870");
s32 Fn_71008478E0(void*) __asm__("Fn_71008478E0");
s32 Fn_7100847950(void*) __asm__("Fn_7100847950");
s32 Fn_71008479C0(void*) __asm__("Fn_71008479C0");
s32 Fn_7100847A30(void*) __asm__("Fn_7100847A30");
s32 Fn_7100847AA0(void*) __asm__("Fn_7100847AA0");
void BeginPoints847790(void*) __asm__("_Z17BeginPoints847790P21OptionalRecordBuilder");

struct Obj847600;

struct Arg1_847600 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u8 mPad08[0x8];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
};

void Fn_7100847600(Obj847600* self, Arg1_847600* a1) __asm__("Fn_7100847600");

// 0x7100847600
void Fn_7100847600(Obj847600* self, Arg1_847600* a1) {  // hot
    RegisterTableInfo* info = (RegisterTableInfo*)a1;
    BeginPoints847790(self);
    info->mKind = 0x3D;
    for (u32 i = 0;; i++) {
        s32* count;
        switch (i) {
        case 0:
            info->mFirsts[0] = info->mTotal;
            info->mCounts[0] = Fn_7100847800(self);
            count = &info->mCounts[0];
            break;
        case 1:
            info->mFirsts[1] = info->mTotal;
            info->mCounts[1] = Fn_7100847870(self);
            count = &info->mCounts[1];
            break;
        case 2:
            info->mFirsts[2] = info->mTotal;
            info->mCounts[2] = Fn_71008478E0(self);
            count = &info->mCounts[2];
            break;
        case 3:
            info->mFirsts[3] = info->mTotal;
            info->mCounts[3] = Fn_7100847950(self);
            count = &info->mCounts[3];
            break;
        case 4:
            info->mFirsts[4] = info->mTotal;
            info->mCounts[4] = Fn_71008479C0(self);
            count = &info->mCounts[4];
            break;
        case 5:
            info->mFirsts[5] = info->mTotal;
            info->mCounts[5] = Fn_7100847A30(self);
            count = &info->mCounts[5];
            break;
        case 6:
            info->mFirsts[6] = info->mTotal;
            info->mCounts[6] = Fn_7100847AA0(self);
            count = &info->mCounts[6];
            break;
        case 7:
            return;
        default:
            continue;  // cold
        }
        info->mTotal += *count;
    }
}
