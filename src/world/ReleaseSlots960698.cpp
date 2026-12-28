// SNAC_SpawnDragonHeads: gives all nanite arms of one group an action or takes theirs away. An arm counts when its
// component is active and not disabled; unless forced, one that is not ready stops it all. Forced, each arm gets the
// action that mActionSource has for it, else none. An arm without an action leaves the group and the selected arms; a
// free one with an action joins the selected arms. When the first selected arm changed, the arms are set up again; when
// none is selected any more, the target selector is told, and the arms get command 6. Names are guesses, except that of
// the script function.
// Status M: hand-made states (tools/synth/ReleaseSlots960698.py, equiv --real --no-step-in): REAL-EQUAL, 99 % / 99 % in
// 48 states; a broken slot key reset and a broken config copy are caught.
#include "ai/NaniteArms.h"
#include "game/ComponentTypes.h"
#include "unk/ParamSet.h"

bool IsNotReady(EntityBase* arm) __asm__("Fn_7100960B88");
NaniteArm* FindArmOfEntity(EntityWorld* world, u32 handle) __asm__("Fn_71007BDA48");
void AddIndex(IndexVector* v, const s32* value) __asm__("Fn_7100941D4C");
void SetAction(NaniteArm* arm, EntityWorld* world, const ArmReference* action) __asm__("Fn_7100960BEC");
const ArmReference* GetNextAction(EntityBase* source, EntityWorld* world,
                                  ArmReference* action) __asm__("Fn_7100A7ED74");
void Deselect(NaniteArms* self, s32 index) __asm__("Fn_7100A2892C");
void SetUpSelectedArms(NaniteArms* self, EntityWorld* world) __asm__("Fn_7100960CC8");
void OnNoneSelected(EntityBase* selector) __asm__("Fn_7100829C54");
void CommandArms(NaniteArms* self, EntityWorld* world, ArmCommand* command) __asm__("Fn_71008183F4");

bool SetGroupActions(NaniteArms* self, EntityWorld* world, u32 group, bool force) __asm__("fn_7100960698");

// 0x7100960698
bool SetGroupActions(NaniteArms* self, EntityWorld* world, u32 group, bool force) {
    if (!force && (self->mUnk1044 & 0x8000))
        return false;
    s32 armCount = self->mArmCount;
    s32* found = (s32*)__builtin_alloca(armCount * sizeof(s32));
    s32 count = 0;
    ArmSlot* all = self->mArms;
    s32* order = self->mOrder;
    for (s32 i = 0; i < armCount; i++) {
        ArmSlot* slot = &all[order[i]];
        if (slot->mGroup != group)
            continue;
        u32 h = slot->mEntity;
        if (h == kNullHandle)
            continue;
        EntityBase* e = world->mEntries[SlotOf(h)].mEntity;
        if (!e || e->mHandle != h || !IsAlive(e))
            continue;
        const ParamSet* components = ((ParamUser*)e)->mParams;
        if (!components)
            continue;
        u32 armHandle = components->GetCounted(kTypeNaniteArm);
        if (armHandle == kNullHandle)
            continue;
        EntityBase* arm = world->mEntries[SlotOf(armHandle)].mEntity;
        if (!arm || arm->mHandle != armHandle || !IsAlive(arm))
            continue;
        u32 armFlags = ((NaniteArm*)arm)->mStateFlags;
        if (!((IsActive(arm)) & !(armFlags & NaniteArm::kIsDisabled)))
            continue;
        if (!force && IsNotReady(arm))
            return false;
        found[count++] = i;
    }
    bool firstChanged = false;
    for (s32 k = 0; k < count; k++) {
        s32 index = found[k];
        ArmSlot* arms = self->mArms;
        s32 armIndex = self->mOrder[index];
        NaniteArm* arm = FindArmOfEntity(world, arms[armIndex].mEntity);
        if (!arm)
            continue;
        const ArmReference* action = &kNoArmReference;
        if (force) {
            EntityBase* source = world->mEntries[SlotOf(self->mActionSource)].mEntity;
            source->GetTypeId();
            action = GetNextAction(source, world, &arms[armIndex].mAction);
        }
        if (action->mId == kNoReferenceId) {
            if (arms[armIndex].mFlags & 2)
                arms[armIndex].mFlags &= ~2u;
            if (self->mSelected.mCount >= 2)
                firstChanged |= index == self->mSelected.mData[0];
            Deselect(self, index);
            arms[armIndex].mGroup = kNullHandle;
        } else {
            if (arm->mState)
                continue;
            firstChanged |= self->mSelected.mCount == 0;
            AddIndex(&self->mSelected, &index);
        }
        SetAction(arm, world, action);
        arms[armIndex].mAction = *action;
        if (action->mId == kNoReferenceId)
            continue;
        u32 state = self->mUnk1038;
        self->mUnk1038 = state | 1;
        if (!(state & 0x10)) {
            self->mUnk1038 = state | 0x11;
            self->mUnk10BC = self->mProps->mUnk404;
            self->mUnk1038 = (state | 0x11) & ~8u;
            self->mUnk10C0 = self->mProps->mUnk40C;
        }
    }
    self->mUnk1044 |= 0x1000000;
    if (firstChanged) {
        SetUpSelectedArms(self, world);
    } else if (self->mSelected.mCount == 0) {
        EntityBase* selector = world->mEntries[SlotOf(self->mTargetSelector)].mEntity;
        selector->GetTypeId();
        OnNoneSelected(selector);
    }
    if (self->mSelected.mCount != 0 || force || (self->mUnk1044 & 0x0408C040))
        return true;
    ArmCommand command;
    command.mKind = 6;
    command.mSubject = &kNoArmReference;
    command.mArg = 3;
    self->mUnk1044 |= 0x800;
    CommandArms(self, world, &command);
    return true;
}
