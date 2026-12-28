#pragma once
// The point of an entity that can be aimed at: a component of the class kTargetPointsClass (game/PlayerAim.h, there
// TargetPoints) knows it, from a source, or it is the place of the entity, each plus an offset. Names are guesses.
#include "game/PlayerAim.h"
#include "world/EntityPlace.h"

struct TargetPoint {
    f32 x, y, z;
    bool mIsValid;  // 0x0C
    u32 mUnk10;     // 0x10
};
struct TargetPointSource {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    // the selected point for the index -1
    virtual TargetPoint GetPoint(EntityWorld* world, const EntityInfo* entity, s32 index, s32 unk);  // +0x18
};
struct TargetPointProps {
    void* mVtable;
    PlaceVec3 mOffset;  // 0x08, along the axes of the entity
};
struct TargetPointComponent : CEntityComponent {
    u8 _28[8];
    const TargetPointProps* mProps;  // 0x30
    u8 _38[0x98 - 0x38];
    TargetPointSource* mSource;  // 0x98
};
OFFSET_ASSERT(TargetPointComponent, mSource, 0x98);

[[gnu::always_inline]] inline PlaceVec3 GetTargetPoint(EntityWorld* world, const TargetPointComponent* points) {
    PlaceVec3 pos;
    TargetPoint point;
    TargetPointSource* source = points->mSource;
    if (source && (point = source->GetPoint(world, points->mEntity, -1, 0), point.mIsValid)) {
        pos.x = point.x;
        pos.y = point.y;
        pos.z = point.z;
    } else {
        pos = GetPlace(points->mEntity)->mPosition;
    }
    PlaceVec3 offset = points->mProps->mOffset;
    if (offset.x != 0.0f || offset.y != 0.0f || offset.z != 0.0f) {
        const f32(*axes)[4] = GetPlace(points->mEntity)->mToWorld;
        pos.x += axes[0][0] * offset.x + axes[0][1] * offset.y + axes[0][2] * offset.z;
        pos.y += axes[1][0] * offset.x + axes[1][1] * offset.y + axes[1][2] * offset.z;
        pos.z += axes[2][0] * offset.x + axes[2][1] * offset.y + axes[2][2] * offset.z;
    }
    return pos;
}
