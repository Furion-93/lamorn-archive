// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "shapes/RegisterTableSet.h"
#include "util/RawMemory.h"

s32 Fn_7100846DE0(void*) __asm__("Fn_7100846DE0");
s32 Fn_7100846E50(void*) __asm__("Fn_7100846E50");
s32 Fn_7100846EC0(void*) __asm__("Fn_7100846EC0");
s32 Fn_7100846F30(void*) __asm__("Fn_7100846F30");
s32 Fn_7100846FA0(void*) __asm__("Fn_7100846FA0");
s32 Fn_7100847010(void*) __asm__("Fn_7100847010");
s32 Fn_7100847080(void*) __asm__("Fn_7100847080");
void BeginPoints846D70(void*) __asm__("_Z17BeginPoints846D70P21OptionalRecordBuilder");

struct Obj846BE0;

struct Arg1_846BE0 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u8 mPad08[0x8];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
};

void Fn_7100846BE0(Obj846BE0* self, Arg1_846BE0* a1) __asm__("Fn_7100846BE0");

// 0x7100846BE0
void Fn_7100846BE0(Obj846BE0* self, Arg1_846BE0* a1) {  // hot
    RegisterTableInfo* info = (RegisterTableInfo*)a1;
    BeginPoints846D70(self);
    info->mKind = 0x3D;
    for (u32 i = 0;; i++) {
        s32* count;
        switch (i) {
        case 0:
            info->mFirsts[0] = info->mTotal;
            info->mCounts[0] = Fn_7100846DE0(self);
            count = &info->mCounts[0];
            break;
        case 1:
            info->mFirsts[1] = info->mTotal;
            info->mCounts[1] = Fn_7100846E50(self);
            count = &info->mCounts[1];
            break;
        case 2:
            info->mFirsts[2] = info->mTotal;
            info->mCounts[2] = Fn_7100846EC0(self);
            count = &info->mCounts[2];
            break;
        case 3:
            info->mFirsts[3] = info->mTotal;
            info->mCounts[3] = Fn_7100846F30(self);
            count = &info->mCounts[3];
            break;
        case 4:
            info->mFirsts[4] = info->mTotal;
            info->mCounts[4] = Fn_7100846FA0(self);
            count = &info->mCounts[4];
            break;
        case 5:
            info->mFirsts[5] = info->mTotal;
            info->mCounts[5] = Fn_7100847010(self);
            count = &info->mCounts[5];
            break;
        case 6:
            info->mFirsts[6] = info->mTotal;
            info->mCounts[6] = Fn_7100847080(self);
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
