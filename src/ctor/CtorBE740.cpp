// Written by hand from the original (a draft of tools/gen_ctor.py came out at six times its size). Names are guesses.
// Status M: INCONCLUSIVE with weak notes only (x1 left over next to the result in x0), with the hand-made states of
// tools/synth/CtorBE740.py (600, 596 count), 98 % / 97 % covered; --mutate 24: all 24 caught.
//   tools/synthsnap.py 0x71000BE740 tools/synth/CtorBE740.py
//   MP4_EQUIV_STRICT_BYTES=1 tools/equiv.py 0x71000BE740 --real --no-step-in --native
//     0x71000BFB90,0x71000BFA54,0x7100B44950 --max-insns 400000 --max-calls 900
//   MP4_EQUIV_ARITY=0x7100005000=1:0,0x71003731B0=1:0,0x7100596728=2:1,0x710065F8EC=2:0,0x71007146A0=2:0,0x71007AF060=2:0,0x71000C0104=1:0,0x71000BFE90=2:0,0x71000CF780=1:0
#include "types.h"
#include <arm_neon.h>

typedef float32x4_t v4f;

#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })

#define INLINE [[gnu::always_inline]] static inline

template <class T>
[[gnu::always_inline]] inline T& At(const void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

struct VecBE740 {
    f32 x, y, z;
};

// a step of the search that goes from node to node
struct StepBE740 {
    StepBE740* mNext;
    u8* mNode;
    u8* mFrom;
    VecBE740 mPos;
    u32 mPad;
};

// a point of the chain: where it was and where it goes
struct CellBE740 {
    VecBE740 mOld;
    VecBE740 mNew;
};

struct ObjBE740 {
    u64* mTable;
    u8 mPad08[0x2A];
    u8 mActive;  // 0x32
    u8 mPad33[0xD];
    u8* mRig;       // 0x40
    u8* mSetup;     // 0x48
    u8* mBones;     // 0x50
    u64 mPad58;
    u8* mBlend;         // 0x60
    StepBE740* mOpen;   // 0x68
    StepBE740* mSpare;  // 0x70
    u16 mPad78;
    s16 mMoved;  // 0x7A, this and the next: from the start of the object
    u16 mPad7C;
    s16 mSeen;     // 0x7E
    s16 mCells;    // 0x80
    s16 mLengths;  // 0x82
    s16 mSteps;    // 0x84
    s16 mScales;   // 0x86
    s16 mPlanes;   // 0x88
    u8 mPad8A;
    u8 mDone;  // 0x8B
    u16 mPad8C;
    s8 mRound;   // 0x8E
    s8 mRounds;  // 0x8F
    u16 mBudget;  // 0x90
    u8 mPad92[6];
    void* mContext;                        // 0x98
    void (*mBefore)(void*, ObjBE740*);     // 0xA0
    u32 (*mAgain)(void*, ObjBE740*);       // 0xA8
    u64 mPadB0;
    u32 (*mAllowed)(void*, ObjBE740*);     // 0xB8
};

extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEA18[] __asm__("g_71013BEA18") __attribute__((aligned(8)));
extern u8 G_71013BEE2C[] __asm__("g_71013BEE2C") __attribute__((aligned(4)));
extern u8 G_71013BEF20[] __asm__("g_71013BEF20") __attribute__((aligned(8)));
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013BF418[] __asm__("g_71013BF418") __attribute__((aligned(8)));
extern u8 G_71013C0168[] __asm__("g_71013C0168") __attribute__((aligned(8)));

void Fn_InitC0104(ObjBE740*) __asm__("_Z9InitC0104P8ObjC0104f");
u32 Fn_InitBFB90(u8* node, ObjBE740*, u8* from) __asm__("_Z9InitBFB90P8ObjBFB90Phmf");
void Fn_InitBFE90(u8* joint, ObjBE740*) __asm__("_Z9InitBFE90P8ObjBFE90Ph");
struct Matrix34BE740 {
    v4f mRow[3];
    Matrix34BE740() {}
    Matrix34BE740(const Matrix34BE740&);
};
Matrix34BE740 Fn_InvertMatrix34(const void*) __asm__("_Z14InvertMatrix34RK8Matrix34");
f64 Fn_InvSqrtRefined(f64) __asm__("_Z20InvSqrtRefinedB44950d");
u32 Fn_BoneWorldMatrices(ObjBE740*) __asm__("_Z22BoneWorldMatricesCF780P13SkeletonCF780");
extern "C" void* memcpy(void*, const void*, size_t);

static constexpr f32 kNear = 0x1p-11f;

// a u32 names a value of the rig: {-, kind 8, type 5, entry 10, page 6}
INLINE u8** Pages(ObjBE740* self, u32 ref) {
    u8* tables = self->mRig + At<u16>(self->mRig, 0x16) + 0x30;
    return At<u8**>(tables, (ref >> 21 & 7) * 8);
}

INLINE f32 Root(f32 square) {
    float32x2_t v = vmax_f32(vset_lane_f32(square, vdup_n_f32(1.0f), 0), At<float32x2_t>(G_71013BF2E0, 0));
    float32x2_t e = vrsqrte_f32(v);
    e = vmul_f32(e, vrsqrts_f32(v, vmul_f32(e, e)));
    e = vmul_f32(e, vrsqrts_f32(v, vmul_f32(e, e)));
    return square * vget_lane_f32(e, 0);
}

INLINE v4f Unit(v4f v) {
    float32x2_t xy = vget_low_f32(v), z = vget_high_f32(v);
    float32x2_t s = vadd_f32(vmul_f32(z, z), vmul_f32(xy, xy));
    s = vpadd_f32(s, s);
    float32x2_t e = vrsqrte_f32(s);
    e = vmul_f32(e, vrsqrts_f32(s, vmul_f32(e, e)));
    e = vmul_f32(e, vrsqrts_f32(s, vmul_f32(e, e)));
    return vmulxq_lane_f32(v, e, 0);
}

INLINE bool Close(f32 a, f32 b) {
    return vabds_f32(a, b) < kNear;
}

INLINE CellBE740* Cell(ObjBE740* self, u8* node) {
    return (CellBE740*)((u8*)self + self->mCells) + node[0];
}

INLINE void MarkMoved(ObjBE740* self, u8* node) {
    u32 bit = node[1];
    At<u32>((u8*)self + self->mMoved, bit >> 3 & 0x1C) |= 1u << (bit & 31);
}

INLINE void ClearSteps(ObjBE740* self) {
    StepBE740* step = (StepBE740*)((u8*)self + self->mSteps);
    u8* setup = self->mSetup;
    self->mOpen = nullptr;
    self->mSpare = step;
    if (At<s16>(setup, 0x3A) >= 1) {
        At<u32>(step, 0x20) = 0;
        At<u64>(step, 0x10) = 0;
        At<u64>(step, 0x18) = 0;
        At<u64>(step, 0) = 0;
        At<u64>(step, 8) = 0;
        for (s64 i = 1; i < At<s16>(setup, 0x3A); i++) {
            step++;
            At<u32>(step, 0x20) = 0;
            step[-1].mNext = step;
            At<u64>(step, 0x10) = 0;
            At<u64>(step, 0x18) = 0;
            At<u64>(step, 0) = 0;
            At<u64>(step, 8) = 0;
        }
    }
}

INLINE void DropStep(ObjBE740* self) {
    StepBE740* step = self->mOpen;
    StepBE740* spare = self->mSpare;
    self->mOpen = step->mNext;
    step->mNext = spare;
    self->mSpare = step;
}

// the lengths of the links follow how far the target is away
INLINE void Stretch(ObjBE740* self, u8* setup, VecBE740& left) {
    left.z = 1.0f;
    s16 at = At<s16>(setup, 0x4C);
    if (!at || At<s16>(setup, 0x36) < 1)
        return;
    left.z = At<f32>(G_71013BF2E0, 0);
    u8* goal = setup + at;
    f32* lengths = (f32*)((u8*)self + self->mLengths);
    for (s64 i = 0; i < At<s16>(setup, 0x36); i++) {
        u8* tables = self->mRig + At<u16>(self->mRig, 0x16);
        u32 ref = At<u32>(goal, 0);
        u8* from = G_71013C0168;
        if ((ref & 0xE00000) == 0x600000)
            from = At<u8**>(tables, 0x48)[ref & 0x3F] + (ref >> 6 & 0x3FF) * 8 + 4;
        f32 fx = At<f32>(from, 0xC), fy = At<f32>(from, 0x1C), fz = At<f32>(from, 0x2C);
        ref = At<u32>(goal, 4);
        u8* to = At<u8**>(tables, (ref >> 21 & 7) * 8 + 0x30)[ref & 0x3F] + (ref >> 6 & 0x3FF) * 4;
        f32 dx = At<f32>(to, 4) - fx, dy = At<f32>(to, 8) - fy, dz = At<f32>(to, 0xC) - fz;
        f32 far = dx * dx;
        far = dy * dy + far;
        far = dz * dz + far;
        far = far > 0.0f ? Root(far) : 0.0f;
        u8* scale = (u8*)self + self->mScales + i * 12;
        f32 whole = At<f32>(scale, 4);
        f32 rest = whole * At<f32>(goal, 8);
        f32 by = (far - rest) / rest;
        left.x = whole;
        left.y = by;
        if (!(by >= 0.0f))
            continue;
        by += 1.0f;
        f32 most = whole * At<f32>(goal, 0xC) / rest;
        by = by - most >= 0.0f ? most : by;
        left.y = by;
        At<f32>(scale, 8) = whole * by;
        for (s64 k = 0; k < At<s16>(setup, 0x38); k++)
            left.x = lengths[k] *= by;
    }
}

// the points that have a goal go some of the way there
INLINE bool PullGoals(ObjBE740* self, u8* setup, VecBE740& left) {
    if (At<s16>(setup, 0x36) < 1)
        return true;
    s16* nodes = &At<s16>(setup, At<s16>(setup, 0x48));
    f32 &x = left.x, &y = left.y, &z = left.z;  // a goal of another type goes on with what the last one left
    for (s64 i = 0; i < At<s16>(setup, 0x36); i++) {
        u8* node = setup + nodes[i];
        s16 at = At<s16>(node, 8);
        if (!at)
            continue;
        u8* goal = node + at;
        u32 ref = At<u32>(goal, 0);
        if (ref == 0xFFFFFFFF)
            continue;
        u8** pages = Pages(self, ref);
        if (!pages || !(At<u32>(pages[ref & 0x3F], (ref >> 11 & 31) * 4 + 4) >> (ref >> 6 & 31) & 1))
            continue;
        ref = At<u32>(goal, 4);
        s16 cells = self->mCells;
        u8 id = node[0];
        u32 type = ref >> 16 & 31;
        if (type == 2) {
            if (ref == 0xFFFFFFFF || !(pages = Pages(self, ref)))
                return false;
            u8* value = pages[ref & 0x3F] + (ref >> 6 & 0x3FF) * 8;
            x = At<f32>(value, 0x10);
            y = At<f32>(value, 0x20);
            z = At<f32>(value, 0x30);
        } else if (type == 7) {
            if (ref == 0xFFFFFFFF || !(pages = Pages(self, ref)))
                return false;
            u8* value = pages[ref & 0x3F] + (ref >> 6 & 0x3FF) * 4;
            x = At<f32>(value, 4);
            y = At<f32>(value, 8);
            z = At<f32>(value, 0xC);
        }
        s32 rounds = self->mRounds;
        CellBE740* cell = (CellBE740*)((u8*)self + cells) + id;
        f32 part = (f32)(rounds - self->mRound) / (f32)rounds;
        part = 0.0f - part >= 0.0f ? 0.0f : part;
        part = part + -1.0f >= 0.0f ? 1.0f : part;
        f32 other = 1.0f - part;
        x *= part;
        y *= part;
        z *= part;
        x = cell->mOld.x * other + x;
        y = cell->mOld.y * other + y;
        z = cell->mOld.z * other + z;
        if (Close(cell->mNew.x, x) && Close(cell->mNew.y, y) && Close(cell->mNew.z, z))
            continue;
        cell->mNew.x = x;
        cell->mNew.y = y;
        cell->mNew.z = z;
        MarkMoved(self, node);
        u32 pushed = Fn_InitBFB90(node, self, nullptr);
        z = JUNK_S(0);
        y = JUNK_S(1);
        x = JUNK_S(2);
        if (!(pushed & 1))
            return false;
    }
    return true;
}

INLINE bool PushStep(ObjBE740* self, u8* node, u8* from, VecBE740 pos) {
    StepBE740* last = nullptr;
    for (StepBE740* s = self->mOpen; s; s = s->mNext)
        last = s;
    StepBE740* step = self->mSpare;
    if (!step)
        return false;
    self->mSpare = step->mNext;
    step->mNext = nullptr;
    step->mNode = node;
    step->mFrom = from;
    step->mPos = pos;
    *(last ? &last->mNext : &self->mOpen) = step;
    return true;
}

// all that hang on a point are set at the length of their link again
INLINE bool PullLinks(ObjBE740* self, u8* node, u8* from, VecBE740& left) {
    u8* list = node + 0xE;
    if (!node[2])
        return true;
    CellBE740* cell = Cell(self, node);
    u8* setup = self->mSetup;
    u64 k = 0;
    do {
        u8 id = node[0], link = list[k];
        u32 ends = At<u32>(setup + At<s16>(setup, 0x44), link * 4);
        u32 end = (ends & 0xFFF) == id ? ends >> 16 : ends & 0xFFF;
        u8* other = setup + At<s16>(setup + At<s16>(setup, 0x48), (u64)end * 2);
        if (other == from)
            continue;
        CellBE740* there = Cell(self, other);
        f32 length = At<f32>((u8*)self + self->mLengths, link * 4);
        VecBE740 pos;
        if (s16 at = At<s16>(other, 0xC)) {
            u8* joint = other + at;
            Fn_InitBFE90(joint, self);
            f32* plane = (f32*)((u8*)self + self->mPlanes + At<s16>(joint, 6));
            f32 z = there->mNew.z, x = there->mNew.x, y = there->mNew.y;
            f32 a = plane[0], b = plane[1], c = plane[2];
            f32 high = b * y;
            high = a * x + high;
            high = c * z + high;
            high -= plane[3];
            a *= high;
            b *= high;
            c *= high;
            x -= a;
            y -= b;
            z -= c;
            f32 cx = cell->mNew.x, cy = cell->mNew.y, cz = cell->mNew.z;
            v4f way = {x - cx, y - cy, z - cz, 0.0f};
            way = Unit(way);
            x = length * way[0];
            y = length * way[1];
            z = length * way[2];
            x = cx + x;
            y = cy + y;
            z = cz + z;
            f32 dx = x - cx, dy = y - cy;
            a = plane[4], b = plane[5];
            f32 dz = z - cz;
            c = plane[6];
            f32 side = b * dy;
            side = dx * a + side;
            side = dz * c + side;
            if (side < 0.0f) {
                a *= side;
                b *= side;
                c *= side;
                a += a;
                b += b;
                c += c;
                x -= a;
                y -= b;
                z -= c;
            }
            pos = {x, y, z};
        } else {
            f32 cx = cell->mNew.x, cy = cell->mNew.y, cz = cell->mNew.z;
            v4f way = {there->mNew.x - cx, there->mNew.y - cy, there->mNew.z - cz, 0.0f};
            way = Unit(way);
            f32 x = length * way[0], y = length * way[1], z = length * way[2];
            pos = {cx + x, cy + y, cz + z};
        }
        left = {pos.y, pos.x, pos.z};
        if (!PushStep(self, other, node, pos))
            return false;
    } while (++k < node[2]);
    return true;
}

// one way through the chain, 1: all that was open is done, 0: the budget is used up, -1: no step left
INLINE int Walk(ObjBE740* self, VecBE740& left) {
    StepBE740* step = self->mOpen;
    while (step) {
        u8* node = step->mNode;
        MarkMoved(self, node);
        CellBE740* cell = Cell(self, node);
        bool there = true;
        for (int k = 0; k < 3 && there; k++) {
            left.y = (&step->mPos.x)[k];
            left.z = __builtin_fabsf((&cell->mNew.x)[k] - left.y);
            there = left.z < kNear;
        }
        if (!there) {
            u8* from = nullptr;
            bool free = false;
            if (!(node[3] & 3)) {
                cell->mNew = step->mPos;
                free = !(node[3] & 4);
            }
            if (free)
                from = step->mFrom;
            else
                step->mFrom = nullptr;
            if (!PullLinks(self, node, from, left))
                return -1;
        }
        if (!--self->mBudget)
            return 0;
        DropStep(self);
        step = self->mOpen;
    }
    return 1;
}

// the fixed points go back, and what hangs on them follows once
INLINE bool PutBack(ObjBE740* self) {
    ClearSteps(self);
    u8* setup = self->mSetup;
    if (At<s16>(setup, 0x34) >= 1) {
        s16* nodes = &At<s16>(setup, At<s16>(setup, 0x48));
        for (s64 i = 0; i < At<s16>(setup, 0x34); i++) {
            u8* node = setup + nodes[i];
            if (!(node[3] & 2))
                continue;
            CellBE740* cell = Cell(self, node);
            cell->mNew = cell->mOld;
            MarkMoved(self, node);
            if (!(Fn_InitBFB90(node, self, nullptr) & 1))
                return false;
        }
    }
    while (StepBE740* step = self->mOpen) {
        u8* node = step->mNode;
        MarkMoved(self, node);
        u32 id = node[0], bit = 1u << (id & 31);
        u32* seen = &At<u32>((u8*)self + self->mSeen, (id >> 5) * 4);
        if (!(bit & *seen)) {
            *seen |= bit;
            u8* from;
            if (node[3] & 2) {
                from = nullptr;
                step->mFrom = nullptr;
            } else {
                Cell(self, node)->mNew = step->mPos;
                from = step->mFrom;
            }
            if (!(Fn_InitBFB90(node, self, from) & 1))
                return false;
        }
        DropStep(self);
    }
    return true;
}

INLINE bool Solve(ObjBE740* self, VecBE740& left) {
    u8* setup = self->mSetup;
    s8 rounds = At<s8>(setup, 0x40);
    self->mRounds = rounds;
    self->mRound = rounds - 1;
    if (rounds < 1)
        return true;
    s8 round;
    do {
        ClearSteps(self);
        u16 budget = At<u16>(self->mSetup, 0x42);
        bool last = !self->mRound;
        self->mBudget = budget;
        if (!last)
            self->mBudget = (s16)budget / 2;
        if (!PullGoals(self, setup, left))
            return false;
        int end = Walk(self, left);
        if (end < 0)
            return false;
        if (!end && !self->mRound)
            return PutBack(self);
        round = self->mRound;
        self->mRound = round - 1;
    } while (round > 0);
    return true;
}

INLINE bool Finite(f32 v) {
    return (~__builtin_bit_cast(u32, v) & 0x7F800000) != 0;
}

// m * v, 0 unless it has a direction
INLINE bool Turned(v4f& out, const Matrix34BE740& m, const VecBE740& v) {
    v4f zero = vdupq_n_f32(0.0f);
    v4f ac = vzip1q_f32(m.mRow[0], m.mRow[2]), ac2 = vzip2q_f32(m.mRow[0], m.mRow[2]);
    v4f b = vzip1q_f32(m.mRow[1], zero), b2 = vzip2q_f32(m.mRow[1], zero);
    v4f s = vmulq_n_f32(vzip1q_f32(ac, b), v.x);
    s = vfmaq_n_f32(s, vzip2q_f32(ac, b), v.y);
    s = vfmaq_n_f32(s, vzip1q_f32(ac2, b2), v.z);
    out = vaddq_f32(vzip2q_f32(ac2, b2), s);
    f32 x = out[0], y = out[1], z = out[2];
    if (!Finite(x) || !Finite(y) || !Finite(z))
        return false;
    f32 square = y * y;
    square = x * x + square;
    square = z * z + square;
    return !(square < At<f32>(G_71013BE960, 0));
}

// turns the bone from the one direction to the other, false: they are opposite
INLINE bool Turn(v4f* bone, v4f from, v4f to) {
    from = Unit(vsetq_lane_f32(0.0f, from, 3));
    to = Unit(vsetq_lane_f32(0.0f, to, 3));
    f32 ax = from[0], ay = from[1], az = from[2], bx = to[0], by = to[1], bz = to[2];
    f32 dot = ay * by;
    dot = ax * bx + dot;
    dot = az * bz + dot;
    f32 w = 1.0f, x = 0.0f, y = 0.0f, z = 0.0f;
    if (!(dot >= At<f32>(G_71013BEF20, 0))) {
        if (dot <= At<f32>(G_71013BEE2C, 0))
            return false;
        f32 square = dot + 1.0f;
        square += square;
        f32 root = square > 0.0f ? Root(square) : 0.0f;
        w = root * 0.5f;
        f32 cx = -(by * az);
        cx = ay * bz + cx;
        f32 cy = -(bz * ax);
        cy = az * bx + cy;
        f32 cz = -(bx * ay);
        cz = ax * by + cz;
        f32 inverse = 1.0f / root;
        y = cy * inverse;
        x = cx * inverse;
        z = cz * inverse;
        if (dot <= At<f32>(G_71013BEA18, 0)) {
            f64 sum = (f64)x * (f64)x;
            sum = (f64)w * (f64)w + sum;
            sum = (f64)y * (f64)y + sum;
            sum = (f64)z * (f64)z + sum;
            f32 by1 = (f32)Fn_InvSqrtRefined(sum);
            w *= by1;
            x *= by1;
            y *= by1;
            z *= by1;
        }
    }
    f32 x2 = x + x, y2 = y + y, z2 = z + z;
    f32 yy = y * y2, wz = z2 * w, xy = y * x2, wy = y2 * w, xz = z * x2, zz = z * z2, xx = x * x2, wx = w * x2, yz = z * y2;
    f32 noyy = 1.0f - yy, noxx = 1.0f - xx;
    v4f r0 = {noyy - zz, xy - wz, xz + wy, 0.0f};
    v4f r1 = {xy + wz, noxx - zz, yz - wx, 0.0f};
    v4f r2 = {xz - wy, yz + wx, noxx - yy, 0.0f};
    v4f row[3];
    for (int i = 0; i < 3; i++) {
        v4f v = bone[i];
        v4f s = vmulq_laneq_f32(r0, v, 0);
        s = vfmaq_laneq_f32(s, r1, v, 1);
        s = vfmaq_laneq_f32(s, r2, v, 2);
        row[i] = vaddq_f32(vsetq_lane_f32(v[3], vdupq_n_f32(0.0f), 3), s);
    }
    bone[1] = row[1];
    bone[0] = row[0];
    bone[2] = row[2];
    return true;
}

// {matrix, scale and what else a pose has} of a bone as the rig has them
INLINE void LoadPose(ObjBE740* self, u8* bone, u8** tables) {
    u8* info = At<u8*>(bone, 0);
    u32 ref = At<u32>(info, 0x10);
    if (ref != 0xFFFFFFFF)
        memcpy(bone + 8, At<u8**>(tables, (ref >> 21 & 7) * 8)[ref & 0x3F] + (ref >> 6 & 0x3FF) * 8 + 4, 0x30);
    ref = At<u32>(info, 0x14);
    if ((ref & 0x7FFFFFFF) != 0x7FFFFFFF) {
        u8* page = At<u8**>(tables, (ref >> 21 & 7) * 8)[ref & 0x3F];
        u64 entry = ref >> 6 & 0x3FF;
        if ((ref & 0x1F0000) == 0x40000) {
            u8* value = page + entry * 4;
            u64 a = At<u64>(value, 4), b = At<u64>(value, 0xC);
            u32 c = At<u32>(value, 0x14);
            u64 d = At<u64>(value, 0x18);
            At<u64>(bone, 0x38) = a;
            At<u64>(bone, 0x40) = b;
            At<f32>(bone, 0x48) = 1.0f;
            At<f32>(bone, 0x4C) = 1.0f;
            At<f32>(bone, 0x50) = 1.0f;
            At<u32>(bone, 0x54) = c;
            At<u64>(bone, 0x58) = d;
        } else {
            u8* value = page + entry * 8;
            for (s64 i = 0; i != 5; i++)
                At<u64>(bone, 0x38 + i * 8) = At<u64>(value, 4 + i * 8);
        }
    }
    At<u16>(bone, 0x60) = 0;
}

INLINE void PlaceBone(u8* bone, const VecBE740& pos) {
    At<f32>(bone, 0x14) = pos.x;
    At<f32>(bone, 0x24) = pos.y;
    At<f32>(bone, 0x34) = pos.z;
}

// the bone of a point, false: it cannot have a pose
INLINE bool PoseBone(ObjBE740* self, u8* node, s16 at) {
    u8* part = node + at;
    u32 ref = At<u32>(part, 0);
    if (ref == 0xFFFFFFFF)
        return false;
    u8** tables = (u8**)(self->mRig + At<u16>(self->mRig, 0x16) + 0x30);
    u8** pages = At<u8**>(tables, (ref >> 21 & 7) * 8);
    if (!pages)
        return false;
    u8* page = pages[ref & 0x3F];
    s32 number = At<s16>(part, 4);
    u8* bone = number < 0 ? nullptr : self->mBones + (u64)(u32)number * 0x68;
    LoadPose(self, bone, tables);
    CellBE740* cells = (CellBE740*)((u8*)self + self->mCells);
    CellBE740* cell = cells + node[0];
    s32 next = At<s16>(part, 6);
    if (next < 0) {
        u32 fixed = At<u32>(part, 8);
        if (fixed != 0xFFFFFFFF) {
            u8* value = Pages(self, fixed)[fixed & 0x3F] + (fixed >> 6 & 0x3FF) * 8;
            for (s64 row = 0; row != 0x30; row += 0x10) {
                At<f32>(bone, 8 + row) = At<f32>(value, 4 + row);
                At<f32>(bone, 0xC + row) = At<f32>(value, 8 + row);
                At<f32>(bone, 0x10 + row) = At<f32>(value, 0xC + row);
            }
        }
        PlaceBone(bone, cell->mNew);
    } else {
        CellBE740* end = cells + (u32)next;
        v4f before, after;
        bool known;
        {
            Matrix34BE740 inverse = Fn_InvertMatrix34(page + (ref >> 6 & 0x3FF) * 8 + 4);
            known = Turned(before, inverse, end->mOld);
        }
        PlaceBone(bone, cell->mNew);
        if (known) {
            Matrix34BE740 inverse = Fn_InvertMatrix34(bone + 8);
            if (Turned(after, inverse, end->mNew) && !Turn(&At<v4f>(bone, 8), before, after))
                return false;
        }
    }
    bone[0x61] = 1;
    return true;
}

INLINE bool PoseBones(ObjBE740* self) {
    u8* setup = self->mSetup;
    s16 count = At<s16>(setup, 0x34);
    if (count < 1)
        return true;
    s16* nodes = &At<s16>(setup, At<s16>(setup, 0x48));
    u8* order = setup + At<s16>(setup, 0x4A);
    u32* moved = &At<u32>(self, self->mMoved);
    u64 words = ((u64)(u16)count + 31) >> 5;
    for (u64 w = 0; w < words; w++) {
        while (u32 bits = moved[w]) {
            u32 bit = __builtin_ctz(bits);
            moved[w] = bits & ~(1u << bit);
            u8* node = setup + nodes[order[(s32)(bit | (u32)w << 5)]];
            s16 at = At<s16>(node, 0xA);
            if (at && !PoseBone(self, node, at))
                return false;
        }
    }
    return true;
}

// fades in or out, false: it is out
INLINE bool Fade(ObjBE740* self, u8* blend, bool in, f32 time) {
    u8 was = blend[0x10];
    u32 state = was & 0xF3;
    u32 way = 0;
    if (in) {
        state |= 8;
        way = 4;
    }
    if (!(was & 1))
        way = 0;
    u8* info = At<u8*>(blend, 8);
    state |= way;
    blend[0x10] = state;
    f32 at = time * At<f32>(G_71013BF418, way) + At<f32>(blend, 0x14);
    f32 most = At<f32>(info, 0x10);
    at = 0.0f - at >= 0.0f ? 0.0f : at;
    at = at - most >= 0.0f ? most : at;
    at *= 1024.0f;
    at += 0.5f;
    at = __builtin_floorf(at);
    at *= 1.0f / 1024.0f;
    At<f32>(blend, 0x14) = at;
    state = (state & ~2u) | (u32)(at > 0.0f) << 1;
    blend[0x10] = state;
    At<f32>(blend, 0x18) = at / At<f32>(info, 0x10);
    if (!(was & 1) && at <= 0.0f) {
        blend[0x10] = state & ~0x10u;
        self->mActive = 0;
        return false;
    }
    blend[0x10] = state | 0x10;
    self->mActive = 1;
    ((void (*)(ObjBE740*, u32, f32))self->mTable[0x78 / 8])(self, 0, At<f32>(blend, 0x18));
    return true;
}

u32 GetBE740(ObjBE740* self, f32 time) __asm__("_Z8GetBE740P8ObjBE740f");
u32 GetBE740(ObjBE740* self, f32 time) {
    if (self->mAllowed && !(self->mAllowed(self->mContext, self) & 1))
        return 0;
    ((void (*)(ObjBE740*))self->mTable[0x60 / 8])(self);
    if (!self->mActive || !(((u32(*)(ObjBE740*))self->mTable[0x70 / 8])(self) & 1))
        return 0;
    if (self->mBefore)
        self->mBefore(self->mContext, self);
    Fn_InitC0104(self);
    // the registers that the first goal finds when it is of a type that is not known
    VecBE740 left;
    left.y = JUNK_S(1);
    left.x = JUNK_S(2);
    Stretch(self, self->mSetup, left);
    bool good = true;
    for (u32 tries = 3; !Solve(self, left); tries--) {
        self->mSpare = nullptr;
        if (!self->mAgain || !tries) {
            good = false;
            break;
        }
        u32 again = self->mAgain(self->mContext, self);
        left.z = JUNK_S(0);
        left.y = JUNK_S(1);
        left.x = JUNK_S(2);
        if (!(again & 1)) {
            good = false;
            break;
        }
    }
    u8* blend;
    if (good) {
        if (!PoseBones(self))
            return 0;
        blend = self->mBlend;
    } else {
        blend = self->mBlend;
        if (!blend)
            return 0;
    }
    if (blend && !Fade(self, blend, good, time))
        return 0;
    self->mDone = 1;
    return Fn_BoneWorldMatrices(self);
}
