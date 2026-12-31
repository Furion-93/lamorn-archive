// A component that follows a joint of the model it is linked to: when its links are ready it looks up the model and the
// joint of the name in its properties. It is only called by its signal while both are there. Names are guesses.
// M (equiv --real --no-step-in over tools/synth/ResolveLinkedBD39A0.py: no difference): the search for the joint keeps
// the "not equal" edge in line in the original.
#include "game/ComponentState.h"
#include "ui/LinkIterator.h"
#include "ui/ValueComponent.h"
#include "util/SignalLink.h"
#include "world/EntityModel.h"

static constexpr u32 kLinkModel = 0x81AA34A0;

struct JointProps {
    void* mVtable;
    const u8* mName;  // 0x08, of the joint
    u8 _10[8];
    s32 mNameLength;  // 0x18
};

struct JointFollower : CEntityComponent {
    void OnLinksResolved(EntityWorld* world)
        __asm__("_ZN12EntityBD39A013ResolveLinkedEP11ObjectTable");  // 0x7100BD39A0

    bool IsActive() const { return IsActiveState(mFlags); }

    u8 _28[8];
    const JointProps* mProps;  // 0x30
    u8 _38[8];
    SignalLink mLink;  // 0x40
    u8 _80[0xC0 - 0x80];
    u32 mModel;         // 0xC0, handle
    u32 mJoint;         // 0xC4
    bool mNeedsJoint;   // 0xC8, without it the link stays off
};
OFFSET_ASSERT(JointFollower, mModel, 0xC0);

// 0x7100BD39A0
void JointFollower::OnLinksResolved(EntityWorld* world) {  // hot
    ResolveLinks(this, (StateContext*)world);
    LinkKindQuery query(this, (StateContext*)world, kLinkModel);
    LinkCursor it = LinkCursor::First(&query);
    mModel = it.IsAtEnd() ? kNullHandle : it.mTargets.mHandle;
    mJoint = kNoJoint;
    if (mModel != kNullHandle) {
        if (const AnimatedCharacter* character = FindCharacter(world, mModel))
            mJoint = FindJoint(character, HashJointName(mProps->mName, mProps->mNameLength));
    }
    bool isFound = IsActive() && mNeedsJoint && mModel != kNullHandle && mJoint != kNoJoint;
    if (SignalBase* signal = mLink.mSignal) {
        TAIL_NEXT();
        signal->SetActive(&mLink, isFound);
    }
}
