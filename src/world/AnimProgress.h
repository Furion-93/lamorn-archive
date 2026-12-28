#pragma once
// How far an entity is along its path. Names are guesses.
#include "types.h"

struct Place;
struct Path;
struct PathObject;
struct EntityWorld;
struct HashedObject;

struct Contact {
    u32 mHandle;  // 0x00
};

Path* FindPath(void* context, EntityWorld* world, u32 kind) __asm__("Fn_7100432B38");  // 0x7100432B38
HashedObject* FindPlayerPart(EntityWorld* world,
                             u64 handle) __asm__("_Z16FindKind7AA90231P11ObjectTablem");  // 0x71004AE288
// two more float arguments (0) than Fn_7100432EE0 reads
void MeasureProgress(
    EntityWorld* world, void* context, const Place* place, Path* path, PathObject* object, u32 mode, f32* progress,
    f32* length, f32 lastProgress, f32 unused1,
    f32 unused2) __asm__("_Z18AnimProgress432EE0P11EntityWorldPvPK12Mtx34_432EE0P10Anim432EE0P12Object432EE0jPfS9_f");
