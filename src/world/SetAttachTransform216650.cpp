// Sets the transform (3x4 matrix) of an attachment: copies it, optionally offsets its translation by
// what Fn_7100463970 answers for the attached entity, hands it to the entity (Fn_7100092874), tells the
// listeners of the owner's character when the translation moved, then stores it in the owner (notifying its
// member-function delegates) when it changed at all, and keeps a copy at +0x188. Callers: 79.
// Names are guesses.
#include "game/ComponentTypes.h"
#include "game/EntityComponent.h"
#include "game/EntityHandle.h"
#include "game/EntityLookup.h"
#include "game/EntityWorld.h"
#include "math/Near.h"
#include "physics/Physics.h"
#include "ui/CharacterRenderer.h"
#include "util/Bytes.h"
#include "util/OptionalOf.h"
#include "world/Entity.h"

struct Mtx {
    f32 m[12];  // rows of 4, the translation in m[3], m[7], m[11]
};

struct AttachProps {
    u8 _00[0xC];
    f32 mOffsetParam;  // 0x0C, when the caller gives none
};

struct Attached : ComponentWith<AttachProps> {
    u8 _38[0x140 - 0x38];
    u32 mBody;            // 0x140, handle
};

using Offset = ReturnedOptional<Vec3>;

void ApplyTransform(phys::Body* body, Mtx* m, u32 mode) __asm__("Fn_7100092874");
Offset QueryOffset(phys::World* physics, u32* handle, void* shape, Mtx* m, u64 bodyGroups, u64 collidesWith,
                   f32 param) __asm__("Fn_7100463970");

struct Attachment : ComponentOf<Entity> {
    u8 _028[0xC8 - 0x028];
    u32 mAttached;  // 0x0C8, handle
    u8 _0CC[0x188 - 0x0CC];
    Mtx mLast;      // 0x188
};

void SetAttachTransform(Attachment* self, EntityWorld* world, const Mtx* src, u32 mode,
                        u32 addOffset, OptionalOf<f32> param)
    // 0x7100216650
    __asm__("_Z24SetAttachTransform216650P16Attachment216650P11World216650PK9Mtx216650jj13OptF32_216650");

// 0x7100216650
void SetAttachTransform(Attachment* self, EntityWorld* world, const Mtx* src, u32 mode,
                        u32 addOffset, OptionalOf<f32> param) {
    Attached* a = LiveAt<Attached>(world, self->mAttached);
    if (a && a->GetTypeId() != kTypeCharacterPhysics)
        a = nullptr;
    phys::World* physics = world->GetPhysics();
    if (!physics)
        return;
    phys::Body* body = physics->Find(a->mBody);
    if (!body)
        return;

    Mtx m;
    CopyBytes(&m, src, sizeof(m));
    if (addOffset == 1) {
        f32 p;
        if (param.mHas) {
            p = param.mValue;
        } else {
            Attached* b = GetEntityAt<Attached>(world, self->mAttached);
            p = b->mProps->mOffsetParam;
            physics = world->GetPhysics();
            if (!physics) {
                CreatePhysics(world);
                physics = world->GetPhysics();
            }
        }
        if (body->mNow.mShape) {
            u32 handle = body->mHandle;
            Offset o = QueryOffset(physics, &handle, body->mNow.mShape, (Mtx*)src, body->mNow.mBodyGroups,
                                   body->mNow.mCollidesWith, p);
            if (o.mHas) {
                m.m[3] = o.mValue.x + m.m[3];
                m.m[7] = o.mValue.y + m.m[7];
                m.m[11] = o.mValue.z + m.m[11];
            }
        }
    }
    ApplyTransform(body, &m, mode);

    Entity* entity = self->mEntity;
    if (entity->mRenderers.mCount) {
        if (ImageRenderer* renderer = entity->mRenderers.mData[0]) {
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

    entity = self->mEntity;
    EntityPlace* place = entity->mPlace;
    const f32* own = &place->mToWorld.m[0][0];
    bool same = true;
    for (int i = 0; i < 12; ++i) {
        if (!IsNear(m.m[i], own[i], kFloatEpsilon)) {
            same = false;
            break;
        }
    }
    if (!same) {
        CopyBytes(&place->mToWorld, &m, sizeof(m));
        place = entity->mPlace;
        place->mPosition.x = m.m[3];
        place->mPosition.y = m.m[7];
        place->mPosition.z = m.m[11];
        entity->NotifyListeners();
    }
    CopyBytes(&self->mLast, &m, sizeof(m));
}
