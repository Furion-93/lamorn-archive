// Contact handler (0x710101EDDC): for a box message (type 0x0FFFFC01) whose world box overlaps this
// object's box and that names a child, the child set of the context (+0x18) is copied with the child
// added, the message box is brought into local space with the inverse of the object's transform, and
// both go to the handler at +0xE8. Names are guesses.
#include <arm_neon.h>

#include "math/Transform.h"
#include "unk/CollectChildrenC07E64.h"

struct Box101EDDC {
    f32 mMin[3];
    f32 mMax[3];
};

struct Msg101EDDC {
    virtual void Unk00();
    virtual void Unk08();
    virtual u32 GetType();  // 0x10
    MaskedChild* mChild;    // 0x08
    u8 _10[8];
    Box101EDDC mBox;        // 0x18
};

struct Context101EDDC {
    u8 _00[0x18];
    const MaskedChildSet* mChildren;  // 0x18
};

struct Self101EDDC;
struct Vt101EDDC {
    void* _00[0xA8 / 8];
    const Box101EDDC* (*GetBox)(Self101EDDC*);       // 0xA8
    const Matrix34& (*GetTransform)(Self101EDDC*);  // 0xB0
};

struct Self101EDDC {
    const Vt101EDDC* mVt;
    u8 _08[0x84 - 0x08];
    u8 mUnk84[0xE8 - 0x84];                     // 0x84
    void* mHandler;                             // 0xE8
};

void Handle101EDDC(void* handler, u64 a, Context101EDDC* ctx, void* data, const Box101EDDC* box,
                   const MaskedChildSet* children) __asm__("Fn_7100128A08");

static inline float32x2_t RowSum(float32x4_t v) {
    float32x2_t s = vadd_f32(vget_high_f32(v), vget_low_f32(v));
    return vpadd_f32(s, s);
}

static inline float32x4_t Point(const f32* p) {
    return vcombine_f32(vld1_f32(p), vcreate_f32(*(const u32*)&p[2] | 0x3F80000000000000ull));
}

static inline void Extent(float32x4_t lo, float32x4_t hi, const f32* row, f32* mn, f32* mx) {
    float32x4_t r = vld1q_f32(row);
    float32x4_t a = vmulq_f32(r, lo);
    float32x4_t b = vmulq_f32(r, hi);
    *mn = vget_lane_f32(RowSum(vminq_f32(a, b)), 0);
    *mx = vget_lane_f32(RowSum(vmaxq_f32(a, b)), 0);
}

void OnContact101EDDC(Self101EDDC* self, u64 unused, u64 a, Context101EDDC* ctx, Msg101EDDC* msg)
    __asm__("_Z11Init101EDDCP10Obj101EDDCmmPhS1_");

// 0x710101EDDC
// equiv: INCONCLUSIVE, weak notes only (stack bytes past the box), 100/100 % (tools/synth/Contact101EDDC.py);
// a break of the overlap test is DIFFERENT, one of a box row gives new weak notes; the child set copy is past
// the compared 64 bytes, its loops follow the original instruction for instruction
void OnContact101EDDC(Self101EDDC* self, u64 unused, u64 a, Context101EDDC* ctx, Msg101EDDC* msg) {
    if (!msg)
        return;
    if (msg->GetType() != 0x0FFFFC01)
        return;
    const Box101EDDC* own = self->mVt->GetBox(self);
    const Box101EDDC& b = msg->mBox;
    if (b.mMin[0] > own->mMax[0] || b.mMin[1] > own->mMax[1] || b.mMin[2] > own->mMax[2] ||
        own->mMin[0] > b.mMax[0] || own->mMin[1] > b.mMax[1] || own->mMin[2] > b.mMax[2])
        return;
    MaskedChild* child = msg->mChild;
    if (!child)
        return;
    MaskedChildSet set;
    set.mId = (u32)-2;
    set.mAll = {{0, 0}};
    __builtin_memset(&set.mFlags, 0, sizeof(set) - __builtin_offsetof(MaskedChildSet, mFlags));
    const MaskedChildSet* src = ctx->mChildren;
    if (src && (src->mLowCount || src->mHighCount)) {
        set.mId = src->mId;
        set.mAll = src->mAll;
        set.mFlags = src->mFlags;
        for (u64 k = 0; k < src->mLowCount; k++) {
            set.mMasks[k] = src->mMasks[k];
            set.mChildren[k] = src->mChildren[k];
        }
        set.mLowCount = src->mLowCount;
        if (u16 high = src->mHighCount) {
            for (u32 k = 20 - high; k != 20; k++) {
                set.mMasks[k] = src->mMasks[k];
                set.mChildren[k] = src->mChildren[k];
            }
            set.mHighCount = src->mHighCount;
        }
    }
    set.Add(child);
    Matrix34 inv = InvertMatrix34(self->mVt->GetTransform(self));
    float32x4_t lo = Point(b.mMin);
    float32x4_t hi = Point(b.mMax);
    Box101EDDC local;
    Extent(lo, hi, inv.m[0], &local.mMin[0], &local.mMax[0]);
    Extent(lo, hi, inv.m[1], &local.mMin[1], &local.mMax[1]);
    Extent(lo, hi, inv.m[2], &local.mMin[2], &local.mMax[2]);
    Handle101EDDC(self->mHandler, a, ctx, self->mUnk84, &local, &set);
}
