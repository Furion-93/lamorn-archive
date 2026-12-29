// Behemoth_AttackLoopEnded: the time of the animation that really plays: a node that only selects one of its children
// (kind 4) passes the question on to that child, or to what replaces it. Names are guesses, except that of the script
// function.
#include "types.h"

static constexpr s32 kSelectsChild = 4;  // the kind of a link of an animation node

struct AnimationNode;

struct Selection {
    u8 _00[0x34];
    s32 mKind;   // 0x34
    s32 mIndex;  // 0x38
};

struct Child {
    u64 _00;
    AnimationNode* mNode;         // 0x08
    AnimationNode* mReplacement;  // 0x10
    u64 _18;
};

struct AnimationNode {
    u8 _00[0xD0];
    Child* mChildren;  // 0xD0
    u8 _D8[0xF8 - 0xD8];
    Selection* mSelection;  // 0xF8
    u8 _100[0x140 - 0x100];
    f32 mTime;  // 0x140

    f32 GetTime() __asm__("_ZN10Node5F2EAC9LeafValueEv");  // 0x71005F2EAC
};

// this function itself, called by its placeholder name so that the recursion stays a tail call
f32 GetPlayingTime(AnimationNode* node) __asm__("Fn_71005F2EAC");

// 0x71005F2EAC
f32 AnimationNode::GetTime() {
    Selection* selection = mSelection;
    if (selection && selection->mKind == kSelectsChild) {
        s32 index = selection->mIndex;
        Child* child = &mChildren[index];
        AnimationNode* replacement = child->mReplacement;
        AnimationNode* node = child->mNode;
        AnimationNode* playing = replacement == nullptr ? node : replacement;
        return GetPlayingTime(playing);
    }
    return mTime;
}
