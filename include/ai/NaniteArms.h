#pragma once
// The nanite arms of Sylux: one component for each arm (script functions SNA_...) and one that commands them all
// (SNAC_...). Names are guesses unless marked "script".
#include "ai/AiEntity.h"
#include "util/NameHash.h"

// names something by its id (first word), for example a targeting group or what an arm shall do
struct ArmReference {
    u32 mId;
    u32 mData[4];
};
static constexpr u32 kNoReferenceId = kNoNameHash;
extern const ArmReference kNoArmReference __asm__("g_71013CB294");

struct NaniteArmProps {
    u8 _00[0x63C];
    f32 mReach;  // 0x63C, does not count for the distance to the target
};

struct NaniteArm : AiComponent {
    enum Flags : u32 {
        kKnowsDistance = 1 << 14,  // mTargetDistance is up to date
        kIsDisabled = 1 << 15,
        kTargetsPlayer = 1 << 27,  // script: SNA_TargetPlayer
    };

    NaniteArmProps* mProps;  // 0x30
    u8 _38[0x968 - 0x38];
    s32 mAttackSlot;  // 0x968, index into the attack positions of the group
    u8 _96C[0xD38 - 0x96C];
    u32 mUnkD38;  // 0xD38, handle
    u8 _D3C[4];
    struct AttackGroup* mAttackGroup;  // 0xD40
    u8 _D48[0xD60 - 0xD48];
    s32 mState;  // 0xD60, 0: free
    u8 _D64[0xD8C - 0xD64];
    u32 mUnkD8C;  // 0xD8C, handle of a component with a value at +0xED4
    u8 _D90[0xD9C - 0xD90];
    u32 mTargeting;  // 0xD9C, handle
    u8 _DA0[0xDB0 - 0xDA0];
    u32 mOwnTarget;  // 0xDB0, handle of an entity: used instead of the target of mTargeting
    u8 _DB4[0xDBC - 0xDB4];
    union {
        u32 mStateFlags;  // 0xDBC
        u8 mStateFlagBytes[4];
    };
    u8 _DC0[0xDE4 - 0xDC0];
    f32 mTargetDistance;  // 0xDE4, on the ground

    void SetTargetsPlayer(EntityWorld* world,
                          bool on) __asm__("_ZN11Owner8267BC7SetModeEP11EntityWorldb");                  // 0x71008267BC
    void SetOwnTarget(EntityWorld* world, u64 handle) __asm__("_ZN11Owner8267BC4LinkEP11EntityWorldm");  // 0x71007BD928
    AiEntity* FindTargetEntity(EntityWorld* world) __asm__("_ZN9Obj61A39410FindLinkedEP11EntityWorld");  // 0x710061A394
    s32 GetStagger(EntityWorld* world) __asm__("_ZN11Owner96D1DC5StateEP11ObjectTable");                 // 0x710096D1DC
    s32 GetAttackPosition(EntityWorld* world) __asm__("_ZN14Selector93DB488GetValueEPv");                // 0x710093DB48
};
OFFSET_ASSERT(NaniteArm, mAttackGroup, 0xD40);
OFFSET_ASSERT(NaniteArm, mOwnTarget, 0xDB0);
OFFSET_ASSERT(NaniteArm, mTargetDistance, 0xDE4);

struct NaniteArmsProps {
    u8 _000[0x1D8];
    f32 mCenter[3];  // 0x1D8, from the entity's position
    u8 _1E4[0x220 - 0x1E4];
    s32 mTargetGroupCount;  // 0x220
    u8 _224[4];
    struct TargetGroup* mTargetGroups;  // 0x228
    u8 _230[0x3C0 - 0x230];
    s32 mPhaseCount;             // 0x3C0
    struct PhaseProps* mPhases;  // 0x3C8, one per phase of the health
    u8 _3D0[0x404 - 0x3D0];
    f32 mUnk404;
    u8 _408[4];
    f32 mUnk40C;
};
OFFSET_ASSERT(NaniteArmsProps, mPhases, 0x3C8);

// what the commanding component knows about one arm
struct ArmSlot {
    u8 _00[0x28];
    ArmReference mAction;  // 0x28, kNoReferenceId: none
    u8 _3C[0x70 - 0x3C];
    u32 mFlags;  // 0x70
    u8 _74[0x7C - 0x74];
    u32 mEntity;  // 0x7C, handle of the arm's entity
    u32 mGroup;   // 0x80, arms that act together have the same
    u8 _84[0x8C - 0x84];
};
static_assert(sizeof(ArmSlot) == 0x8C);

// how an arm lines up (script: SNAC_SetArmParamAlignmentOffsetAngle, ...AlignmentSpeed)
struct ArmAlignment {
    s32 mArm;
    f32 mOffsetAngle;  // 0x04, 0 to 2 pi
    u8 _08[4];
};

struct IndexVector {
    s32 mCount;  // 0x00
    u8 _04[4];
    s32* mData;  // 0x08
};

struct NaniteArms : AiComponent {
    NaniteArmsProps* mProps;  // 0x30
    u8 _38[0x600 - 0x38];
    u32 mHealthHolder;  // 0x600, handle
    u8 _604[0x614 - 0x604];
    s32 mPhaseCount;  // 0x614
    u8 _618[0xA48 - 0x618];
    ArmReference mTargetGroup;  // 0xA48 (script: SNAC_SelectTargetingGroup)
    u8 _A5C[0xAA0 - 0xA5C];
    ArmSlot* mArms;  // 0xAA0
    s32 mArmCount;   // 0xAA8
    u8 _AAC[4];
    s32* mOrder;  // 0xAB0, indices into mArms
    u8 _AB8[0xAE8 - 0xAB8];
    IndexVector mSelected;  // 0xAE8, indices into mOrder (script: SNAC_RemoveFromSelectedArmList)
    u8 _AF8[0xB08 - 0xAF8];
    s32 mAlignmentCount;  // 0xB08
    u8 _B0C[4];
    ArmAlignment* mAlignments;  // 0xB10
    u8 _B18[0x1038 - 0xB18];
    u32 mUnk1038;  // 0x1038, flags
    u8 _103C[0x1044 - 0x103C];
    u32 mUnk1044;  // 0x1044, flags
    u8 _1048[0x1050 - 0x1048];
    u32 mModel;           // 0x1050, handle; its variables are set by name
    u32 mActionSource;    // 0x1054, handle; says what an arm does next
    u32 mTargetSelector;  // 0x1058, handle of a component with the target at +0x6C
    u8 _105C[0x108C - 0x105C];
    s32 mAlignmentsUsed;  // 0x108C
    u8 _1090[0x10BC - 0x1090];
    f32 mUnk10BC;
    f32 mUnk10C0;

    ArmAlignment* Alignments() { return mAlignments; }
    ArmAlignment* EndOfAlignments() { return mAlignments + mAlignmentCount; }
    ArmAlignment* FindAlignment(s32 arm) {
        for (ArmAlignment* it = Alignments(); it != EndOfAlignments(); ++it) {
            if (it->mArm == arm)
                return it;
        }
        return EndOfAlignments();
    }
};
OFFSET_ASSERT(NaniteArms, mAlignments, 0xB10);
OFFSET_ASSERT(NaniteArms, mTargetSelector, 0x1058);
OFFSET_ASSERT(NaniteArms, mUnk10C0, 0x10C0);

struct PhaseProps {
    u64 mValue;  // 0x00
};

ArmAlignment* FindOrAddAlignment(NaniteArms* self, s32 arm) __asm__("_Z19FindOrAddSlot93AE58P15SlotOwner93AE58i");

// The arm of an entity. "Usable": active and not disabled
NaniteArm* FindArm(EntityWorld* world, u32 entity) __asm__("_Z18FindLinked77E8FA5CP11ObjectTablej");
NaniteArm* FindUsableArm(EntityWorld* world, u32 entity) __asm__("_Z25FindEnabledLinked77E8FA5CP11ObjectTablej");

// commands the arms; what each kind does is not known
struct ArmCommand {
    u32 mKind;             // 0x00
    const void* mSubject;  // 0x08
    u32 mArg;              // 0x10
};
