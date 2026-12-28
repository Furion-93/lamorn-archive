// Where the first entity is that a component is linked to under a kind. The link may name a joint: then it is the
// place of that joint, as long as the entity shows a model that has it. Names are guesses.
// Status M: tools/synth/LinkedNodeMatrix128170.py, equiv.py --real --no-step-in: REAL-EQUAL.
#include "ui/LinkIterator.h"
#include "world/ComponentTable.h"
#include "world/EntityModel.h"

// what a link carries to name a joint
struct JointNamePayload {
    enum : u32 { kType = 0xE365961B };

    virtual void Unk00();
    virtual void Unk08();
    virtual u32 GetTypeId();  // +0x10

    const u8* mName;  // 0x08
    u8 _10[8];
    s64 mLength;  // 0x18, compared as s32
};

// false: there is no model or no joint of that name
[[gnu::always_inline]] static inline bool GetNamedJoint(OptionalMtx34* place, EntityWorld* world,
                                                        const EntityInfo* entity, JointNamePayload* name) {
    if (!name || name->GetTypeId() != JointNamePayload::kType || name->mLength == 0)
        return false;
    ImageRenderer* renderer = FindRenderer(world, entity);
    if (!renderer)
        return false;
    const AnimatedCharacter* character = renderer->GetCharacterConst();
    if (!character)
        return false;
    u32 joint = FindJoint(character, HashJointName(name->mName, (s32)name->mLength));
    if (joint == kNoJoint)
        return false;
    place->mValue = GetJointToWorld(character, joint);
    place->mIsSet = true;
    return true;
}

OptionalMtx34 GetLinkedPlace(EntityWorld* world, CEntityComponent* self, u32 kind, const LinkFilter* filter)
    __asm__("fn_7100128170");  // 0x7100128170

// 0x7100128170
OptionalMtx34 GetLinkedPlace(EntityWorld* world, CEntityComponent* self, u32 kind, const LinkFilter* filter) {
    OptionalMtx34 place;
    PlainLinkQuery query(self, (StateContext*)world, kind, filter);
    PlainLinkCursor it(&query);
    if (it.IsAtEnd()) {
        place.mIsSet = false;
        return place;
    }
    TSharedPtr<LinkPayload> payload(it.mLink->mPayload);
    { TSharedPtr<LinkPayload> unused; }  // as in the original
    const EntityInfo* entity = FindEntityOf(world, it.mTargets.mHandle);
    if (!entity) {
        place.mIsSet = false;
    } else if (!GetNamedJoint(&place, world, entity, (JointNamePayload*)payload.mPtr)) {
        place.mIsSet = true;
        __builtin_memcpy(&place.mValue, entity->ref, sizeof(Mtx34));
    }
    return place;
}
