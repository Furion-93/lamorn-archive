// Whether the entity behind self's handle (type 0x92A21416, kind 0xD8) does not take the place: the place
// is the object's transform position, or the translation of the resolved model's node named in the
// config (FNV-1a), the entity gives a vector (0x71003CC28C), and the shared object of self is combined with
// the entity's one when that is set (Fn_71003CC470) before the query Fn_71003CC0C0. Names are guesses.
#include "game/EntityWorld.h"
#include "util/KeyedSharedPtr.h"

// Status M (hand-made states, see below): equiv 21 %/19 % (the stubbed type check stops generated inputs); hand-made
// states (tools/synth/Follow3CBD78.py, equiv --real --no-step-in): REAL-EQUAL 87 %/87 % in 12 states, broken lines
// (node translation, shared pointer) are caught. Instructions: the FNV loop is unrolled.

struct Matrix {
    f32 m[3][4];
};

struct ObjectTable;
struct ResolvedTarget;
ResolvedTarget* ResolveModel(ObjectTable* world,
                             u32 handle) __asm__("_Z21ResolveTargetDF31EC16P11ObjectTablej");  // 0x71000D2F20
Matrix NodeMatrix(const u8* node, u32 id) __asm__("_Z15NodeMatrixA7714PKhj");                  // 0x71000A7714

struct Floats3f {
    f32 f0, f1, f2;
};
struct Entity;
Floats3f GetVector(Entity* self, EntityWorld* world) __asm__("_Z9Get3CC28CP9Obj3CC28Cm");  // 0x71003CC28C
bool IsTaken(EntityWorld* world, u64 handle, void* shared, u64 arg, const f32* pos,
             const f32* vec) __asm__("Fn_71003CC0C0");
TKeyedPtr<void> Combine(const TKeyedPtr<void>* a, TKeyedPtr<void> b) __asm__("Fn_71003CC470");

struct NameHeader {
    u16 mCount;
    u8 _02[6];
    u32 mHashes[1];  // 0x08
};

struct NameTable {
    u8 _00[8];
    NameHeader* mHeader;  // 0x08
    u32 mValues[1];       // 0x10
};

struct Model {
    u8 _00[8];
    struct {
        u8 _00[0x18];
        struct {
            u8 _00[0x18];
            NameTable* mNodes;  // 0x18
        }* mSkeleton;           // 0x18
    }* mTables;                 // 0x08
};

struct Xform {
    u8 _00[0x3C];
    f32 mPos[3];  // 0x3C
};

struct Object {
    u8 _00[0x18];
    u32 mModelHandle;  // 0x18
    u8 _1C[0x38 - 0x1C];
    Xform* mXform;  // 0x38
};

struct Config {
    u8 _00[0x100];
    const u8* mName;  // 0x100
    u8 _108[8];
    s32 mNameLength;  // 0x110
};

struct Self {
    u8 _00[0x20];
    Object* mObj;  // 0x20
    u8 _28[8];
    Config* mConfig;  // 0x30
    u8 _38[0x100 - 0x38];
    TKeyedPtr<void> mShared;  // 0x100
    u64 mArg;                 // 0x110
    u8 _118[8];
    u32 mHandle;  // 0x120
};

struct Entity {
    u8 _00[0x1E8];
    TKeyedPtr<void> mShared;  // 0x1E8
};

static constexpr u32 kNoNode = 0xFFFFFFFF;

// FNV-1a
static inline u32 HashName(const Config* config) {
    u32 hash = 0x811C9DC5;
    for (s32 i = 0; i < config->mNameLength; i++)
        hash = (hash ^ config->mName[i]) * 0x01000193;
    return hash;
}

static inline u32 FindNode(const NameTable* table, u32 hash) {
    const NameHeader* header = table->mHeader;
    for (u64 i = 0; i < header->mCount; i++) {
        if (header->mHashes[i] == hash)
            return table->mValues[i];
    }
    return kNoNode;
}

bool IsPlaceFree(Self* self, EntityWorld* world) __asm__("_Z12Follow3CBD78P10Self3CBD78P11EntityWorld");

// 0x71003CBD78
bool IsPlaceFree(Self* self, EntityWorld* world) {
    EntityBase* e = FindTypedEntityOnce(world, self->mHandle, 0x92A21416);
    if (!e || (e->mFlags & 0xF8) != 0xD8)
        return false;
    Object* obj = self->mObj;
    f32 pos[3];
    __builtin_memcpy(pos, obj->mXform->mPos, sizeof(pos));
    if (Model* model = (Model*)ResolveModel((ObjectTable*)world, obj->mModelHandle)) {
        u32 node = FindNode(model->mTables->mSkeleton->mNodes, HashName(self->mConfig));
        if (node != kNoNode) {
            Matrix pose = NodeMatrix((const u8*)model, node);
            pos[0] = pose.m[0][3];
            pos[1] = pose.m[1][3];
            pos[2] = pose.m[2][3];
        }
    }
    Floats3f v = GetVector((Entity*)e, world);
    f32 vec[3] = {v.f0, v.f1, v.f2};
    TKeyedPtr<void> shared(self->mShared);
    Entity* ent = (Entity*)e;
    TKeyedPtr<void> other(ent->mShared);
    if (other.mPtr) {
        TKeyedPtr<void> made = Combine(&shared, ent->mShared);
        shared.MoveFrom((TKeyedPtr<void>&&)made);
    }
    return !IsTaken(world, self->mHandle, shared.mPtr, self->mArg, pos, vec);
}
