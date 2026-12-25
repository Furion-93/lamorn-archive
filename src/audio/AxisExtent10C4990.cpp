// Length of a found object's (optionally masked and projected) offset vector (work3). Names are
// guesses.
#include "audio/SoundShape.h"
#include "world/ObjectTable.h"

struct HashedObject;
HashedObject* FindKind7AA90231(ObjectTable* world, u64 handle);  // 0x71004AE288
AudioVec3 SafeNormalized(const AudioVec3* v);  // 0x710034ACF4

struct Offsets10C4990 {
    u8 _00[0x24];
    AudioVec3 mA;  // 0x24
    u8 _30[0x18];
    AudioVec3 mB;  // 0x48
};

struct Found10C4990 {
    virtual void V00();
    Offsets10C4990* GetOffsets() { return ((Offsets10C4990* (*)(Found10C4990*))(*(void***)this)[0xC8 / 8])(this); }
};

struct Select10C4990 {
    u8 _00[0x1FA];
    u8 mUseA;  // 0x1FA
};

struct Query10C4990 {
    u32 mHandle;  // 0x00
    u8 _04[0x4C];
    f32 mAxisX;   // 0x50
    u8 _54[0xC];
    f32 mAxisY;   // 0x60
    u8 _64[0xC];
    f32 mAxisZ;   // 0x70
};

struct Config10C4990 {
    u8 _00[8];
    u8 mKeepXZ;     // 0x08
    u8 mKeepY;      // 0x09
    u8 mProject;    // 0x0A
};

struct Obj10C4990 {
    u8 _00[8];
    Config10C4990* mConfig;  // 0x08
    u8 _10[8];
    f32 mExtent;             // 0x18
};

void UpdateExtent10C4990(Obj10C4990* o, ObjectTable* world, const Select10C4990* sel, const Query10C4990* q);  // 0x71010C4990

// m: load/store scheduling of the vector copy and float register choice in the projection
// 0x71010C4990
void UpdateExtent10C4990(Obj10C4990* o, ObjectTable* world, const Select10C4990* sel, const Query10C4990* q) {
    Found10C4990* f = (Found10C4990*)FindKind7AA90231(world, q->mHandle);
    if (!f) {
        o->mExtent = 0.0f;  // cold
        return;  // cold
    }
    u8 useA = sel->mUseA;
    Offsets10C4990* offs = f->GetOffsets();
    const AudioVec3* b = &offs->mB;
    const AudioVec3* a = &offs->mA;
    asm("" : "+r"(b), "+r"(a));
    const AudioVec3* src = useA ? a : b;
    AudioVec3 v = *src;
    Config10C4990* cfg = o->mConfig;
    if (!cfg->mKeepXZ) {
        v.x = 0.0f;
        v.z = 0.0f;
    }
    if (!cfg->mKeepY)
        v.y = 0.0f;
    if (cfg->mProject) {
        AudioVec3 n = SafeNormalized(&v);
        f32 d = q->mAxisX * v.x + q->mAxisY * v.y + q->mAxisZ * v.z;
        v.x = n.x * d;
        v.y = n.y * d;
        v.z = n.z * d;
    }
    o->mExtent = Vec3Length(&v);
}
