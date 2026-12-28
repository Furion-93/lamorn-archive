// Calls a function for everything that waits for the pose of a character (each is held while the function runs; the
// next one is read before the release). Names are guesses.
#include "ui/CharacterRenderer.h"

// a PoseListener that is held by a count
struct RefNode {
    virtual void _0();
    virtual void Destroy();  // vtable +0x08
    u8 _8[0x20];
    s32 mRefCount;           // 0x28
    u8 _2C[0xC];
    RefNode* mNext;          // 0x38
};

typedef void (*NodeFn)(RefNode* node, void* arg);

void ForEachPoseListener(AnimatedCharacter* character, NodeFn* fn, void* arg)
    __asm__("_Z20ForEachRefNode1F1964P15ListOwner1F1964PPFvP13RefNode1F1964PvES3_");  // 0x71001F1964

// 0x71001F1964
void ForEachPoseListener(AnimatedCharacter* character, NodeFn* fn, void* arg) {
    RefNode* node = (RefNode*)character->GetPose()->GetPlacementRef()->mListeners;
#pragma nounroll
    while (node) {  // hot
        RefNode* cur = node;
        __atomic_add_fetch(&cur->mRefCount, 1, __ATOMIC_SEQ_CST);
        if (*fn)
            (*fn)(cur, arg);
        node = cur->mNext;
        if (__atomic_sub_fetch(&cur->mRefCount, 1, __ATOMIC_SEQ_CST) == 0)
            cur->Destroy();  // cold
    }
}
