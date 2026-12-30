// build-flags: -fno-builtin-memcpy
// Names are guesses.
#include "types.h"
#include "math/MinMax.h"
#include "memory/Alloc.h"
#include "ui/Component.h"

extern const char kHeapTag[] __asm__("g_71013B3A56");
void* operator new(size_t size, const char* tag, void* heap);
struct Targets {
    s32 mCount;            // 0x00
    bool mOnHeap;          // 0x04
    s32 mUnk08;            // 0x08
    u8 mInline[0xB4];      // 0x0C
    u64 mUnkC0;            // 0xC0
    u64 mUnkC8;            // 0xC8
    u8* mData;             // 0xD0
    Targets() : mCount(0), mOnHeap(false), mUnk08(0), mUnkC0(0), mUnkC8(0), mData(mInline) {}
};
struct TargetsPtr {
    Targets* mPtr;
};
struct Def {
    u8 mPad00[0xC];
    f32 mLength;  // 0x0C
};
struct Owner : CEntityComponent {
    u8 mPad28[8];
    Def* mSource;         // 0x30
    u8 mPad38[0x48];
    f32 mTime;            // 0x80
    u8 mPad84[0x3C];
    TargetsPtr mTargets;  // 0xC0
};
bool HasLink(Owner* owner, void* world, u64 kind) __asm__("Fn_7100683414");
void MoveTargets(TargetsPtr* to, TargetsPtr* from) __asm__("Fn_71004523D0");
void ResetTargets(TargetsPtr* targets) __asm__("_Z18ResetBufferOwnerC8PP13BufferOwnerC8");
void PrepareTargets(Targets* targets) __asm__("Fn_7100452304");
void FillTargets(Targets* targets, StateContext* ctx, void* owner, u64 kind) __asm__("Fn_710043FF54");
void SetActive(Targets* targets, StateContext* ctx, void* owner, bool on)
    __asm__("_ZN16ActiveList43F5189SetActiveEP17ActiveWorld43F518Pvb");
void StartTargets(Targets* targets, StateContext* ctx, void* owner) __asm__("Fn_710044053C");
void ApplyBlend(Targets* targets, StateContext* ctx, void* owner, SenderInfo* sender, f32 value)
    __asm__("_Z25ApplyBlendToTargets0C3ED4P16TargetList0C3ED4P11World0C3ED4PvS3_f");
void Refresh(Owner* owner, StateContext* ctx) __asm__("Fn_7100863F38");

// 0x7100863F38
void Refresh(Owner* owner, StateContext* ctx) {
    u64 kind = 0xE1B943DD;
    bool linked = HasLink(owner, (u8*)ctx + 0x38, kind);
    TargetsPtr* targets = &owner->mTargets;
    Targets* now = targets->mPtr;
    if (!linked) {
        if (now != nullptr) {  // count 3000
            TAIL_NEXT();
            SetActive(now, ctx, owner, false);
        }
        return;
    }
    if (now == nullptr) {
        TargetsPtr fresh = {new (kHeapTag, nullptr) Targets};
        MoveTargets(targets, &fresh);
        ResetTargets(&fresh);
        now = targets->mPtr;
    }
    PrepareTargets(now);
    FillTargets(owner->mTargets.mPtr, ctx, owner, kind);
    if ((owner->mFlags & 0xF8) != 0xD8)
        return;
    SetActive(owner->mTargets.mPtr, ctx, owner, true);
    StartTargets(owner->mTargets.mPtr, ctx, owner);
    f32 length = owner->mSource->mLength;
    Targets* all = owner->mTargets.mPtr;
    f32 value;
    if (length > 0.0f)
        value = Clamp01(owner->mTime / length);
    else
        value = 1.0f;
    SenderInfo sender;
    FillSender(sender, owner->mId, owner->mEntity);
    ApplyBlend(all, ctx, owner, &sender, value);
}
