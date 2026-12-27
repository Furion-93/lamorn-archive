// Whether something may be spawned for a target: it has to be in view (unless the settings leave that out), at the
// right distance from the camera, and then a random number decides; the chance goes from one value to another over the
// distance. What is spawned is not known. Names are guesses.
#include "camera/View.h"

struct PhaseOwner22F684;
struct PhaseOffset22F684;
// the angle of the camera entity and that of the director together
f32 GetTotalFov(const PhaseOwner22F684* entity, const PhaseOffset22F684* director) __asm__(
    "_Z14SumPhase22F684PK16PhaseOwner22F684PK17PhaseOffset22F684");  // 0x710022F684
f32 RandomRangeF(u32* seed, f32 lo, f32 hi);                         // 0x71005D1974
f32 FastSqrtOutOfLine(f32 x);                                        // 0x710060AC90
bool IsBoxInFrustum(const ViewFrustum* frustum,
                    const ViewBox* box) __asm__("_Z13TestBox1B51E0PK14PlaneSet1B51E0PK9Box1B51E0");  // 0x71001B51E0

struct SpawnTarget {
    u8 _00[0x38];
    ViewTransform* mTransform;  // 0x38
};

struct SpawnSettings {
    u8 _00[0x280];
    f32 mNearDistance;  // 0x280
    f32 mFarDistance;   // 0x284
    u8 _288[0x2AE - 0x288];
    bool mNotInCinematic;  // 0x2AE
    u8 _2AF;
    bool mAlsoOutOfView;  // 0x2B0
};

struct SpawnRandom {
    u8 _00[0x90];
    u32* mSeed;  // 0x90
};

struct Spawner {
    u8 _00[0x20];
    SpawnRandom* mRandom;  // 0x20
    u8 _28[8];
    SpawnSettings* mSettings;  // 0x30
    u8 _38[4];
    f32 mMinDistanceSquared;  // 0x3C
    f32 mMaxDistanceSquared;  // 0x40
    f32 mNearChance;          // 0x44
    f32 mFarChance;           // 0x48
};

extern const f32 kEpsilon __asm__("g_71013BEEAC");  // 1e-5

f32 GetNear(CameraEntity* camera) __asm__("Fn_710089E00C");
f32 GetFar(CameraEntity* camera) __asm__("Fn_71000EC924");
ViewFrustum MakeFrustum(const ViewTransform* transform, const f32* fov, u8 planeMask, f32 aspect, f32 near,
                        f32 far) __asm__("Fn_71000ECA10");
void GetBox(ViewBox* out, const SpawnTarget* target) __asm__("Fn_71000ED1B0");
bool IsInCinematic(CameraDirector* director) __asm__("Fn_7100820570");  // the same test as the script's IsInCinematic

bool CanSpawn(Spawner* self, EntityWorld* world, const SpawnTarget* target) __asm__(
    "_Z12CanSee0EBD10P11Owner0EBD10P11World0EBD10PK12Target0EBD10");  // 0x71000EBD10

// 0x71000EBD10
bool CanSpawn(Spawner* self, EntityWorld* world, const SpawnTarget* target) {  // hot 100000
    MainView* view = MainViewOf(world);
    CameraDirector* director = view->mDirector;
    const u32* handle;
    if (director->mOverride)
        handle = &director->mOverride->mHandle;  // cold
    else
        handle = director->mCinematicCamera ? &director->mCinematicCamera->mHandle : &director->mHandle;
    CameraEntity* camera = (CameraEntity*)world->mEntries[*handle & 0x1FFFF].mEntity;
    const ViewTransform* from = camera->mTransform;
    const ViewTransform* to = target->mTransform;
    f32 toX = to->mPos.x, toY = to->mPos.y, toZ = to->mPos.z;
    f32 fromX = from->mPos.x, fromY = from->mPos.y, fromZ = from->mPos.z;
    if (!self->mSettings->mAlsoOutOfView) {
        f32 fov = GetTotalFov((const PhaseOwner22F684*)camera, (const PhaseOffset22F684*)director);  // cold
        f32 aspect = GetAspect(view);                                                                // cold
        f32 near = GetNear(camera);                                                                  // cold
        ViewFrustum frustum = MakeFrustum(from, &fov, 0xFF, aspect, near, GetFar(camera));           // cold
        ViewBox box;                                                                                 // cold
        GetBox(&box, target);                                                                        // cold
        if (!IsBoxInFrustum(&frustum, &box))                                                         // cold
            return false;                                                                            // cold
    }
    f32 dx = toX - fromX;
    f32 dy = toY - fromY;
    f32 dz = toZ - fromZ;
    f32 distanceSquared = dx * dx + dy * dy + dz * dz;
    if (distanceSquared < self->mMinDistanceSquared || distanceSquared > self->mMaxDistanceSquared)
        return false;
    if (__builtin_fabsf(self->mNearChance - 1.0f) < kEpsilon && __builtin_fabsf(self->mFarChance - 1.0f) < kEpsilon)
        return true;
    SpawnSettings* settings = self->mSettings;                                // cold
    if (settings->mNotInCinematic && IsInCinematic(view->mDirector))          // cold
        return false;                                                         // cold
    f32 t = (FastSqrtOutOfLine(distanceSquared) - settings->mNearDistance) /  // cold
            (settings->mFarDistance - settings->mNearDistance);               // cold
    f32 chance = self->mNearChance * (1.0f - t) + self->mFarChance * t;       // cold
    return RandomRangeF(self->mRandom->mSeed, 0.0f, 1.0f) <= chance;          // cold
}
