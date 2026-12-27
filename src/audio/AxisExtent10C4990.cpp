// How long an object's offset is, as a graph node (class 0xC1F9764F) reads it: one of two vectors
// of the object, without x/z or y when they are switched off, projected on the axis of the query when asked for. Not
// sound. Names are guesses.
#include "audio/SoundShape.h"
#include "world/ObjectTable.h"

struct HashedObject;
HashedObject* FindObject(ObjectTable* world, u64 handle)
    __asm__("_Z16FindKind7AA90231P11ObjectTablem");  // 0x71004AE288
AudioVec3 SafeNormalized(const AudioVec3* v);  // 0x710034ACF4

struct Offsets {
    u8 _00[0x24];
    AudioVec3 mA;  // 0x24
    u8 _30[0x18];
    AudioVec3 mB;  // 0x48
};

struct Found {
    virtual void V00();
    Offsets* GetOffsets() { return ((Offsets* (*)(Found*))(*(void***)this)[0xC8 / 8])(this); }
};

struct Selection {
    u8 _00[0x1FA];
    u8 mUseA;  // 0x1FA
};

struct Query {
    u32 mHandle;  // 0x00
    u8 _04[0x4C];
    f32 mAxisX;   // 0x50
    u8 _54[0xC];
    f32 mAxisY;   // 0x60
    u8 _64[0xC];
    f32 mAxisZ;   // 0x70
};

struct Config {
    u8 _00[8];
    u8 mKeepXZ;   // 0x08
    u8 mKeepY;    // 0x09
    u8 mProject;  // 0x0A
};

struct ExtentNode {
    u8 _00[8];
    Config* mConfig;  // 0x08
    u8 _10[8];
    f32 mExtent;      // 0x18
};

void UpdateExtent(ExtentNode* o, ObjectTable* world, const Selection* sel, const Query* q)
    __asm__("_Z19UpdateExtent10C4990P10Obj10C4990P11ObjectTablePK13Select10C4990PK12Query10C4990");  // 0x71010C4990

// m: load/store scheduling of the vector copy and float register choice in the projection
// 0x71010C4990
void UpdateExtent(ExtentNode* o, ObjectTable* world, const Selection* sel, const Query* q) {
    Found* f = (Found*)FindObject(world, q->mHandle);
    if (!f) {
        o->mExtent = 0.0f;  // cold
        return;  // cold
    }
    u8 useA = sel->mUseA;
    Offsets* offs = f->GetOffsets();
    const AudioVec3* b = &offs->mB;
    const AudioVec3* a = &offs->mA;
    asm("" : "+r"(b), "+r"(a));
    const AudioVec3* src = useA ? a : b;
    AudioVec3 v = *src;
    Config* cfg = o->mConfig;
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
