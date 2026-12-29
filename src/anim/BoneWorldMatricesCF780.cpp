// The last step of a skeleton whose joints are moved after the animations (anim/Skeleton.h): every joint that is not
// done yet and whose parent is done gets its matrix in the model, that of the parent times its own rotation, scale and
// position. The scale of the parent is taken out again when the joint asks for it, and always when the pose has no
// place for the parent's transform. Then what has changed is written into the pose of the character. Names are guesses.
#include "anim/Skeleton.h"
#include "ui/CharacterRenderer.h"
#include "util/FastMath.h"

typedef f32 Row __attribute__((ext_vector_type(4), aligned(4)));
typedef u64 Unaligned64 __attribute__((aligned(4)));
typedef u32 Unaligned32 __attribute__((aligned(4)));

// FastSqrt with the clamp as a literal (a constant pool load at every use, as in the original)
static inline f32 Length(f32 x) {
    if (x > 0.0f) {
        float32x2_t v = vset_lane_f32(x, vdup_n_f32(1.0f), 0);
        v = vmax_f32(v, (float32x2_t){1e-35f, 0.0f});
        float32x2_t e = vrsqrte_f32(v);
        e = vmul_f32(e, vrsqrts_f32(v, vmul_f32(e, e)));
        e = vmul_f32(e, vrsqrts_f32(v, vmul_f32(e, e)));
        return x * vget_lane_f32(e, 0);
    }
    return 0.0f;
}

// the row of a matrix times m
static inline Row Combine(const Row m[3], Row row) {
    Row t = {0.0f, 0.0f, 0.0f, row.w};
    return t + (m[1] * row.y + m[0] * row.x + m[2] * row.z);
}

// the matrix of the joint in its parent
static inline void LocalRows(const Joint* b, Row m[3]) {
    f32 w = b->mRotation[0], x = b->mRotation[1], y = b->mRotation[2], z = b->mRotation[3];
    f32 x2 = x + x, y2 = y + y, z2 = z + z;
    f32 xx = x * x2, xy = x2 * y, yy = y * y2, wx = w * x2, wy = w * y2, wz = w * z2;
    f32 xz = x2 * z, yz = y2 * z, zz = z * z2;
    f32 sx = b->mScale[0], sy = b->mScale[1], sz = b->mScale[2];
    m[0] = (Row){(1.0f - yy - zz) * sx, (xy - wz) * sy, (xz + wy) * sz, b->mPosition[0]};
    m[1] = (Row){(xy + wz) * sx, (1.0f - xx - zz) * sy, (yz - wx) * sz, b->mPosition[1]};
    m[2] = (Row){(xz - wy) * sx, (wx + yz) * sy, (1.0f - xx - yy) * sz, b->mPosition[2]};
}

// the same with row i times r[i], one through the scale of the parent
static inline void LocalRowsUnscaled(const Joint* b, Row m[3], f32 r0, f32 r1, f32 r2) {
    f32 w = b->mRotation[0], x = b->mRotation[1], y = b->mRotation[2], z = b->mRotation[3];
    f32 x2 = x + x, y2 = y + y, z2 = z + z;
    f32 xx = x * x2, xy = x2 * y, yy = y * y2, wx = w * x2, wy = w * y2, wz = w * z2;
    f32 xz = x2 * z, yz = y2 * z, zz = z * z2;
    f32 sx = b->mScale[0], sy = b->mScale[1], sz = b->mScale[2];
    m[0] = (Row){(1.0f - yy - zz) * (sx * r0), (xy - wz) * (sy * r0), (xz + wy) * (sz * r0), b->mPosition[0]};
    m[1] = (Row){(xy + wz) * (sx * r1), (1.0f - xx - zz) * (sy * r1), (yz - wx) * (sz * r1), b->mPosition[1]};
    m[2] = (Row){(xz - wy) * (sx * r2), (wx + yz) * (sy * r2), (1.0f - xx - yy) * (sz * r2), b->mPosition[2]};
}

static inline Row* RowsOf(Joint* joint) { return (Row*)joint->mToModel; }

// the length of a column of the upper 3x3 part
static inline f32 ColumnLength(const Row* m, s32 column) {
    return Length(m[0][column] * m[0][column] + m[1][column] * m[1][column] + m[2][column] * m[2][column]);
}

// the values of a pose that are kept like `value` (a PoseValue), and where it is among them. Most kinds count in 8
// bytes.
static inline u8* GetBlock(const AnimatedCharacter::Pose* pose, u32 value) {
    return pose->GetBlocks(PoseValue::KindOf(value))[PoseValue::BlockOf(value)];
}
static inline u8* FindValue8(const AnimatedCharacter::Pose* pose, u32 value) {
    return GetBlock(pose, value) + PoseValue::IndexOf(value) * 8 + 4;
}

enum TransformKind : u32 {
    kScaledTransform = 3,  // rotation, scale and position
    kRigidTransform = 4,   // rotation and position
};

static inline u8* FindRigidTransform(const AnimatedCharacter::Pose* pose, u32 value) {
    u8* const* blocks = pose->GetBlocks(PoseValue::KindOf(value));
    if (PoseValue::IsOfType(value, kRigidTransform) && blocks)
        return blocks[PoseValue::BlockOf(value)] + PoseValue::IndexOf(value) * 4 + 4;
    return nullptr;
}

// in the order of the words of Joint
struct RigidTransform {
    Unaligned64 mRotation[2];  // 0x00
    Unaligned64 mPositionXy;   // 0x10
    Unaligned32 mPositionZ;    // 0x18
};

static inline void WriteTransform(const AnimatedCharacter::Pose* pose, u32 value, const Joint* joint) {
    u32 kind = PoseValue::TypeOf(value);
    if (kind == kScaledTransform) {
        Unaligned64* dst = (Unaligned64*)FindValue8(pose, value);
        const Unaligned64* src = (const Unaligned64*)joint->mRotation;
        for (s32 k = 0; k < 5; k++)
            dst[k] = src[k];
    } else if (kind == kRigidTransform) {
        auto* dst = (RigidTransform*)FindRigidTransform(pose, value);
        dst->mPositionZ = *(const Unaligned32*)&joint->mPosition[2];
        dst->mPositionXy = *(const Unaligned64*)&joint->mPosition[0];
        dst->mRotation[0] = *(const Unaligned64*)&joint->mRotation[0];
        dst->mRotation[1] = *(const Unaligned64*)&joint->mRotation[2];
    }
}

u32 UpdateSkeleton(AnimatedSkeleton* self) __asm__("_Z22BoneWorldMatricesCF780P13SkeletonCF780");  // 0x71000CF780

// M: 0x758 vs 0x7F8 bytes; equiv REAL-EQUAL (MP4_EQUIV_INTRET=1), other schedule and registers
// 0x71000CF780
u32 UpdateSkeleton(AnimatedSkeleton* self) {
    if (self->mJointInfo->mCount < 1)
        return 1;
    for (s32 i = 0; i < self->mJointInfo->mCount; i++) {
        Joint* joint = &self->mJoints[i];
        if (joint->mIsDone)
            continue;
        const JointDesc* desc = joint->mDesc;
        if (desc->mParent < 0)
            continue;
        Joint* parent = &joint[desc->mParent - desc->mIndex];
        if (!parent->mIsDone)
            continue;
        const Row* toModel = RowsOf(parent);
        Row local[3];
        if (parent->mDesc->mTransformValue == JointDesc::kNoValue) {
            f32 x = ColumnLength(toModel, 0);
            f32 y = ColumnLength(toModel, 1);
            f32 z = ColumnLength(toModel, 2);
            LocalRowsUnscaled(joint, local, FastRecip(x), FastRecip(y), FastRecip(z));
        } else if (desc->mIgnoresParentScale) {
            LocalRowsUnscaled(joint, local, FastRecip(parent->mScale[0]), FastRecip(parent->mScale[1]),
                              FastRecip(parent->mScale[2]));
        } else {
            LocalRows(joint, local);
        }
        Row r0 = Combine(local, toModel[0]);
        Row r1 = Combine(local, toModel[1]);
        Row r2 = Combine(local, toModel[2]);
        RowsOf(joint)[0] = r0;
        joint->mIsDone = true;
        RowsOf(joint)[1] = r1;
        RowsOf(joint)[2] = r2;
    }
    if (self->mJointInfo->mCount < 1)
        return 1;
    bool isPoseChanged = false;
    for (s32 i = 0; i < self->mJointInfo->mCount; i++) {
        const AnimatedCharacter::Pose* pose = self->mCharacter->GetPose();
        Joint* joint = &self->mJoints[i];
        bool isWritten = false;
        if (joint->mIsMoved) {
            const JointDesc* desc = joint->mDesc;
            u32 value = desc->mTransformValue;
            if (!desc->mKeepsPoseTransform && value != JointDesc::kNoValue) {
                WriteTransform(pose, value, joint);
                isWritten = true;
                joint->mIsMoved = false;
            }
        }
        if (joint->mIsDone && joint->mDesc->mMatrixValue != JointDesc::kNoValue) {
            Unaligned64* dst = (Unaligned64*)FindValue8(pose, joint->mDesc->mMatrixValue);
            const Unaligned64* src = (const Unaligned64*)joint->mToModel;
            for (s32 k = 5; k >= 0; k--)
                dst[k] = src[k];
            isWritten = true;
            joint->mIsDone = false;
        }
        isPoseChanged |= isWritten;
    }
    if (isPoseChanged) {
        AnimatedCharacter::Pose* pose = self->mCharacter->GetPose();
        pose->mFlags |= pose->mNextFlags & AnimatedCharacter::Pose::kUnk9;
        pose->mVersion += 1;
    }
    return 1;
}
