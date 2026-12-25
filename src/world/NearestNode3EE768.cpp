// The nearest node of an item (found by id in the owner's list) to a point: the point and the query's
// direction are taken into the item's frame; a node counts when its type bit is in the query's mask, it is
// linked to the query's node (unless that is -1), it is closer than the radius (and every node found so
// far), it lies within the cone around the direction (when the direction is usable and the cone is not
// the whole sphere) and, when asked, its normal faces the query's second direction (taken into the frame
// by MultiplyTransposed). Returns 0 with the node's index written, 3 when none counts, 4 when the item is
// missing. Callers: fn_71003EE1C8 and four others. Names are guesses.
// Status M: equiv no difference (98 % / 98 %, 62 inputs; only weak notes on s0, which is not returned).
// ~284 lines differ: the original keeps the frame and query in float registers and spills them around the
// calls in cold blocks.
#include "audio/AudioVec.h"

struct Node3EE768 {
    AudioVec3 mPos;     // 0x00
    AudioVec3 mNormal;  // 0x0C
    u8 _18[0x34 - 0x18];
    u32 mType;  // 0x34
};
static_assert(sizeof(Node3EE768) == 0x38);

struct Frame3EE768 {
    f32 m[3][4];  // 0x00
};

// PairOwner51AE58
struct Item3EE768 {
    u8 _00000[0x235F0];
    Frame3EE768 mFrame;  // 0x235F0
    u32 _23620;
    u32 mId;  // 0x23624
    u8 _23628[0x23688 - 0x23628];
    s32 mCount;          // 0x23688
    Node3EE768* mNodes;  // 0x23690

    bool Linked(s32 a, s32 b) const __asm__("_ZNK15PairOwner51AE586LinkedEii");
};

struct ItemList3EE768 {
    s32 mCount;            // 0x00
    Item3EE768** mItems;  // 0x08
};

struct Owner3EE768 {
    ItemList3EE768* mList;  // 0x00
    u32 mId;                // 0x08
};

struct Query3EE768 {
    AudioVec3 mDir;     // 0x00
    AudioVec3 mFacing;  // 0x0C
    u8 mCheckFacing;    // 0x18
    f32 mCone;          // 0x1C, cos of the cone's half angle
    f32 mRadius;        // 0x20
    s32 mLink;          // 0x24
    u32 mTypeMask;      // 0x28
};

AudioVec3 MultiplyTransposed3EE768(const Frame3EE768* m, const AudioVec3* v)
    __asm__("_ZNK12Mtx34_59883818MultiplyTransposedERK11Vec3_598838");
AudioVec3 SafeNormalized(const AudioVec3* v);  // 0x710034ACF4

extern const f32 kZeroDir3EE768 __asm__("g_71013BEE0C");    // 0x71013BEE0C
extern const f32 kWholeCone3EE768 __asm__("g_71013BEEAC");  // 0x71013BEEAC
extern const f32 kFacing3EE768 __asm__("g_71013BE6A4");     // 0x71013BE6A4

u32 NearestNode3EE768(const Owner3EE768* self, const AudioVec3* point, s32* out, const Query3EE768* q)
    __asm__("fn_71003EE768");

// 0x71003EE768
u32 NearestNode3EE768(const Owner3EE768* self, const AudioVec3* point, s32* out, const Query3EE768* q) {
    u32 id = self->mId;
    if (id == 0xFFFFFFFF)
        return 4;
    ItemList3EE768* list = self->mList;
    Item3EE768* item = nullptr;
    for (Item3EE768 **it = list->mItems, **end = list->mItems + list->mCount; it != end; it++) {
        if ((*it)->mId == id) {
            item = *it;
            break;
        }
    }
    if (!item)
        return 4;
    const f32(*m)[4] = item->mFrame.m;
    bool checkFacing = q->mCheckFacing;
    AudioVec3 facing;
    if (checkFacing)
        facing = MultiplyTransposed3EE768(&item->mFrame, &q->mFacing);
    AudioVec3 d = q->mDir;
    AudioVec3 l = {m[0][0] * d.x + m[0][1] * d.y + m[0][2] * d.z, m[1][0] * d.x + m[1][1] * d.y + m[1][2] * d.z,
                   m[2][0] * d.x + m[2][1] * d.y + m[2][2] * d.z};
    AudioVec3 dir = {0.0f, 0.0f, 0.0f};
    if (CanNormalize(l))
        dir = NormalizedInline(l);
    bool useCone = false;
    if (!(__builtin_fabsf(dir.x) < kZeroDir3EE768) || !(__builtin_fabsf(dir.y) < kZeroDir3EE768) ||
        !(__builtin_fabsf(dir.z) < kZeroDir3EE768))
        useCone = !(__builtin_fabsf(q->mCone + 1.0f) < kWholeCone3EE768);
    if (item->mCount < 1)
        return 3;
    f32 px = point->x - m[0][3], py = point->y - m[1][3], pz = point->z - m[2][3];
    AudioVec3 local = {m[0][0] * px + m[1][0] * py + m[2][0] * pz, m[0][1] * px + m[1][1] * py + m[2][1] * pz,
                       m[0][2] * px + m[1][2] * py + m[2][2] * pz};
    f32 best = q->mRadius * q->mRadius;
    bool found = false;
    for (s32 i = 0; i < item->mCount; i++) {
        const Node3EE768* n = &item->mNodes[i];
        if (!((q->mTypeMask >> n->mType) & 1))
            continue;
        if (q->mLink != -1 && !item->Linked(i, q->mLink))
            continue;
        AudioVec3 v = {n->mPos.x - local.x, n->mPos.y - local.y, n->mPos.z - local.z};
        f32 dist = v.x * v.x + v.y * v.y + v.z * v.z;
        if (dist >= best)
            continue;
        if (useCone) {
            AudioVec3 u = SafeNormalized(&v);
            if (u.x * dir.x + u.y * dir.y + u.z * dir.z < q->mCone)
                continue;
        }
        if (checkFacing &&
            n->mNormal.x * facing.x + n->mNormal.y * facing.y + n->mNormal.z * facing.z < kFacing3EE768)
            continue;
        best = dist;
        found = true;
        *out = i;
    }
    return found ? 0 : 3;
}
