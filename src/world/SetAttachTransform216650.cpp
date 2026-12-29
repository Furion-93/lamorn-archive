// Sets the transform (3x4 matrix) of an attachment: copies it, optionally offsets its translation by
// what Fn_7100463970 answers for the attached entity, hands it to the entity (Fn_7100092874), tells the
// listeners of the owner's character when the translation moved, then stores it in the owner (notifying its
// member-function delegates) when it changed at all, and keeps a copy at +0x188. Callers: 79.
// Names are guesses.
#include "game/ComponentTypes.h"
#include "game/EntityHandle.h"
#include "game/EntityWorld.h"
#include "math/Near.h"
#include "ui/CharacterRenderer.h"
#include "util/Bytes.h"
#include "util/OptF32.h"

struct Mtx {
    f32 m[12];  // rows of 4, the translation in m[3], m[7], m[11]
};

struct AttachProps {
    u8 _00[0xC];
    f32 mOffsetParam;  // 0x0C, when the caller gives none
};

class Attached {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual u32 TypeId();  // 0x10

    u8 _08[0x18 - 0x08];
    u32 mId;              // 0x18
    u8 mFlags;            // 0x1C, bits 1-2 = state (2 = alive)
    u8 _1D[0x30 - 0x1D];
    AttachProps* mProps;  // 0x30
    u8 _38[0x140 - 0x38];
    u32 mEntity;          // 0x140, handle into the entity table
};

struct Slot {
    Attached* mObject;
    u64 _08;
};

// a phys::Body (physics/Physics.h); the fields are those of its first MotionState
struct Entity {
    u32 mId;         // 0x000
    u8 _004[0x168 - 0x004];
    void* mShape;  // 0x168
    u8 _170[0x198 - 0x170];
    u64 mCollidesWith;  // 0x198
    u8 _1A0[0x1A8 - 0x1A0];
    u64 mBodyGroups;  // 0x1A8
};

struct EntitySlot {
    Entity* mEntity;
};

struct RecordSlots {
    u8 _00[0x10];
    EntitySlot mSlots[0x800];  // 0x10, indexed by handle & 0x7FF
};

struct Offset {
    f32 x, y, z;
    bool valid;
    u8 _0D[0x18 - 0x0D];  // returned in memory
};

void ApplyTransform(Entity* e, Mtx* m, u32 mode) __asm__("Fn_7100092874");
Offset QueryOffset(RecordSlots* table, u32* id, void* shape, Mtx* m, u64 bodyGroups, u64 collidesWith,
                   f32 param) __asm__("Fn_7100463970");

struct Placed {
    Mtx mMatrix;  // 0x00
    u8 _30[0x3C - 0x30];
    f32 mPos[3];  // 0x3C
};

struct Owner;

struct DelegateTarget {};

struct Delegate {
    u8 _00[0x10];
    Delegate* mNext;  // 0x10
    DelegateTarget* mTarget;  // 0x18
    void (DelegateTarget::*mFn)(Owner*);  // 0x20
};

struct Owner {
    u8 _000[0x38];
    Placed* mPlaced;             // 0x038
    u8 _040[0xF8 - 0x040];
    u32 mNumRenderers;           // 0x0F8
    u8 _0FC[0x120 - 0x0FC];
    ImageRenderer** mRenderers;  // 0x120
    u8 _128[0x178 - 0x128];
    Delegate* mDelegates;        // 0x178
};

struct Attachment {
    u8 _000[0x20];
    Owner* mOwner;  // 0x020
    u8 _028[0xC8 - 0x028];
    u32 mHandle;    // 0x0C8
    u8 _0CC[0x188 - 0x0CC];
    Mtx mLast;      // 0x188
};

static inline Attached* Live(EntityWorld* world, u32 handle) {
    if (handle == kNullHandle)
        return nullptr;
    Attached* o = (Attached*)world->mEntries[SlotOf(handle)].mEntity;
    if (!o || o->mId != handle || !IsAlive(o))
        return nullptr;
    return o;
}

void SetAttachTransform(Attachment* self, EntityWorld* world, const Mtx* src, u32 mode,
                        u32 addOffset, OptF32 param)
    // 0x7100216650
    __asm__("_Z24SetAttachTransform216650P16Attachment216650P11World216650PK9Mtx216650jj13OptF32_216650");

// 0x7100216650
void SetAttachTransform(Attachment* self, EntityWorld* world, const Mtx* src, u32 mode,
                        u32 addOffset, OptF32 param) {
    Attached* a = Live(world, self->mHandle);
    if (a && a->TypeId() != kTypeCharacterPhysics)
        a = nullptr;
    RecordSlots* table = (RecordSlots*)world->GetPhysics();
    if (!table)
        return;
    u32 h = a->mEntity;
    if (h == kNullHandle)
        return;
    Entity* e = table->mSlots[BodySlotOf(h)].mEntity;
    if (!e || e->mId != h)
        return;

    Mtx m;
    CopyBytes(&m, src, sizeof(m));
    if (addOffset == 1) {
        f32 p;
        if (param.has) {
            p = param.value;
        } else {
            Attached* b = (Attached*)world->mEntries[SlotOf(self->mHandle)].mEntity;
            b->TypeId();
            p = b->mProps->mOffsetParam;
            table = (RecordSlots*)world->GetPhysics();
            if (!table) {
                CreatePhysics(world);
                table = (RecordSlots*)world->GetPhysics();
            }
        }
        if (e->mShape) {
            u32 id = e->mId;
            Offset o = QueryOffset(table, &id, e->mShape, (Mtx*)src, e->mBodyGroups,
                                   e->mCollidesWith, p);
            if (o.valid) {
                m.m[3] = o.x + m.m[3];
                m.m[7] = o.y + m.m[7];
                m.m[11] = o.z + m.m[11];
            }
        }
    }
    ApplyTransform(e, &m, mode);

    Owner* owner = self->mOwner;
    if (owner->mNumRenderers) {
        if (ImageRenderer* renderer = owner->mRenderers[0]) {
            if (CharacterRenderer* instance = renderer->AsCharacter()) {
                if (AnimatedCharacter* character = instance->mCharacter) {
                    auto* place = (AnimatedCharacter::PlacementRef*)character->GetPose()->GetPlacementRef();
                    if (const f32* pos = (const f32*)place->mPlacement) {
                        if (!(IsNear(m.m[3], pos[0xF], 1.0f / 256) && IsNear(m.m[7], pos[0x10], 1.0f / 256) &&
                              IsNear(m.m[11], pos[0x11], 1.0f / 256))) {
                            for (AnimatedCharacter::PoseListener* l = place->mListeners; l; l = l->mNext)
                                l->OnPlaced(&m);
                        }
                    }
                }
            }
        }
    }

    owner = self->mOwner;
    Placed* placed = owner->mPlaced;
    bool same = true;
    for (int i = 0; i < 12; ++i) {
        if (!IsNear(m.m[i], placed->mMatrix.m[i], kFloatEpsilon)) {
            same = false;
            break;
        }
    }
    if (!same) {
        CopyBytes(&placed->mMatrix, &m, sizeof(m));
        Placed* pl = owner->mPlaced;
        pl->mPos[0] = m.m[3];
        pl->mPos[1] = m.m[7];
        pl->mPos[2] = m.m[11];
        for (Delegate* d = owner->mDelegates; d;) {
            Delegate* next = d->mNext;
            (d->mTarget->*d->mFn)(owner);
            d = next;
        }
    }
    CopyBytes(&self->mLast, &m, sizeof(m));
}
