// Whether the path ahead of node `i` can be followed from `eye` within `range`: nodes of type 1, 4 or 5
// always pass; otherwise the stretch up to the end of the first section that starts after `i` must keep
// every segment (flattened to xz) within a cone (cos^2 kCone2BE404) of both the first and the previous
// segment, and each node of it within `range` of the eye. Without a range the generic check
// (Fn_7100AF42D0) decides. Names are guesses.
// Status M: equiv covers 88 % / 89 % with 0 differences, no notes; ~428 lines differ.
#include "audio/AudioVec.h"

struct Item2BE404 {
    u8 _00[0x235F0];
    f32 mFrame[3][4];  // 0x235F0
    u32 mUnk30;
    u32 mId;  // 0x23624
};

struct ItemList2BE404 {
    s32 mCount;           // 0x00
    Item2BE404** mItems;  // 0x08
};

struct Node2BE404 {
    ItemList2BE404* mList;  // 0x00
    u32 mId;                // 0x08
    AudioVec3 mLocal;       // 0x0C
    u8 _18[0x40 - 0x18];
    u32 mType;  // 0x40
    u8 _44[0x58 - 0x44];
};
static_assert(sizeof(Node2BE404) == 0x58);

struct Section2BE404 {
    s32 mEnd;    // 0x00
    s32 mStart;  // 0x04
};

struct Path2BE404 {
    u8 _00[0x18];
    s32 mCount;  // 0x18
    u8 _1C[4];
    Node2BE404 mNodes[32];  // 0x20
    s32 mSectionCount;      // 0xB20
    u8 _B24[0xB80 - 0xB24];
    Section2BE404* mSections;  // 0xB80
};

extern const Section2BE404 kNoSection2BE404 __asm__("g_71013CF298");  // {-1, -1}
extern const f32 kCone2BE404 __asm__("g_71013BEA90");

bool SeeAlongGeneric(Path2BE404* self, s32 i) __asm__("Fn_7100AF42D0");
bool SeeAlongPath2BE404(Path2BE404* self, s32 i, f32 range, AudioVec3 eye) __asm__("fn_71002BE404");

// Mtx34MulPoint (0x710040C238), inlined
[[gnu::always_inline]] static inline AudioVec3 MulPoint(const f32 (&m)[3][4], const AudioVec3& v) {
    float32x4_t r0 = vld1q_f32(m[0]);
    float32x4_t r1 = vld1q_f32(m[1]);
    float32x4_t r2 = vld1q_f32(m[2]);
    float32x4_t r3 = vdupq_n_f32(0.0f);
    float32x4_t t0 = vzip1q_f32(r0, r2);
    float32x4_t t1 = vzip2q_f32(r0, r2);
    float32x4_t t2 = vzip1q_f32(r1, r3);
    float32x4_t t3 = vzip2q_f32(r1, r3);
    float32x4_t c0 = vzip1q_f32(t0, t2);
    float32x4_t c1 = vzip2q_f32(t0, t2);
    float32x4_t c2 = vzip1q_f32(t1, t3);
    float32x4_t c3 = vzip2q_f32(t1, t3);
    float32x2_t xy = vld1_f32(&v.x);
    float32x2_t z = vcreate_f32(*(const u32*)&v.z);
    float32x4_t r = vmulq_lane_f32(c0, xy, 0);
    r = vfmaq_lane_f32(r, c1, xy, 1);
    r = vfmaq_lane_f32(r, c2, z, 0);
    r = vaddq_f32(c3, r);
    AudioVec3 out;
    out.z = vgetq_lane_f32(r, 2);
    out.y = vgetq_lane_f32(r, 1);
    out.x = vgetq_lane_f32(r, 0);
    return out;
}

// LocalPoint2BAD3C::WorldPoint (0x71002BAD3C), inlined
[[gnu::always_inline]] static inline AudioVec3 WorldPoint(const Node2BE404* n) {
    Item2BE404* found = nullptr;
    u32 id = n->mId;
    if (id != 0xFFFFFFFF) {
        ItemList2BE404* list = n->mList;
        Item2BE404** it = list->mItems;
        Item2BE404** end = it + list->mCount;
        for (; it != end; ++it) {
            if ((*it)->mId == id) {
                found = *it;
                break;
            }
        }
    }
    if (found)
        return MulPoint(found->mFrame, n->mLocal);
    return n->mLocal;
}

[[gnu::always_inline]] static inline AudioVec3 FlatDir(const AudioVec3& a, const AudioVec3& b) {
    AudioVec3 d = {a.x - b.x, 0.0f, a.z - b.z};
    if (CanNormalize(d))
        return NormalizedInline(d);
    return {0.0f, 0.0f, 0.0f};
}

[[gnu::always_inline]] static inline f32 Dot(const AudioVec3& a, const AudioVec3& b) {
    return a.x * b.x + a.y * b.y + a.z * b.z;
}

[[gnu::always_inline]] static inline f32 SignedSq(f32 x) {
    return x >= 0.0f ? x * x : -(x * x);
}

[[gnu::always_inline]] static inline bool NonZero(const AudioVec3& v) {
    return v.x != 0.0f || v.y != 0.0f || v.z != 0.0f;
}

// 0x71002BE404
bool SeeAlongPath2BE404(Path2BE404* self, s32 i, f32 range, AudioVec3 eye) {
    if (i < 0 || self->mSectionCount == 0)
        return false;
    if (!(range > 0.0f))
        return SeeAlongGeneric(self, i);
    if (self->mCount - 1 <= i)
        return false;
    Node2BE404* nodes = self->mNodes;
    u32 type = nodes[i].mType;
    if (type <= 5 && ((1u << type) & 0x32))
        return true;
    const Section2BE404* s = &kNoSection2BE404;
    for (Section2BE404 *it = self->mSections, *end = it + self->mSectionCount; it != end; it++) {
        if (it->mStart > i) {
            s = it;
            break;
        }
    }
    if (s->mStart == -1 && s->mEnd == -1)
        return false;
    s32 last = s->mEnd;
    AudioVec3 first = FlatDir(WorldPoint(&nodes[i + 1]), WorldPoint(&nodes[i]));
    bool ok = NonZero(first);
    if (last <= i || !ok)
        return false;
    f32 rangeSq = range * range;
    f32 firstCone = Dot(first, first) * kCone2BE404;
    AudioVec3 prev = first;
    for (s32 j = i + 1; j <= last; j++) {
        AudioVec3 cur = FlatDir(WorldPoint(&nodes[j]), WorldPoint(&nodes[j - 1]));
        if (!NonZero(cur))
            continue;
        AudioVec3 p = WorldPoint(&nodes[j]);
        f32 dx = p.x - eye.x;
        f32 dy = p.y - eye.y;
        f32 dz = p.z - eye.z;
        if (!(dx * dx + dy * dy + dz * dz < rangeSq))
            return false;
        f32 lenSq = Dot(cur, cur);
        if (!(SignedSq(Dot(first, cur)) > firstCone * lenSq))
            return false;
        if (!(SignedSq(Dot(prev, cur)) > Dot(prev, prev) * kCone2BE404 * lenSq))
            return false;
        if (j == last)
            return true;
        prev = cur;
    }
    return false;
}
