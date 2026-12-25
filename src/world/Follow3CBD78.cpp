// Whether the entity behind self's handle (type 0x92A21416, kind 0xD8) does not take the place: the place
// is the object's transform position, or the translation of the resolved model's node named in the
// config (FNV-1a), the entity gives a vector (Get3CC28C), and the shared object of self is combined with
// the entity's one when that is set (Fn_71003CC470) before the query Fn_71003CC0C0. Names are guesses.
#include "game/EntityWorld.h"
#include "util/KeyedSharedPtr.h"

// Status M (hand-made states, see below): equiv 21 %/19 % (the stubbed type check stops generated inputs); hand-made states
// (tools/synth/Follow3CBD78.py, equiv --real --no-step-in): REAL-EQUAL 87 %/87 % in 12 states, broken lines
// (node translation, shared pointer) are caught. Instructions: the FNV loop is unrolled.

struct Matrix34A7714 {
    f32 m[3][4];
};

struct ObjectTable;
struct ResolvedTarget;
ResolvedTarget* ResolveTargetDF31EC16(ObjectTable* world, u32 handle);  // 0x71000D2F20
Matrix34A7714 NodeMatrixA7714(const u8* node, u32 id);                  // 0x71000A7714

struct Floats3f {
    f32 f0, f1, f2;
};
struct Obj3CC28C;
Floats3f Get3CC28C(Obj3CC28C* self, u64 a1);  // 0x71003CC28C
struct Obj3CC0C0;
u32 Query3CBD78(Obj3CC0C0* self, u64 a1, u64 a2, u64 a3, u8* a4, u8* a5) __asm__("Fn_71003CC0C0");
TKeyedPtr<void> Combine3CBD78(const TKeyedPtr<void>* a, TKeyedPtr<void> b) __asm__("Fn_71003CC470");

struct NameHeader3CBD78 {
    u16 mCount;
    u8 _02[6];
    u32 mHashes[1];  // 0x08
};

struct NameTable3CBD78 {
    u8 _00[8];
    NameHeader3CBD78* mHeader;  // 0x08
    u32 mValues[1];             // 0x10
};

struct Model3CBD78 {
    u8 _00[8];
    struct {
        u8 _00[0x18];
        struct {
            u8 _00[0x18];
            NameTable3CBD78* mTable;  // 0x18
        }* mB;                        // 0x18
    }* mTables;                       // 0x08
};

struct Xform3CBD78 {
    u8 _00[0x3C];
    f32 mPos[3];  // 0x3C
};

struct Object3CBD78 {
    u8 _00[0x18];
    u32 mModelHandle;     // 0x18
    u8 _1C[0x38 - 0x1C];
    Xform3CBD78* mXform;  // 0x38
};

struct Config3CBD78 {
    u8 _00[0x100];
    const u8* mName;  // 0x100
    u8 _108[8];
    s32 mNameLength;  // 0x110
};

struct Self3CBD78 {
    u8 _00[0x20];
    Object3CBD78* mObj;       // 0x20
    u8 _28[8];
    Config3CBD78* mConfig;    // 0x30
    u8 _38[0x100 - 0x38];
    TKeyedPtr<void> mShared;  // 0x100
    u64 mArg;                 // 0x110
    u8 _118[8];
    u32 mHandle;              // 0x120
};

struct Entity3CBD78 {
    u8 _00[0x1E8];
    TKeyedPtr<void> mShared;  // 0x1E8
};

// 0x71003CBD78
bool Follow3CBD78(Self3CBD78* self, EntityWorld* world) {
    u32 handle = self->mHandle;
    if (handle == 0xFFFFFFFF)
        return false;
    EntityBase* e = world->mEntries[handle & 0x1FFFF].mEntity;
    if (!e || e->mHandle != handle || (e->mFlags & 6) != 2 || e->GetTypeId() != 0x92A21416 ||
        (e->mFlags & 0xF8) != 0xD8)
        return false;
    Object3CBD78* obj = self->mObj;
    f32 pos[3];
    __builtin_memcpy(pos, obj->mXform->mPos, sizeof(pos));
    if (Model3CBD78* model = (Model3CBD78*)ResolveTargetDF31EC16((ObjectTable*)world, obj->mModelHandle)) {
        u32 hash = 0x811C9DC5;
        s32 len = self->mConfig->mNameLength;
        if (len >= 1) {
            const u8* p = self->mConfig->mName;
            for (s32 n = len; n != 0; n--)
                hash = (hash ^ *p++) * 0x01000193;
        }
        NameTable3CBD78* t = model->mTables->mB->mTable;
        NameHeader3CBD78* h = t->mHeader;
        const u32* hp = h->mHashes;
        const u32* vp = t->mValues;
        for (u64 n = h->mCount; n != 0; n--, hp++, vp++) {
            if (*hp == hash) {
                if (*vp != 0xFFFFFFFF) {
                    Matrix34A7714 m = NodeMatrixA7714((const u8*)model, *vp);
                    pos[0] = m.m[0][3];
                    pos[1] = m.m[1][3];
                    pos[2] = m.m[2][3];
                }
                break;
            }
        }
    }
    Floats3f v = Get3CC28C((Obj3CC28C*)e, (u64)world);
    f32 vec[3] = {v.f0, v.f1, v.f2};
    TKeyedPtr<void> shared(self->mShared);
    Entity3CBD78* ent = (Entity3CBD78*)e;
    TKeyedPtr<void> other(ent->mShared);
    if (other.mPtr) {
        TKeyedPtr<void> made = Combine3CBD78(&shared, ent->mShared);
        shared.MoveFrom((TKeyedPtr<void>&&)made);
    }
    u32 r = Query3CBD78((Obj3CC0C0*)world, self->mHandle, (u64)shared.mPtr, self->mArg, (u8*)pos, (u8*)vec);
    return (r & 1) == 0;
}
