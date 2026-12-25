// Collects what a shape source offers: the 0x30 bytes its provider returns (vtable +0x28 of the object
// at +0x28 of the part at +0x38), its two boxes (+0x58 and +0x70, each only when no side is negative)
// merged into an axis-aligned box, and bit 2 of its flags (+0x54) as bit 0 of *flags. Names are guesses.
#include <arm_neon.h>

#include "types.h"

struct Point6A78A0 {
    f32 x, y, z;
};

struct Box6A78A0 {
    Point6A78A0 mMin;  // 0x0
    Point6A78A0 mMax;  // 0xC

    void Extend(const Point6A78A0* p);
    void Extend(const Box6A78A0* box);

    bool IsValid() const {
        f32 dx = mMax.x - mMin.x;
        f32 dy = mMax.y - mMin.y;
        f32 dz = mMax.z - mMin.z;
        f32 m = dx - dy >= 0.0f ? dy : dx;
        m = m - dz >= 0.0f ? dz : m;
        return !(m < 0.0f);
    }
};

static inline float32x4_t Load6A78A0(const Point6A78A0* v) {
    return vcombine_f32(vld1_f32(&v->x), vcreate_f32(*(const u32*)&v->z));
}

static inline void Store6A78A0(Point6A78A0* v, float32x4_t q) {
    vst1_f32(&v->x, vget_low_f32(q));
    vst1q_lane_f32(&v->z, q, 2);
}

inline void Box6A78A0::Extend(const Point6A78A0* p) {
    float32x4_t max = Load6A78A0(&mMax);
    float32x4_t pt = Load6A78A0(p);
    float32x4_t lo = vminq_f32(vld1q_f32(&mMin.x), pt);
    float32x4_t hi = vmaxq_f32(max, pt);
    Store6A78A0(&mMin, lo);
    Store6A78A0(&mMax, hi);
}

inline void Box6A78A0::Extend(const Box6A78A0* box) {
    Extend(&box->mMin);
    Extend(&box->mMax);
}

void CopyBytes6A78A0(void* dst, const void* src, size_t size) __asm__("memcpy");

struct Provider6A78A0 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual const void* GetData();  // 0x28
};

struct Part6A78A0 {
    u8 _00[0x28];
    Provider6A78A0* mProvider;  // 0x28
};

struct Source6A78A0 {
    u8 _00[0x38];
    Part6A78A0* mPart;  // 0x38
    u8 _40[0x54 - 0x40];
    u8 mFlags;  // 0x54
    u8 _55[3];
    Box6A78A0 mBoxA;  // 0x58
    Box6A78A0 mBoxB;  // 0x70
};

void GatherBounds6A78A0(Box6A78A0* bounds, void* data, u8* flags, const Source6A78A0* src);

// 0x71006A78A0
void GatherBounds6A78A0(Box6A78A0* bounds, void* data, u8* flags, const Source6A78A0* src) {
    if (!src)
        return;
    if (src->mPart && src->mPart->mProvider)
        CopyBytes6A78A0(data, src->mPart->mProvider->GetData(), 0x30);
    if (src->mBoxA.IsValid())
        bounds->Extend(&src->mBoxA);
    if (src->mBoxB.IsValid())
        bounds->Extend(&src->mBoxB);
    if (src->mFlags & 4)
        *flags |= 1;
}
