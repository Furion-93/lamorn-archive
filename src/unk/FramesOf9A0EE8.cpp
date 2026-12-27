// The speed of an animation, as its virtual function +0x70 gives it, times 60 (units per frame to units per second, a
// guess); 0 when there is no such animation. For OG_ForwardLocomotion. Names are guesses.
#include "types.h"

struct AnimationSet;

struct Animation {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Unk40();
    virtual void Unk48();
    virtual void Unk50();
    virtual void Unk58();
    virtual void Unk60();
    virtual void Unk68();
    virtual f32 GetSpeed(AnimationSet* set);  // +0x70
};

struct AnimationTable {
    u8 _00[0x3C];
    u16 mCount;  // 0x3C
    u8 _3E[0xA];
    Animation** mAnimations;  // 0x48
};

struct AnimationSet {
    u64 _00;
    AnimationTable* mTable;  // 0x08

    f32 GetSpeedOf(s32 index) __asm__("_ZN11Owner9A0EE86FramesEi");  // 0x71009A0EE8
};

// 0x71009A0EE8
f32 AnimationSet::GetSpeedOf(s32 index) {
    if (index < 0)
        return 0.0f;
    s32 count = mTable->mCount;
    asm("" : "+r"(count));
    if (count <= index)
        return 0.0f;
    Animation* animation = mTable->mAnimations[index];
    if (!animation)
        return 0.0f;
    return animation->GetSpeed(this) * 60.0f;
}
