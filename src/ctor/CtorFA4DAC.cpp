// Blast impulses of an entity (kind 0x1B): for every bone of the list (u16 indices from a3 + 4 up to *a4) at
// the bone's position (pose of the entity behind +0x38), four searches around it (Fn_710061577C kinds
// 0xEECD394C / 0x64AB0F4A on movers, fn_71008280B4 kinds 0x3F7D1483 / 0x5DEF4960 on param objects, each with
// the shared filter g_71018272D8) give a direction away from (first of each pair) or toward the bone; within
// the range (+0x3C, squared) the target (a2) gets the direction scaled by the params' strength and the
// falloff between the near and far distance (Fn_7100F52148). Names are guesses.
// Status M: equiv REAL-EQUAL (98 % / 98 %, MP4_EQUIV_VOIDRET=1, --max-insns 400000 --max-calls 4000, Normalize
// native) with tools/synth/FnFA4DAC.py; every executed mutant is noticed.
#include "audio/AudioVec.h"
#include "game/EntityWorld.h"

extern "C" int __cxa_guard_acquire(u64* guard);
extern "C" void __cxa_guard_release(u64* guard);
s32 RegisterExitHandler(void (*func)(void*), void* arg, void* owner) __asm__("Fn_7100015B50");

struct FilterFA4DAC {
    u8 _00[8];
};
extern FilterFA4DAC gFilterFA4DAC __asm__("g_71018272D8");           // 0x71018272D8
extern u64 gFilterGuardFA4DAC __asm__("g_710191BEF8");               // 0x710191BEF8
extern void (*const gFilterDtorFA4DAC)(void*) __asm__("g_7101823EC0");  // GOT entry of the destructor
extern u8 g_71017725E0;                                              // 0x71017725E0
extern const f32 kMinDist2FA4DAC __asm__("g_71013BEC9C");            // 0x71013BEC9C

struct Mtx34FA4DAC {
    f32 m[3][4];
};

struct alignas(8) QueryFA4DAC {
    u8 mData[0x60];
};

struct StateFA4DAC {
    u8 _00[0x48];
    u32 mHandle;  // 0x48
    u8 _4C[4];
};

struct RangeFA4DAC {
    u8* mCur;              // 0x00
    u8* mEnd;              // 0x08
    QueryFA4DAC* mQuery;   // 0x10
    StateFA4DAC mState;    // 0x18
};
static_assert(sizeof(RangeFA4DAC) == 0x68);

struct ParamsFA4DAC {
    u8 _00[8];
    f32 mStrength;  // 0x08
    f32 mFar;       // 0x0C
    f32 mNear;      // 0x10
};

struct SelfFA4DAC {
    u8 _00[0x1C];
    u8 mKind;                // 0x1C, bits 3..7
    u8 _1D[0x30 - 0x1D];
    ParamsFA4DAC* mParams;   // 0x30
    u32 mPose;               // 0x38
    f32 mRange2;             // 0x3C
};

struct PushedFA4DAC {
    u8 _000[0xC0];
    u8 mMover[0xA8];  // 0x0C0
    f32 mRadius;      // 0x168
};

struct ParamObjFA4DAC {
    u8 _00[0x38];
    u8* mXform;  // 0x38, the position at +0x3C
};

struct WorldFA4DAC {
    u8 _00[0x38];
    u8 mObjects[1];  // 0x38
};

struct BonesFA4DAC {
    u8 _00[4];
    u16 mBones[1];  // 0x04
};

void* PoseOfFA4DAC(EntityBase* e) __asm__("_Z16CastEntity6F9160P10EntityBase");
const Mtx34FA4DAC* BoneMatrixFA4DAC(void* pose, u16 bone) __asm__("_Z15GetMatrix7215BCPK10Pose7215BCt");
QueryFA4DAC MoverQueryFA4DAC(SelfFA4DAC* self, void* objects, u32 kind, u32 type, FilterFA4DAC* filter)
    __asm__("Fn_710061577C");
QueryFA4DAC ParamQueryFA4DAC(SelfFA4DAC* self, void* objects, u32 kind, FilterFA4DAC* filter)
    __asm__("fn_71008280B4");
RangeFA4DAC BeginMoversFA4DAC(QueryFA4DAC* q) __asm__("Fn_71007195F0");
RangeFA4DAC BeginParamsFA4DAC(QueryFA4DAC* q) __asm__("Fn_7100734984");
void NextMoverFA4DAC(QueryFA4DAC* q, RangeFA4DAC* r, u8* end, StateFA4DAC* st) __asm__("Fn_7100085A70");
void NextParamFA4DAC(QueryFA4DAC* q, RangeFA4DAC* r, u8* end, StateFA4DAC* st) __asm__("Fn_7100065950");
PushedFA4DAC* CastPushedFA4DAC(EntityBase* e) __asm__("_Z16CastEntity60A9BCP10EntityBase");
f32 ClosestFA4DAC(void* mover, const AudioVec3* p, f32 radius) __asm__("Fn_7100B5C0C0");
AudioVec3 PositionAtFA4DAC(void* mover, f32 t) __asm__("Fn_710009BEF8");
ParamObjFA4DAC* ResolveFA4DAC(u32 handle, EntityWorld* world)
    __asm__("_Z24ResolveParamObject06289012Handle062890P11World062890");
void ImpulseFA4DAC(void* target, u16 bone, const AudioVec3* impulse) __asm__("Fn_7100F52148");

void InitFA4DAC(SelfFA4DAC* self, EntityWorld* world, void* target, BonesFA4DAC* bones, u16** end)
    __asm__("_Z10InitFA4DACP9ObjFA4DACPhmS1_m");

static inline EntityBase* AliveFA4DAC(EntityWorld* world, u32 h) {
    EntityBase* e;
    if (h == 0xFFFFFFFF || !(e = world->mEntries[h & 0x1FFFF].mEntity) || e->mHandle != h || (e->mFlags & 6) != 2)
        e = nullptr;  // cold
    return e;
}

static inline void PushFA4DAC(SelfFA4DAC* self, void* target, u16 bone, f32 dx, f32 dy, f32 dz) {
    AudioVec3 d = {dx, dy, dz};
    f32 len2 = d.x * d.x + d.y * d.y + d.z * d.z;
    if (!(len2 > kMinDist2FA4DAC && len2 < self->mRange2))
        return;
    f32 len = Normalize(&d);
    ParamsFA4DAC* p = self->mParams;
    f32 f = (len - p->mNear) / (p->mFar - p->mNear);
    f = 0.0f - f >= 0.0f ? 0.0f : f;
    f = f - 1.0f >= 0.0f ? 1.0f : f;
    f32 s = 1.0f - f;
    AudioVec3 imp;
    imp.x = p->mStrength * (d.x * s);
    imp.y = p->mStrength * (d.y * s);
    imp.z = p->mStrength * (d.z * s);
    ImpulseFA4DAC(target, bone, &imp);
}

// 0x7100FA4DAC
void InitFA4DAC(SelfFA4DAC* self, EntityWorld* world, void* target, BonesFA4DAC* bones, u16** end) {
    if (!(__atomic_load_n((u8*)&gFilterGuardFA4DAC, __ATOMIC_ACQUIRE) & 1) &&
        __cxa_guard_acquire(&gFilterGuardFA4DAC)) {
        RegisterExitHandler(gFilterDtorFA4DAC, &gFilterFA4DAC, &g_71017725E0);
        __cxa_guard_release(&gFilterGuardFA4DAC);
    }
    if ((self->mKind & 0xF8) != 0xD8)
        return;
    void* objects = ((WorldFA4DAC*)world)->mObjects;
    for (u16* b = bones->mBones; b != *end; ++b) {
        EntityBase* e = AliveFA4DAC(world, self->mPose);
        u16 bone = *b;
        const Mtx34FA4DAC* m = BoneMatrixFA4DAC(PoseOfFA4DAC(e), bone);
        AudioVec3 pos = {m->m[0][3], m->m[1][3], m->m[2][3]};
        {
            QueryFA4DAC q = MoverQueryFA4DAC(self, objects, 0xEECD394C, 0xF0240D23, &gFilterFA4DAC);
            for (RangeFA4DAC r = BeginMoversFA4DAC(&q); r.mCur != r.mEnd;
                 NextMoverFA4DAC(r.mQuery, &r, r.mEnd, &r.mState)) {
                PushedFA4DAC* t = CastPushedFA4DAC(AliveFA4DAC(world, r.mState.mHandle));
                if (!t)
                    continue;
                f32 at = ClosestFA4DAC(t->mMover, &pos, t->mRadius * 0.5f);
                AudioVec3 mp = PositionAtFA4DAC(t->mMover, at);
                PushFA4DAC(self, target, bone, pos.x - mp.x, pos.y - mp.y, pos.z - mp.z);
            }
        }
        {
            QueryFA4DAC q = MoverQueryFA4DAC(self, objects, 0x64AB0F4A, 0xF0240D23, &gFilterFA4DAC);
            for (RangeFA4DAC r = BeginMoversFA4DAC(&q); r.mCur != r.mEnd;
                 NextMoverFA4DAC(r.mQuery, &r, r.mEnd, &r.mState)) {
                PushedFA4DAC* t = CastPushedFA4DAC(AliveFA4DAC(world, r.mState.mHandle));
                if (!t)
                    continue;
                f32 at = ClosestFA4DAC(t->mMover, &pos, t->mRadius * 0.5f);
                AudioVec3 mp = PositionAtFA4DAC(t->mMover, at);
                PushFA4DAC(self, target, bone, mp.x - pos.x, mp.y - pos.y, mp.z - pos.z);
            }
        }
        {
            QueryFA4DAC q = ParamQueryFA4DAC(self, objects, 0x3F7D1483, &gFilterFA4DAC);
            for (RangeFA4DAC r = BeginParamsFA4DAC(&q); r.mCur != r.mEnd;
                 NextParamFA4DAC(r.mQuery, &r, r.mEnd, &r.mState)) {
                ParamObjFA4DAC* o = ResolveFA4DAC(r.mState.mHandle, world);
                if (!o)
                    continue;
                const AudioVec3* op = (const AudioVec3*)(o->mXform + 0x3C);
                PushFA4DAC(self, target, bone, pos.x - op->x, pos.y - op->y, pos.z - op->z);
            }
        }
        {
            QueryFA4DAC q = ParamQueryFA4DAC(self, objects, 0x5DEF4960, &gFilterFA4DAC);
            for (RangeFA4DAC r = BeginParamsFA4DAC(&q); r.mCur != r.mEnd;
                 NextParamFA4DAC(r.mQuery, &r, r.mEnd, &r.mState)) {
                ParamObjFA4DAC* o = ResolveFA4DAC(r.mState.mHandle, world);
                if (!o)
                    continue;
                const AudioVec3* op = (const AudioVec3*)(o->mXform + 0x3C);
                PushFA4DAC(self, target, bone, op->x - pos.x, op->y - pos.y, op->z - pos.z);
            }
        }
    }
}
