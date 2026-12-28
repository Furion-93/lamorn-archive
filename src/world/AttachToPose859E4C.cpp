// Keeps an attachment with the body of the character that it belongs to: it is moved by the way that Fn_7100463920
// finds for the body (what it looks for is not known). Names are guesses.
#include "audio/AudioVec.h"
#include "game/EntityWorld.h"
#include "math/Transform.h"

void CopyBytes(void* dst, const void* src, u64 size) __asm__("memcpy");

static constexpr u32 kCharacterPhysics = 0x21C57D2B;

struct Attachment216650;
struct World;
struct Mtx;
struct OptF32 {
    f32 value;
    bool has;
};
void SetAttachTransform(Attachment216650* self, World* world, const Mtx* src, u32 mode,
                        u32 addOffset, OptF32 param)
    // 0x7100216650
    __asm__("_Z24SetAttachTransform216650P16Attachment216650P11World216650PK9Mtx216650jj13OptF32_216650");

struct AttachmentEntity {
    u8 _00[0x38];
    const Matrix34* mMatrix;  // 0x38
};
struct AttachmentProps {
    u8 _00[0x18];
    f32 mMoveParam;  // 0x18, passed on only
};

struct Attachment {
    void FollowBody(EntityWorld* world) __asm__("fn_7100859E4C");  // 0x7100859E4C

    u8 _00[0x20];
    AttachmentEntity* mEntity;  // 0x20
    u8 _28[0x30 - 0x28];
    AttachmentProps* mProps;  // 0x30
    u8 _38[0xC8 - 0x38];
    u32 mCharacter;  // 0xC8
};

struct Body {
    u32 mHandle;  // 0x00
};

struct BodyMove {
    BodyMove(const BodyMove&);  // it is returned in memory

    AudioVec3 mMove;  // 0x00
    bool mIsValid;    // 0x0C
};

Matrix34 GetMatrix(const Body* body) __asm__("_ZNK10Pose1B7C1C9GetMatrixEv");  // 0x71001B7C1C
BodyMove FindMove(RecordTable* bodies, Body* body, const Matrix34& matrix, f32 param)
    __asm__("_Z10Init463920P9Obj463920Phmf");  // 0x7100463920

// 0x7100859E4C
void Attachment::FollowBody(EntityWorld* world) {
    EntityBase* character = FindTypedEntityOnce(world, mCharacter, kCharacterPhysics);  // inline FindTypedEntityOnce
    RecordTable* bodies = world->mRecords;
    if (bodies == nullptr)
        return;
    u32 handle = character->mLinkHandle;
    if (handle == 0xFFFFFFFF)
        return;
    Body* body = (Body*)bodies->mRecords[handle & 0x7FF];
    if (body == nullptr || body->mHandle != handle)
        return;
    BodyMove found = FindMove(bodies, body, GetMatrix(body), mProps->mMoveParam);
    if (!found.mIsValid)
        return;
    Matrix34 matrix;
    CopyBytes(&matrix, mEntity->mMatrix, sizeof(matrix));
    matrix.m[0][3] = found.mMove.x + matrix.m[0][3];
    matrix.m[1][3] = found.mMove.y + matrix.m[1][3];
    matrix.m[2][3] = found.mMove.z + matrix.m[2][3];
    SetAttachTransform((Attachment216650*)this, (World*)world, (const Mtx*)&matrix, 1, 0,
                       OptF32{});
}
