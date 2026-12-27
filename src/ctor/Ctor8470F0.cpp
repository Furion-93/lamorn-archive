// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "shapes/RegisterTableSet.h"
#include "util/RawMemory.h"

s32 Fn_71008472F0(void*) __asm__("Fn_71008472F0");
s32 Fn_7100847360(void*) __asm__("Fn_7100847360");
s32 Fn_71008473D0(void*) __asm__("Fn_71008473D0");
s32 Fn_7100847440(void*) __asm__("Fn_7100847440");
s32 Fn_71008474B0(void*) __asm__("Fn_71008474B0");
s32 Fn_7100847520(void*) __asm__("Fn_7100847520");
s32 Fn_7100847590(void*) __asm__("Fn_7100847590");
void BeginPoints847280(void*) __asm__("_Z17BeginPoints847280P21OptionalRecordBuilder");

struct Obj8470F0;

struct Arg1_8470F0 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u8 mPad08[0x8];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
};

void Fn_71008470F0(Obj8470F0* self, Arg1_8470F0* a1) __asm__("Fn_71008470F0");

// 0x71008470F0
void Fn_71008470F0(Obj8470F0* self, Arg1_8470F0* a1) {  // hot
    RegisterTableInfo* info = (RegisterTableInfo*)a1;
    BeginPoints847280(self);
    info->mKind = 0x3D;
    for (u32 i = 0;; i++) {
        s32* count;
        switch (i) {
        case 0:
            info->mFirsts[0] = info->mTotal;
            info->mCounts[0] = Fn_71008472F0(self);
            count = &info->mCounts[0];
            break;
        case 1:
            info->mFirsts[1] = info->mTotal;
            info->mCounts[1] = Fn_7100847360(self);
            count = &info->mCounts[1];
            break;
        case 2:
            info->mFirsts[2] = info->mTotal;
            info->mCounts[2] = Fn_71008473D0(self);
            count = &info->mCounts[2];
            break;
        case 3:
            info->mFirsts[3] = info->mTotal;
            info->mCounts[3] = Fn_7100847440(self);
            count = &info->mCounts[3];
            break;
        case 4:
            info->mFirsts[4] = info->mTotal;
            info->mCounts[4] = Fn_71008474B0(self);
            count = &info->mCounts[4];
            break;
        case 5:
            info->mFirsts[5] = info->mTotal;
            info->mCounts[5] = Fn_7100847520(self);
            count = &info->mCounts[5];
            break;
        case 6:
            info->mFirsts[6] = info->mTotal;
            info->mCounts[6] = Fn_7100847590(self);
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
