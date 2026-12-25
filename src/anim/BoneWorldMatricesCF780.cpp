// Updates the world matrices of a skeleton's bones: each bone that is not done yet and whose parent is
// done gets parent * local, where local is built from its rotation / scale / translation (with the
// parent's scale divided out when the bone asks for it, or always when the parent has no output
// slot). A second pass writes the changed matrices and local transforms into the output tables.
// Names are guesses.
#include "types.h"
#include "util/FastMath.h"

typedef f32 F4CF780 __attribute__((ext_vector_type(4), aligned(4)));
typedef u64 U64a4CF780 __attribute__((aligned(4)));
typedef u32 U32a4CF780 __attribute__((aligned(4)));

struct BoneDefCF780 {
    u8 mUnk0[0x10];
    u32 mMatrixSlot;  // 0x10, ~0: none
    u32 mLocalSlot;   // 0x14, ~0: none
    s16 mIndex;       // 0x18
    s16 mParent;      // 0x1A, < 0: none
    u8 mNoParentScale;  // 0x1C
    u8 mNoLocalOut;     // 0x1D
};

struct BoneCF780 {
    const BoneDefCF780* mDef;  // 0x00
    F4CF780 mRows[3];          // 0x08
    f32 mRotW;                 // 0x38
    f32 mRot[3];               // 0x3C
    f32 mScale[3];             // 0x48
    f32 mPos[3];               // 0x54
    u8 mLocalChanged;          // 0x60
    u8 mDone;                  // 0x61
};

struct SkeletonHeaderCF780 {
    u8 mUnk0[0x1C];
    s32 mCount;  // 0x1C
};

struct SkeletonCF780 {
    u8 mUnk0[0x40];
    u8* mOut;                           // 0x40
    const SkeletonHeaderCF780* mHeader; // 0x48
    BoneCF780* mBones;                  // 0x50
};

// FastSqrt with the clamp as a literal (a constant pool load at every use, as in the original)
static inline f32 LengthCF780(f32 x) {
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

static inline F4CF780 Combine(const F4CF780 m[3], F4CF780 row) {
    F4CF780 t = {0.0f, 0.0f, 0.0f, row.w};
    return t + (m[1] * row.y + m[0] * row.x + m[2] * row.z);
}

static inline void LocalRows(const BoneCF780* b, F4CF780 m[3]) {
    f32 w = b->mRotW, x = b->mRot[0], y = b->mRot[1], z = b->mRot[2];
    f32 x2 = x + x, y2 = y + y, z2 = z + z;
    f32 xx = x * x2, xy = x2 * y, yy = y * y2, wx = w * x2, wy = w * y2, wz = w * z2;
    f32 xz = x2 * z, yz = y2 * z, zz = z * z2;
    f32 sx = b->mScale[0], sy = b->mScale[1], sz = b->mScale[2];
    m[0] = (F4CF780){(1.0f - yy - zz) * sx, (xy - wz) * sy, (xz + wy) * sz, b->mPos[0]};
    m[1] = (F4CF780){(xy + wz) * sx, (1.0f - xx - zz) * sy, (yz - wx) * sz, b->mPos[1]};
    m[2] = (F4CF780){(xz - wy) * sx, (wx + yz) * sy, (1.0f - xx - yy) * sz, b->mPos[2]};
}

// local with row i divided by the parent's scale i
static inline void LocalRowsInv(const BoneCF780* b, F4CF780 m[3], f32 r0, f32 r1, f32 r2) {
    f32 w = b->mRotW, x = b->mRot[0], y = b->mRot[1], z = b->mRot[2];
    f32 x2 = x + x, y2 = y + y, z2 = z + z;
    f32 xx = x * x2, xy = x2 * y, yy = y * y2, wx = w * x2, wy = w * y2, wz = w * z2;
    f32 xz = x2 * z, yz = y2 * z, zz = z * z2;
    f32 sx = b->mScale[0], sy = b->mScale[1], sz = b->mScale[2];
    m[0] = (F4CF780){(1.0f - yy - zz) * (sx * r0), (xy - wz) * (sy * r0), (xz + wy) * (sz * r0), b->mPos[0]};
    m[1] = (F4CF780){(xy + wz) * (sx * r1), (1.0f - xx - zz) * (sy * r1), (yz - wx) * (sz * r1), b->mPos[1]};
    m[2] = (F4CF780){(xz - wy) * (sx * r2), (wx + yz) * (sy * r2), (1.0f - xx - yy) * (sz * r2), b->mPos[2]};
}

static inline u8* SlotTable(u8* part, u32 slot) {
    return (*(u8***)(part + 0x30 + ((slot >> 21) & 7) * 8))[slot & 0x3F];
}

static inline u8* Slot4(u8* part, u32 slot) {
    u8** tables = *(u8***)(part + 0x30 + ((slot >> 21) & 7) * 8);
    if ((slot & 0x1F0000) == 0x40000 && tables)
        return tables[slot & 0x3F] + ((slot >> 6) & 0x3FF) * 4 + 4;
    return nullptr;
}

u32 BoneWorldMatricesCF780(SkeletonCF780* self);  // 0x71000CF780

// M: 0x758 vs 0x7F8 bytes; equiv REAL-EQUAL (MP4_EQUIV_INTRET=1), other schedule and registers
// 0x71000CF780
u32 BoneWorldMatricesCF780(SkeletonCF780* self) {
    if (self->mHeader->mCount < 1)
        return 1;
    for (s32 i = 0; i < self->mHeader->mCount; i++) {
        BoneCF780* b = &self->mBones[i];
        if (b->mDone)
            continue;
        const BoneDefCF780* def = b->mDef;
        if (def->mParent < 0)
            continue;
        BoneCF780* p = &b[def->mParent - def->mIndex];
        if (!p->mDone)
            continue;
        F4CF780 m[3];
        if (p->mDef->mLocalSlot == 0xFFFFFFFF) {
            f32 c0 = LengthCF780(p->mRows[0].x * p->mRows[0].x + p->mRows[1].x * p->mRows[1].x + p->mRows[2].x * p->mRows[2].x);
            f32 c1 = LengthCF780(p->mRows[0].y * p->mRows[0].y + p->mRows[1].y * p->mRows[1].y + p->mRows[2].y * p->mRows[2].y);
            f32 c2 = LengthCF780(p->mRows[0].z * p->mRows[0].z + p->mRows[1].z * p->mRows[1].z + p->mRows[2].z * p->mRows[2].z);
            LocalRowsInv(b, m, FastRecip(c0), FastRecip(c1), FastRecip(c2));
        } else if (def->mNoParentScale) {
            LocalRowsInv(b, m, FastRecip(p->mScale[0]), FastRecip(p->mScale[1]), FastRecip(p->mScale[2]));
        } else {
            LocalRows(b, m);
        }
        F4CF780 r0 = Combine(m, p->mRows[0]);
        F4CF780 r1 = Combine(m, p->mRows[1]);
        F4CF780 r2 = Combine(m, p->mRows[2]);
        b->mRows[0] = r0;
        b->mDone = 1;
        b->mRows[1] = r1;
        b->mRows[2] = r2;
    }
    if (self->mHeader->mCount < 1)
        return 1;
    bool changed = false;
    for (s32 i = 0; i < self->mHeader->mCount; i++) {
        u8* part = self->mOut + *(u16*)(self->mOut + 0x16);
        BoneCF780* b = &self->mBones[i];
        bool ch = false;
        if (b->mLocalChanged) {
            const BoneDefCF780* def = b->mDef;
            u32 slot = def->mLocalSlot;
            if (!def->mNoLocalOut && slot != 0xFFFFFFFF) {
                u32 type = (slot >> 16) & 0x1F;
                if (type == 3) {
                    U64a4CF780* dst = (U64a4CF780*)(SlotTable(part, slot) + ((slot >> 6) & 0x3FF) * 8 + 4);
                    const U64a4CF780* src = (const U64a4CF780*)&b->mRotW;
                    for (s32 k = 0; k < 5; k++)
                        dst[k] = src[k];
                } else if (type == 4) {
                    u8* dst = Slot4(part, slot);
                    *(U32a4CF780*)(dst + 0x18) = *(const U32a4CF780*)&b->mPos[2];
                    *(U64a4CF780*)(dst + 0x10) = *(const U64a4CF780*)&b->mPos[0];
                    *(U64a4CF780*)(dst + 0x00) = *(const U64a4CF780*)&b->mRotW;
                    *(U64a4CF780*)(dst + 0x08) = *(const U64a4CF780*)&b->mRot[1];
                }
                ch = true;
                b->mLocalChanged = 0;
            }
        }
        if (b->mDone && b->mDef->mMatrixSlot != 0xFFFFFFFF) {
            u32 slot = b->mDef->mMatrixSlot;
            U64a4CF780* dst = (U64a4CF780*)(SlotTable(part, slot) + ((slot >> 6) & 0x3FF) * 8 + 4);
            const U64a4CF780* src = (const U64a4CF780*)&b->mRows[0];
            for (s32 k = 5; k >= 0; k--)
                dst[k] = src[k];
            ch = true;
            b->mDone = 0;
        }
        changed |= ch;
    }
    if (changed) {
        u8* part = self->mOut + *(u16*)(self->mOut + 0x16);
        *(u32*)(part + 4) |= *(u32*)(part + 8) & 0x200;
        *(u16*)(part + 0x22) += 1;
    }
    return 1;
}
