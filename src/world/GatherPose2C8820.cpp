// For each component of `comps` takes the pose source from the first of its links that resolves:
// 0x451740EB (a group whose members all get `pose`, or a reset pose without one), 0xBCA078F7 (+0x260),
// 0x481EA5AF (+0x1C8) or 0xCD098F70 (+0x2C0), else the component's own first source (+0xF8/+0x120).
// Names are guesses.
// Status M: equiv EQUAL (100 % / 100 %); ~286 lines differ (block layout).
#include "game/EntityWorld.h"
#include "graph/FloatNode.h"
#include "main/Module.h"

extern const Quat kIdentityQuat2C8820 __asm__("g_71013D0BA0");  // {0, 0, 0, 1}
extern const u32 kNoParam2C8820 __asm__("g_71013CE3C0");          // 0xFFFFFFFF

struct Pose2C8820 {
    u64 m00;
    u64 m08;
    u32 m10;
    u8 m14;
    Quat mRot0;  // 0x18
    Quat mRot1;  // 0x28
};
static_assert(sizeof(Pose2C8820) == 0x38);

struct PoseOwner2C8820 {
    u8 unk000[0x158];
    u8 mPoseSet : 1;  // 0x158
    u8 unk159[3];
    u8 mPose[0x38];   // 0x15C
};

struct GroupEntry2C8820 {
    u8 _00[8];
    PoseOwner2C8820* mOwner;  // 0x08
    u8 _10[8];
};

struct Group2C8820 {
    s32 mCount;  // 0x00
    u8 _04[0xE0 - 4];
    GroupEntry2C8820* mEntries;  // 0xE0
};

struct Comp2C8820 {
    u8 _00[0xB0];
    u32* mParamValues;  // 0xB0
    u8 _B8[0xE8 - 0xB8];
    s32 mParamCount;  // 0xE8
    u8 _EC[4];
    u32* mParamKeys;  // 0xF0
    s32 mSourceCount;  // 0xF8
    u8 _FC[0x120 - 0xFC];
    void** mSources;  // 0x120
};

struct Target2C8820;
void SetFrom2C8CC0(Target2C8820* t, void* src) __asm__("_Z10Init2C8CC0P9Obj2C8CC0Ph");
void SetFrom2C93A0(Target2C8820* t, void* src) __asm__("_Z10Init2C93A0P9Obj2C93A0Phff");
Group2C8820* GroupOf23A600(EntityBase* e, void* arg) __asm__("Fn_710023A600");
void Prepare2C912C(EntityBase* e, void* arg, bool withPose) __asm__("_Z9Get2C912CP9Obj2C912CPhmff");

void GatherPose2C8820(EntityWorld* world, Comp2C8820** comps, u64 count, Target2C8820* target, void* arg)
    __asm__("fn_71002C8820");

[[gnu::always_inline]] static inline u32 ParamOf(Comp2C8820* c, u32 key) {
    u32* keys = c->mParamKeys;
    u32* end = keys + c->mParamCount;
    u32* k = keys;
    for (; k != end; k++)
        if (*k == key)
            break;
    const u32* v = k != end ? (const u32*)((u8*)c->mParamValues + ((u8*)k - (u8*)keys)) : &kNoParam2C8820;
    return *v;
}

[[gnu::always_inline]] static inline void ResetPose(PoseOwner2C8820* o) {
    Pose2C8820 pose;
    pose.m00 = 0;
    pose.m08 = 0;
    pose.m10 = 0;
    pose.m14 = 0;
    pose.mRot0 = kIdentityQuat2C8820;
    pose.mRot1 = kIdentityQuat2C8820;
    CopyBytes(o->mPose, &pose, sizeof(pose));
    o->mPoseSet = 1;
}

[[gnu::always_inline]] static inline void SetPose(PoseOwner2C8820* o, const Target2C8820* pose) {
    CopyBytes(o->mPose, pose, sizeof(Pose2C8820));
    o->mPoseSet = 1;
}

// 0x71002C8820
void GatherPose2C8820(EntityWorld* world, Comp2C8820** comps, u64 count, Target2C8820* target, void* arg) {
    EntityEntry* table = world->mEntries;
    for (Comp2C8820 **it = comps, **end = comps + count; it != end; it++) {
        Comp2C8820* c = *it;
        if (!c)
            continue;
        if (EntityBase* e = FindTypedEntityOnceIn(table, ParamOf(c, 0x451740EB), 0x451740EB)) {
            Group2C8820* g = GroupOf23A600(e, arg);
            if (!g)
                continue;
            Prepare2C912C(e, arg, target && (e->mFlags & 0xF8) == 0xD8);
            for (GroupEntry2C8820 *m = g->mEntries, *mend = m + g->mCount; m != mend; m++) {
                if (PoseOwner2C8820* o = m->mOwner) {
                    if (target)
                        SetPose(o, target);
                    else
                        ResetPose(o);
                }
            }
            continue;
        }
        if (EntityBase* e = FindTypedEntityOnceIn(table, ParamOf(c, 0xBCA078F7), 0xBCA078F7)) {
            if (void* src = *(void**)((u8*)e + 0x260))
                SetFrom2C8CC0(target, src);
            continue;
        }
        if (EntityBase* e = FindTypedEntityOnceIn(table, ParamOf(c, 0x481EA5AF), 0x481EA5AF)) {
            if (void* src = *(void**)((u8*)e + 0x1C8))
                SetFrom2C93A0(target, src);
            continue;
        }
        if (EntityBase* e = FindTypedEntityOnceIn(table, ParamOf(c, 0xCD098F70), 0xCD098F70)) {
            if (void* src = *(void**)((u8*)e + 0x2C0))
                SetFrom2C93A0(target, src);
            continue;
        }
        if (c->mSourceCount != 0) {
            if (void* src = c->mSources[0])
                SetFrom2C8CC0(target, src);
        }
    }
}
