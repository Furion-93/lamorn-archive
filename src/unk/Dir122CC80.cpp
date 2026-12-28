// The direction for a pair of tracked actors: with both handles in use, the normalized difference of
// their offsets (position - origin, doubles) crossed with the X axis of the owner's frame; else (or when
// that fails) the normalized sum of the contact normals of the one actor (the half of each contact that
// is not its own), or up {0, 1, 0}. The actor table of the world is created on first use. Names are
// guesses.
#include "audio/AudioVec.h"

struct Actor {
    u32 mId;  // 0x00
    u8 _04[0x28 - 0x04];
    f64 mPos[3];  // 0x28
    u8 _40[0x120 - 0x40];
    f64 mOrigin[3];  // 0x120
    u8 _138[0x1D8 - 0x138];
    u32 mActive;  // 0x1D8
    u8 _1DC[0x220 - 0x1DC];
    s32 mContactCount;  // 0x220
    u8 _224[0xB40 - 0x224];
    struct Contact* mContacts;  // 0xB40
};

struct ContactHalf {
    u8 _00[8];
    AudioVec3 mNormal;  // 0x08
    u8 _14[0x30 - 0x14];
    u32 mOwner;  // 0x30
    u8 _34[0x48 - 0x34];
};

struct Contact {
    ContactHalf mHalf[2];
};

struct ActorTable {
    u8 _00[0x10];
    Actor* mSlots[0x800];  // 0x10, indexed by id & 0x7FF

    Actor* Find(u32 id) {
        if (id == 0xFFFFFFFF)
            return nullptr;
        Actor* a = mSlots[id & 0x7FF];
        if (!a || a->mId != id)
            return nullptr;
        return a;
    }
};

struct World {
    u8 _00[0x6F02B8];
    ActorTable* mActors;  // 0x6F02B8
};
void CreateActors(World* world) __asm__("Fn_710017316C");  // 0x710017316C

[[gnu::always_inline]] inline ActorTable* Actors(World* world) {
    if (!world->mActors)
        CreateActors(world);  // cold
    return world->mActors;
}

struct Frame {
    f32 m[3][4];
};
struct Pose {
    u8 _00[0x38];
    Frame* mFrame;  // 0x38
};
struct Owner {
    u8 _00[0x20];
    Pose* mPose;  // 0x20
};

[[gnu::always_inline]] inline AudioVec3 Offset(const Actor* a) {
    AudioVec3 r;
    r.x = (f32)(a->mPos[0] - a->mOrigin[0]);
    r.y = (f32)(a->mPos[1] - a->mOrigin[1]);
    r.z = (f32)(a->mPos[2] - a->mOrigin[2]);
    return r;
}

AudioVec3 PairDir(Owner* self, World* world, const u32* first, const u32* second,
                  bool useFirst, bool useSecond)
    __asm__("_Z14PairDir122CC80P12Owner122CC80P12World122CC80PKjS4_bb");

// Status M: equiv EQUAL (100 % / 95 %); the original keeps the arguments in stack spills around the
// table creation instead of callee-saved registers.
// 0x710122CC80
AudioVec3 PairDir(Owner* self, World* world, const u32* first, const u32* second,
                  bool useFirst, bool useSecond) {
    if (useFirst && useSecond) {
        ActorTable* actors = Actors(world);
        Actor* a = actors->Find(*first);
        if (a) {
            Actor* b = actors->Find(*second);
            if (b) {
                AudioVec3 oa = Offset(a);
                AudioVec3 ob = Offset(b);
                AudioVec3 d;
                d.x = oa.x - ob.x;
                d.y = oa.y - ob.y;
                d.z = oa.z - ob.z;
                if (CanNormalize(d)) {
                    AudioVec3 n = NormalizedInline(d);
                    const Frame* f = self->mPose->mFrame;
                    f32 ax = f->m[0][0], ay = f->m[1][0], az = f->m[2][0];
                    AudioVec3 r;
                    r.x = az * n.y + -ay * n.z;
                    r.y = ax * n.z + -az * n.x;
                    r.z = ay * n.x + -ax * n.y;
                    return r;
                }
            }
        }
    }
    ActorTable* actors = Actors(world);
    u32 id = useFirst ? *first : *second;
    AudioVec3 up = {0.0f, 1.0f, 0.0f};
    Actor* a = actors->Find(id);
    if (!a || !a->mActive)
        return up;
    AudioVec3 sum = {0.0f, 0.0f, 0.0f};
    for (s32 i = 0; i < a->mContactCount; i++) {
        const Contact& c = a->mContacts[i];
        const ContactHalf& h = c.mHalf[0].mOwner != id ? c.mHalf[0] : c.mHalf[1];
        sum.x += h.mNormal.x;
        sum.y += h.mNormal.y;
        sum.z += h.mNormal.z;
    }
    if (!CanNormalize(sum))
        return up;
    return NormalizedInline(sum);
}
