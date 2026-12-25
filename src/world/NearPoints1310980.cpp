// Collects the points of a shape entity that lie within a radius of an anchor entity and hands them to
// Init7211B8 in batches of up to 100: the shape (handle +0xC0, type 0x7240E1B9) lists point indices into
// its matrix table, the receiver (+0xC4, type 0x3E653482) takes each batch, an optional mask entity
// (+0xD0, type 0xA45DBE95) excludes the points it already maps. Names are guesses.
// M: equiv.py --real --no-step-in --max-insns 2000000 with tools/synth/NearPoints1310980.py: REAL-EQUAL,
// 100 % / 100 %, no notes (batch size 99 or an inverted mask test are caught). The code differs only in
// the loop's block order (the latch is placed above the body) and in which of anchor / params is spilled.
#include "game/EntityWorld.h"
#include "math/Transform.h"

extern const Matrix34 kIdentityMatrix34;  // 0x71013C0168

struct ShapeEntity1310980 : EntityBase {
    u8 mPad144[0x190 - 0x144];
    s32 mNumMatrices;     // 0x190
    u8 mPad194[0x1B8 - 0x194];
    Matrix34* mMatrices;  // 0x1B8
    s32 mNumPoints;       // 0x1C0
    u16* mPoints;         // 0x1C8
};

struct AnchorConfig1310980 {
    u8 mPad0[0x3C];
    f32 mPos[3];  // 0x3C
};

struct AnchorPart1310980 {
    u8 mPad0[0x38];
    AnchorConfig1310980* mConfig;  // 0x38
};

struct Params1310980 {
    u8 mPad0[0x3DC];
    f32 mMode;    // 0x3DC, passed on as an integer
    f32 mRadius;  // 0x3E0
};

struct Owner1310980 {
    u8 mPad0[0xC0];
    u32 mShape;     // 0xC0
    u32 mReceiver;  // 0xC4
    u8 mPadC8[0x8];
    u32 mMask;      // 0xD0
};

struct PointBatch1310980 {
    s32 mCount;
    u16 mPoints[100];
};

void SendPoints1310980(EntityBase* receiver, EntityWorld* world, u32* anchor, Params1310980* params,
                       PointBatch1310980* batch, s32 mode) __asm__("_Z10Init7211B8P9Obj7211B8mPhmS1_mf");

void CollectNearPoints1310980(Owner1310980* self, EntityWorld* world, u32* anchor, Params1310980* params)
    __asm__("fn_7101310980");

// 0x7101310980
void CollectNearPoints1310980(Owner1310980* self, EntityWorld* world, u32* anchor, Params1310980* params) {
    auto* shape = (ShapeEntity1310980*)FindTypedEntityOnce(world, self->mShape, 0x7240E1B9);
    EntityBase* receiver = FindTypedEntityOnce(world, self->mReceiver, 0x3E653482);
    EntityBase* mask = FindTypedEntityOnce(world, self->mMask, 0xA45DBE95);
    if (!shape || !receiver)
        return;
    u32 handle = *anchor;
    if (handle == 0xFFFFFFFF)
        return;
    EntityBase* a = FindAliveEntity(world, handle);
    if (!a)
        return;
    AnchorPart1310980* part = *(AnchorPart1310980**)((u8*)a + 0x20);
    if (!part)
        return;
    AnchorConfig1310980* cfg = part->mConfig;
    PointBatch1310980 batch;
    batch.mCount = 0;
    f32 radius = params->mRadius;
    f32 modeF = params->mMode;
    u16* it = shape->mPoints;
    u16* end = it + shape->mNumPoints;
    f32 x = cfg->mPos[0], y = cfg->mPos[1], z = cfg->mPos[2];
    if (it == end)
        return;
    s32 mode = (s32)modeF;
    f32 r2 = radius * radius;
    for (; it != end; ++it) {
        u16 p = *it;
        if (mask && (*(s32**)((u8*)mask + 0xC8))[p] != -1)
            continue;
        const Matrix34* m = shape->mMatrices + p;
        if (!((s32)p < shape->mNumMatrices))
            m = &kIdentityMatrix34;
        f32 dx = m->m[0][3] - x, dy = m->m[1][3] - y, dz = m->m[2][3] - z;
        if (dx * dx + dy * dy + dz * dz <= r2) {
            batch.mPoints[batch.mCount] = p;
            if (++batch.mCount == 100) {
                SendPoints1310980(receiver, world, anchor, params, &batch, mode);
                batch.mCount = 0;
            }
        }
    }
    if (batch.mCount)
        SendPoints1310980(receiver, world, anchor, params, &batch, mode);
}
