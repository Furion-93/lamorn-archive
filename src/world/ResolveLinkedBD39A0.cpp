// A component that follows a joint of the model it is linked to: when its links are ready it looks up the model and the
// joint of the name in its properties. Whoever wants to know is told whether both are there. Names are guesses.
// M (equiv --real --no-step-in over tools/synth/ResolveLinkedBD39A0.py: no difference): the search for the joint keeps
// the "not equal" edge in line in the original.
#include "game/ComponentState.h"
#include "ui/LinkIterator.h"
#include "ui/ValueComponent.h"
#include "world/EntityModel.h"

static constexpr u32 kLinkModel = 0x81AA34A0;

struct JointProps {
    void* mVtable;
    const u8* mName;  // 0x08, of the joint
    u8 _10[8];
    s32 mNameLength;  // 0x18
};

struct JointFollower : CEntityComponent {
    struct Found {
        struct Listener {
            virtual void Unk00();
            virtual void Unk08();
            virtual void OnResolved(Found* found, bool isFound);  // +0x10
        };

        u8 _00[8];
        Listener* mListener;  // 0x08
    };

    void OnLinksResolved(EntityWorld* world)
        __asm__("_ZN12EntityBD39A013ResolveLinkedEP11ObjectTable");  // 0x7100BD39A0

    bool IsActive() const { return IsActiveState(mFlags); }

    u8 _28[8];
    const JointProps* mProps;  // 0x30
    u8 _38[8];
    Found mFound;  // 0x40
    u8 _50[0xC0 - 0x50];
    u32 mModel;         // 0xC0, handle
    u32 mJoint;         // 0xC4
    bool mNeedsJoint;   // 0xC8, without it the listener always hears false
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
    if (Found::Listener* listener = mFound.mListener) {
        TAIL_NEXT();
        listener->OnResolved(&mFound, isFound);
    }
}
