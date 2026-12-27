// OmegaGriever_SetupWallJuke: how long an animation is, in seconds (its virtual function +0x28 gives frames); -1 when
// there is no such animation. Names are guesses, except that of the script function.
#include "types.h"

struct AnimationSet;

class Animation {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual f32 GetFrames(AnimationSet* set);  // +0x28
};

struct AnimationTable {
    u8 _00[0x3C];
    u16 mCount;  // 0x3C
    u8 _3E[0x48 - 0x3E];
    Animation** mAnimations;  // 0x48
};

struct AnimationSet {
    u8 _00[8];
    AnimationTable* mTable;  // 0x08
};

f32 GetAnimationSeconds(AnimationSet* set, s32 index) __asm__("_Z20GetNodeSeconds5E8868P9Ctx5E8868i");  // 0x71005E8868

// 0x71005E8868
[[gnu::cold]] f32 GetAnimationSeconds(AnimationSet* set, s32 index) {
    if (index < 0)
        return -1.0f;
    s32 count = set->mTable->mCount;
    asm("" : "+r"(count));
    if (count <= index)
        return -1.0f;
    Animation* animation = set->mTable->mAnimations[(u32)index];
    if (!animation)
        return -1.0f;
    return animation->GetFrames(set) * (1.0 / 60.0);
}
