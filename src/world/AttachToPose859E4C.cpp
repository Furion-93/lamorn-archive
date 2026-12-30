// Keeps an attachment with the body of the character that it belongs to: it is moved by the way that Fn_7100463920
// finds for the body (what it looks for is not known). Names are guesses.
#include "audio/AudioVec.h"
#include "game/ComponentTypes.h"
#include "game/EntityComponent.h"
#include "game/EntityWorld.h"
#include "math/Transform.h"
#include "physics/Physics.h"
#include "util/Bytes.h"
#include "util/OptionalOf.h"
#include "world/Entity.h"
#include "world/EntityPlace.h"

struct Attachment216650;
struct World;
struct Mtx;
void SetAttachTransform(Attachment216650* self, World* world, const Mtx* src, u32 mode,
                        u32 addOffset, OptionalOf<f32> param)
    // 0x7100216650
    __asm__("_Z24SetAttachTransform216650P16Attachment216650P11World216650PK9Mtx216650jj13OptF32_216650");

struct AttachmentProps {
    u8 _00[0x18];
    f32 mMoveParam;  // 0x18, passed on only
};

struct Attachment : ComponentWith<AttachmentProps> {
    void FollowBody(EntityWorld* world) __asm__("fn_7100859E4C");  // 0x7100859E4C

    u8 _38[0xC8 - 0x38];
    u32 mCharacter;  // 0xC8
};

using BodyMove = ReturnedOptional<AudioVec3>;

BodyMove FindMove(phys::World* physics, phys::Body* body, const phys::Matrix& matrix, f32 param)
    __asm__("_Z10Init463920P9Obj463920Phmf");  // 0x7100463920

// 0x7100859E4C
void Attachment::FollowBody(EntityWorld* world) {
    EntityBase* character = FindTypedEntityOnce(world, mCharacter, kTypeCharacterPhysics);  // inline FindTypedEntityOnce
    phys::World* physics = world->GetPhysics();
    if (physics == nullptr)
        return;
    phys::Body* body = physics->Find(character->mLinkHandle);
    if (!body)
        return;
    BodyMove found = FindMove(physics, body, GetMatrix(body), mProps->mMoveParam);
    if (!found.mHas)
        return;
    Matrix34 matrix;
    CopyBytes(&matrix, &mEntity->mPlace->mToWorld, sizeof(matrix));
    matrix.m[0][3] = found.mValue.x + matrix.m[0][3];
    matrix.m[1][3] = found.mValue.y + matrix.m[1][3];
    matrix.m[2][3] = found.mValue.z + matrix.m[2][3];
    SetAttachTransform((Attachment216650*)this, (World*)world, (const Mtx*)&matrix, 1, 0,
                       OptionalOf<f32>{});
}
