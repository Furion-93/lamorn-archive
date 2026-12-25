// build-flags: -fno-builtin-memcpy
// Sets an attachment (handle +0xE4) to the owner's matrix moved to the given point; modes 1-4 turn it
// to look at the player's position (1), away from it (2), along the player's forward direction made
// perpendicular to the line toward the point (3), or at the point a linked object (handle +0x104,
// type 0xA1C91362) refers to (4). Names are guesses.
#include "types.h"

void MemcpyB21D18(void* dst, const void* src, u64 size) __asm__("memcpy");

struct AudioVec3 {
    f32 x, y, z;
};
struct Matrix34 {
    f32 m[3][4];
};

struct XformB21D18 {
    Matrix34 mMtx;   // 0x00
    u8 _30[0x3C - 0x30];
    AudioVec3 mPos;  // 0x3C
};
struct BodyB21D18 {
    u8 _00[0x38];
    XformB21D18* mXform;  // 0x38
};
struct PlayerB21D18 {
    u8 _00[0x20];
    BodyB21D18* mBody;  // 0x20
};

class EntityB21D18 {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual u32 TypeId();  // 0x10

    u8 _08[0x18 - 0x08];
    u32 mId;    // 0x18
    u8 mFlags;  // 0x1C, bits 1-2 = state (2 = alive)
};
struct SlotB21D18 {
    EntityB21D18* mObject;
    u64 _08;
};
struct WorldB21D18 {
    u8 _000000[0x570160];
    SlotB21D18 mSlots[1];  // 0x570160, indexed by handle & 0x1FFFF
    u8 _570170[0x6F0268 - 0x570170];
    PlayerB21D18* mPlayer;  // 0x6F0268
};

struct ObjB21D18 {
    u8 _00[0x20];
    BodyB21D18* mBody;  // 0x20
    u8 _28[0xE4 - 0x28];
    u32 mAttachment;  // 0xE4
    u8 _E8[0x104 - 0xE8];
    u32 mLinked;  // 0x104
};

struct Attachment216650;
struct World216650;
struct Mtx216650;
struct OptF32_216650 {
    f32 value;
    bool has;
};
class EntityBase;
EntityBase* CastEntity61E1A4(EntityBase* e);  // 0x710061E1A4
void SetAttachTransform216650(Attachment216650* self, World216650* world, const Mtx216650* src, u32 mode,
                              u32 addOffset, OptF32_216650 param);  // 0x7100216650
Matrix34 WithTranslationB21D18(const Matrix34& m, const f32* t)
    __asm__("_Z21WithTranslation40C28CRK8Matrix34PKf");  // 0x710040C28C
Matrix34 LookAtB21D18(const AudioVec3* eye, const AudioVec3* target, const AudioVec3* up, f32 minLength)
    __asm__("_Z12LookAt12CDECPK9AudioVec3S1_S1_f");  // 0x710012CDEC
AudioVec3 SafeNormalized(const AudioVec3* v);       // 0x710034ACF4
const u8* LinkedRefB21D18(EntityB21D18* e, WorldB21D18* world)
    __asm__("_ZN21LinkedComponent9D46CC9LinkedRefEP11EntityWorld");  // 0x71009D46CC
extern const AudioVec3 kUnitYB21D18 __asm__("g_71013BFA88");  // {0, 1, 0}

[[gnu::always_inline]] inline EntityB21D18* LookupB21D18(WorldB21D18* world, u32 handle) {
    if (handle == 0xFFFFFFFF)
        return nullptr;  // cold
    EntityB21D18* e = world->mSlots[handle & 0x1FFFF].mObject;
    if (!e)
        return nullptr;  // cold
    if (e->mId != handle)
        return nullptr;  // cold
    if ((e->mFlags & 6) != 2)
        return nullptr;  // cold
    return e;
}

void AttachLookAtB21D18(ObjB21D18* self, WorldB21D18* world, u32 mode, AudioVec3 pos);  // 0x7100B21D18

// 0x7100B21D18
void AttachLookAtB21D18(ObjB21D18* self, WorldB21D18* world, u32 mode, AudioVec3 pos) {  // hot
    Matrix34 m = WithTranslationB21D18(self->mBody->mXform->mMtx, &pos.x);
    Matrix34 r;
    AudioVec3 t;
    switch (mode) {
    case 1: {
        BodyB21D18* b = world->mPlayer->mBody;
        if (!b)
            goto attach;
        r = LookAtB21D18(&pos, &b->mXform->mPos, &kUnitYB21D18, 1.9073486e-6f);
        MemcpyB21D18(&m, &r, 0x30);
        break;
    }
    case 2: {
        BodyB21D18* b = world->mPlayer->mBody;  // cold
        if (!b)
            goto attach;
        const AudioVec3& p = b->mXform->mPos;  // cold
        AudioVec3 d = {pos.x - p.x, pos.y - p.y, pos.z - p.z};  // cold
        t = {pos.x + d.x, pos.y + d.y, pos.z + d.z};  // cold
        r = LookAtB21D18(&pos, &t, &kUnitYB21D18, 1.9073486e-6f);  // cold
        MemcpyB21D18(&m, &r, 0x30);  // cold
        break;
    }
    case 3: {
        BodyB21D18* b = world->mPlayer->mBody;  // cold
        if (!b)
            goto attach;
        XformB21D18* x = b->mXform;  // cold
        f32 px = pos.x, pz = pos.z;  // cold
        AudioVec3 s;
        {
            AudioVec3 v = {px - x->mMtx.m[0][3], 0, pz - x->mMtx.m[2][3]};  // cold
            AudioVec3 n = SafeNormalized(&v);  // cold
            v = {x->mMtx.m[0][2], 0, x->mMtx.m[2][2]};  // cold
            AudioVec3 f = SafeNormalized(&v);  // cold
            f32 dot = n.x * f.x + n.y * f.y + n.z * f.z;  // cold
            f32 ax = f.x * dot, ay = f.y * dot, az = f.z * dot;  // cold
            v = {n.x - ax, n.y - ay, n.z - az};  // cold
            s = SafeNormalized(&v);  // cold
        }
        t = {px - s.x, pos.y - s.y, pz - s.z};  // cold
        r = LookAtB21D18(&pos, &t, &kUnitYB21D18, 1.9073486e-6f);  // cold
        MemcpyB21D18(&m, &r, 0x30);  // cold
        break;
    }
    case 4: {
        EntityB21D18* e = LookupB21D18(world, self->mLinked);  // cold
        if (!e || e->TypeId() != 0xA1C91362)
            goto attach;
        const u8* ref = LinkedRefB21D18(e, world);  // cold
        t = {*(const f32*)(ref + 0xC), *(const f32*)(ref + 0x1C), *(const f32*)(ref + 0x2C)};  // cold
        r = LookAtB21D18(&pos, &t, &kUnitYB21D18, 1.9073486e-6f);  // cold
        MemcpyB21D18(&m, &r, 0x30);  // cold
        break;
    }
    }
attach:
    EntityB21D18* a;
    {
        u32 h = self->mAttachment;
        if (h == 0xFFFFFFFF)
            goto none;
        a = world->mSlots[h & 0x1FFFF].mObject;
        if (!a)
            goto none;
        if (a->mId != h)
            goto none;
        if ((a->mFlags & 6) == 2)
            goto have;
    }
none:
    a = nullptr;  // cold
have:
    EntityBase* c = CastEntity61E1A4((EntityBase*)a);
    SetAttachTransform216650((Attachment216650*)c, (World216650*)world, (const Mtx216650*)&m, 0, 0, {});
}
