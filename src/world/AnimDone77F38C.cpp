// AnimDone76E744.cpp for another component with other offsets: updates how far along its path (the path of the entity,
// MeasureProgress in AnimProgress432EE0.cpp) an object is and answers whether it is at the end, when the property asks
// for it. The object is the one of the stored handle, else that of the contact, as a component of a kind of player
// (0x7AA90231, kPlayerBaseClass in camera/BikeCamera.h). Names are guesses.
#include "types.h"

struct EntityWorld;
struct ObjectTable;
struct HashedObject;
struct Place;
struct Path;
struct PathObject;

struct Contact {
    u32 mHandle;  // 0x00
};

struct PathProps {
    u8 _00[0xA0];
    u32 mMode;  // 0xA0
    u8 _A4;
    u8 mStopsAtEnd;  // 0xA5
};

struct PathProgress {
    u8 _00[0x10];
    PathProps* mProps;  // 0x10
    u32 mHandle;        // 0x18
    u8 _1C[4];
    f32 mProgress;  // 0x20
    f32 mLength;    // 0x24
};

Path* FindPath(void* context, EntityWorld* world, u32 kind) __asm__("Fn_7100432B38");  // 0x7100432B38
HashedObject* FindPlayerPart(ObjectTable* world,
                             u64 handle) __asm__("_Z16FindKind7AA90231P11ObjectTablem");  // 0x71004AE288
// two more float arguments (0) than Fn_7100432EE0 reads
void MeasureProgress(
    EntityWorld* world, void* context, const Place* place, Path* path, PathObject* object, u32 mode, f32* progress,
    f32* length, f32 lastProgress, f32 unused1,
    f32 unused2) __asm__("_Z18AnimProgress432EE0P11EntityWorldPvPK12Mtx34_432EE0P10Anim432EE0P12Object432EE0jPfS9_f");

bool UpdateIsAtEnd(PathProgress* self, EntityWorld* world, void* context, Contact* contact) __asm__("fn_710077F38C");

// 0x710077F38C
bool UpdateIsAtEnd(PathProgress* self, EntityWorld* world, void* context, Contact* contact) {
    Path* path = FindPath(context, world, 9);
    u32 own = self->mHandle;
    u32 fallback = contact->mHandle;
    HashedObject* object = FindPlayerPart((ObjectTable*)world, own == 0xFFFFFFFF ? fallback : own);
    f32 progress = 0.0f;
    f32 length = 0.0f;
    MeasureProgress(world, context, (const Place*)contact, path, (PathObject*)object, self->mProps->mMode, &progress,
                    &length, self->mProgress, 0.0f, 0.0f);
    self->mProgress = progress;
    self->mLength = length;
    if (self->mProps->mStopsAtEnd) {
        if (progress >= 1.0f) {    // cold
            __asm__ volatile("");  // cold
            return true;           // cold
        }
        return false;  // cold
    }
    return false;
}
