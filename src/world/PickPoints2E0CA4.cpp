// build-flags: -fno-builtin-memcpy
// Picks the places for a number of new entities. They are those of the active entities that the spawner is linked to;
// without any, the spawner's or that of the one who starts it. With more than one, chance decides. Names are guesses.
// Status M: hand-made states (tools/synth/PickPoints2E0CA4.py, equiv --real --no-step-in, the list functions native):
// 0 differences, 77 % / 79 % covered; only weak notes on registers that hold no argument or result.
#include "math/MatrixMath.h"
#include "math/MinMax.h"
#include "util/Heap.h"
#include "world/Spawner.h"

struct World;
struct Handle {
    u32 mValue;
};
// the entity of a component, or the one that stands for it
Entity* FindEntityBehind(Handle handle, World* world)
    __asm__("_Z24ResolveParamObject06289012Handle062890P11World062890");

void PutOnGround(EntityWorld* world, AudioVec3* pos) __asm__("Fn_71002DB3D0");  // 0x71002DB3D0
void Settle(EntityWorld* world, AudioVec3* pos, void* source, f32 distance)
    __asm__("_Z10Init2E2570P9Obj2E2570PhS1_f");  // 0x71002E2570

[[gnu::always_inline]] static inline const Matrix34* GetMatrixOf(EntityWorld* world, u32 handle) {
    EntityBase* component = LiveAt(world, handle);
    if (!component)
        return nullptr;
    Entity* entity = component->mEntity;
    return entity && entity->mPlace ? &entity->mPlace->mToWorld : nullptr;
}

[[gnu::always_inline]] static inline Matrix34 TurnedAs(const Matrix34* turn, const Matrix34* pos) {
    return {{{turn->m[0][0], turn->m[0][1], turn->m[0][2], pos->m[0][3]},
             {turn->m[1][0], turn->m[1][1], turn->m[1][2], pos->m[1][3]},
             {turn->m[2][0], turn->m[2][1], turn->m[2][2], pos->m[2][3]}}};
}

[[gnu::always_inline]] static inline void AddPlaceWithoutLinks(PlaceList* places, const ObjectSpawner* self,
                                                              EntityWorld* world, const SenderInfo* source) {
    s32 mode = self->Props<SpawnerProps>()->mPlaceMode;
    if (mode == SpawnerProps::kAtSource) {
        if (source->mPlace.mValid)
            places->Push(&source->mPlace.mMatrix);  // inline Push
        else if (const Matrix34* matrix = GetMatrixOf(world, source->sender))
            AddPlace(places, matrix);
    } else if (mode == SpawnerProps::kAtSpawner) {
        places->Push(&self->mEntity->mPlace->mToWorld);  // inline Push
    } else if (mode == SpawnerProps::kAtSourceTurned) {
        const Matrix34* own = &self->mEntity->mPlace->mToWorld;
        if (source->mPlace.mValid) {
            Matrix34 turned = TurnedAs(own, &source->mPlace.mMatrix);
            places->PushMove(&turned);  // inline PushMove
        } else if (const Matrix34* matrix = GetMatrixOf(world, source->sender)) {
            Matrix34 turned = TurnedAs(own, matrix);
            AddMovedPlace(places, &turned);
        }
    }
}

// 0x71002E0CA4
void PickPlaces(ObjectSpawner* self, EntityWorld* world, const SenderInfo* source, s32 count, PlaceList* out) {
    EntityHandles linked;  // hot
    CollectLinkedEntities((CEntityComponent*)self, world->mObjectTable, ObjectSpawner::kLinkPlaces, &linked);
    PlaceListInline places;
    places.Reserve(LargerOf(linked.mCount, count));  // inline Reserve
    if (linked.mCount != 0) {
        for (u32 *handle = linked.mData, *end = linked.mData + linked.mCount; handle != end; handle++) {
            Entity* entity = FindEntityBehind(Handle{*handle}, (World*)world);
            if (entity && entity->IsActive())
                places.Push(&entity->mPlace->mToWorld);  // inline Push
        }
    }
    if (places.mCount == 0)
        AddPlaceWithoutLinks(&places, self, world, source);

    if (self->Props<SpawnerProps>()->mPutsOnGround) {
        if (places.mCount == 0)
            return;
#pragma clang loop unroll(disable)
        for (Matrix34 *place = places.mData, *end = places.mData + places.mCount; place != end; place++) {
            AudioVec3 pos = {place->m[0][3], place->m[1][3], place->m[2][3]};
            PutOnGround(world, &pos);
            const SpawnerProps* props = self->Props<SpawnerProps>();
            if (props->mSettles)
                Settle(world, &pos, &self->mGroundSource, props->mSettleDistance);
            SetPositionOf(*place, pos);
        }
    }

    if (places.mCount == 0)
        return;
    out->Reserve(count);  // inline Reserve
    if (places.mCount == 1) {
        out->Push(&places.mData[0]);  // inline Push
        return;
    }
    u32* seed = &self->mEntity->mRoom->mSeed;
    if (!self->Props<SpawnerProps>()->mUsesEachPlaceOnce) {
#pragma clang loop unroll(disable)
        while (out->mCount < count)
            AddPlace(out, &places.mData[RandomIndex(NextRandom(seed), places.mCount)]);
        return;
    }
    PlaceListFree all;
    InsertPlaces(&all, all.mData + all.mCount, places.mData, places.mData + places.mCount);
#pragma clang loop unroll(disable)
    while (out->mCount < count) {
        if (places.mCount == 0)
            AssignPlaces(&places, &all);
        u32 i = (u32)RandomIndex(NextRandom(seed), places.mCount);
        AddPlace(out, &places.mData[i]);
        ErasePlaces(&places, &places.mData[i], &places.mData[i + 1]);
    }
}
