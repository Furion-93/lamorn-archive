// For a condition: updates how far along its path (the path of the entity, MeasureProgress in AnimProgress432EE0.cpp)
// an object is and answers whether it is at the end, when the property asks for it. The object is the one of the stored
// handle, else that of the contact, as a component of a kind of player (kPlayerBaseClass). Names
// are guesses.
#include "game/EntityHandle.h"
#include "types.h"
#include "world/AnimProgress.h"

struct PathProps {
    u8 _000[0x180];
    u32 mMode;  // 0x180
    u8 _184[0x1B1 - 0x184];
    u8 mStopsAtEnd;  // 0x1B1
};

struct PathProgress {
    u8 _00[0x10];
    PathProps* mProps;  // 0x10
    u8 _18[0x78 - 0x18];
    u32 mHandle;  // 0x78
    u8 _7C[4];
    f32 mProgress;  // 0x80
    f32 mLength;    // 0x84
};

bool UpdateIsAtEnd(PathProgress* self, EntityWorld* world, void* context, Contact* contact) __asm__("fn_710076E744");

// 0x710076E744
bool UpdateIsAtEnd(PathProgress* self, EntityWorld* world, void* context, Contact* contact) {
    Path* path = FindPath(context, world, 9);
    u32 own = self->mHandle;
    u32 fallback = contact->mHandle;
    HashedObject* object = FindPlayerPart(world, own == kNullHandle ? fallback : own);
    f32 progress = 0.0f;
    f32 length = 0.0f;
    MeasureProgress(world, context, (const Place*)contact, path, (PathObject*)object, self->mProps->mMode, &progress,
                    &length, self->mProgress, 0.0f, 0.0f);
    self->mProgress = progress;
    self->mLength = length;
    return (progress >= 1.0f) & (self->mProps->mStopsAtEnd != 0);
}
