// build-flags: -fno-builtin-memcpy
// The matrix of a joint as the pose of a character has it, or the identity when the value does not name a matrix. Names
// are guesses.
#include "math/Directions.h"
#include "math/Transform.h"
#include "ui/CharacterRenderer.h"
#include "util/AtOffset.h"
#include "util/CString.h"

static constexpr u32 kNoJoint = 0xFFFFFFFF;

// a block of the pose with matrices
struct [[gnu::packed]] MatrixBlock {
    u32 mHeader;    // 0x00
    u64 mSlots[1];  // 0x04, a matrix begins at a multiple of 8 bytes
};

Matrix34 GetJointMatrix(const AnimatedCharacter* self, u32 joint)
    __asm__("_Z18HandleMatrix931D40PK17HandleOwner931D40j");  // 0x7100931D40

// 0x7100931D40
Matrix34 GetJointMatrix(const AnimatedCharacter* self, u32 joint) {
    Matrix34 result;
    const void* src = &kIdentityMatrix;
    if (joint != kNoJoint && (joint & 0xE00000) == PoseValue::kMatrix << 21) {
        const auto* pose = AtOffset<const AnimatedCharacter::Pose>(self, self->mPose);
        src = &((const MatrixBlock* const*)pose->mUnk48)[joint & 0x3F]->mSlots[(joint >> 6) & 0x3FF];
    }
    memcpy(&result, src, sizeof(Matrix34));
    return result;
}
