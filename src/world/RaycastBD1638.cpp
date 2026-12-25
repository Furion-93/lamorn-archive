// Casts a ray of length `length` from `start` along `dir` against the world's collision scene (the world's
// pointer at +0x6F02B8): the scene's grid (+0x1E190) gathers candidates into a buffer, 0x7100122EA0 tests
// them with a filter object. Hit (result 2): *hitPos = start + dir * t and *hit = true. Returns whether the
// scene exists. Names are guesses.
#include "types.h"

struct Vec3BD1638 {
    f32 x, y, z;
};

struct RayBD1638 {
    Vec3BD1638 start;  // 0x00
    Vec3BD1638 end;    // 0x0C
    Vec3BD1638 delta;  // 0x18
    Vec3BD1638 dir;    // 0x24
    f32 length;        // 0x30
};

struct HitBD1638 {
    u32 mKind;           // 0x00
    u32 mPart;           // 0x04
    u32 mIndex;          // 0x08
    f32 mT;              // 0x0C
    Vec3BD1638 mNormal;  // 0x10
    u32 mFar[3];         // 0x1C (floats, copied as words)
    void* mObject;       // 0x28
};

struct FilterBD1638 {
    const void* mVtable;
};

struct CandidatesBD1638 {
    u32 mCount;
    u8 mData[0x200];
};

struct SceneBD1638 {
    u8 _00[0x1E190];
    u8 mGrid[1];  // 0x1E190
};

struct WorldDataBD1638 {
    u8 _00[0x6F02B8];
    SceneBD1638* mScene;  // 0x6F02B8
};

struct WorldBD1638 {
    WorldDataBD1638* mData;
};

extern const Vec3BD1638 g_71013BFA88;  // 0x71013BFA88
extern const u32 g_71013CB294;         // 0x71013CB294 (a float)
extern u8 g_710179FB90[];              // 0x710179FB90

void GatherBD1638(void* grid, const RayBD1638* ray, u32* last, CandidatesBD1638* out) __asm__("Fn_71002E26FC");
u32 TestBD1638(SceneBD1638* scene, CandidatesBD1638* cand, const RayBD1638* ray, FilterBD1638* filter, u32 one,
               HitBD1638* hit) __asm__("Fn_7100122EA0");

bool RaycastBD1638(WorldBD1638* world, const Vec3BD1638* start, const Vec3BD1638* dir, Vec3BD1638* hitPos,
                   bool* hit, f32 length);

// 0x7100BD1638
bool RaycastBD1638(WorldBD1638* world, const Vec3BD1638* start, const Vec3BD1638* dir, Vec3BD1638* hitPos,
                   bool* hit, f32 length) {
    if (!world)
        return false;
    SceneBD1638* scene = world->mData->mScene;
    if (!scene)
        return false;  // cold
    u32 last;
    CandidatesBD1638 cand;
    RayBD1638 ray;
    HitBD1638 h;
    FilterBD1638 filter;
    filter.mVtable = g_710179FB90;
    h.mKind = 0;
    h.mPart = 0xFFFFFFFF;
    h.mIndex = 0xFFFFFFFF;
    h.mT = 0.0f;
    h.mNormal = g_71013BFA88;
    h.mFar[0] = g_71013CB294;
    h.mFar[1] = g_71013CB294;
    h.mFar[2] = g_71013CB294;
    h.mObject = nullptr;
    ray.start = *start;
    f32 sy = dir->y * length;
    f32 sx = dir->x * length;
    f32 sz = dir->z * length;
    ray.end.y = start->y + sy;
    ray.end.x = start->x + sx;
    ray.end.z = start->z + sz;
    ray.delta.x = ray.end.x - ray.start.x;
    ray.delta.y = ray.end.y - ray.start.y;
    ray.delta.z = ray.end.z - ray.start.z;
    ray.dir = *dir;
    ray.length = length;
    last = 0xFFFFFFFF;
    cand.mCount = 0;
    GatherBD1638(scene->mGrid, &ray, &last, &cand);
    u32 r = TestBD1638(scene, &cand, &ray, &filter, 1, &h);
    *hit = r == 2;
    if (r == 2) {
        f32 px = h.mT * ray.dir.x;
        f32 py = h.mT * ray.dir.y;
        f32 pz = h.mT * ray.dir.z;
        hitPos->x = px + ray.start.x;
        hitPos->y = py + ray.start.y;
        hitPos->z = pz + ray.start.z;
    }
    return true;
}
