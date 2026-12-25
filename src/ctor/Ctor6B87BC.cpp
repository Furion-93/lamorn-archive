// Aim transform of a linked camera: when the user's linked entity (key 0x9007569F, type 0x9007569F) has a
// record and the given handle names a 0x3F341A94 entity whose target (+0x90) is a 0xF0240D23 entity, the
// position is moved by the target's shape (Fn_710032A650, the distance clamped to [0.01, radius - 0.01]),
// a ray from the position along that offset (0.5 longer) is cast through the world's records and the
// result looks from the hit point (or the moved position) along the shape's direction, with the hit normal
// (or a direction orthogonal to the offset) as up. Otherwise the user's default transform (params +0x38).
// Names are guesses.
#include "audio/AudioVec.h"
#include "game/EntityWorld.h"
#include "math/Transform.h"
#include "unk/ParamSet.h"
#include "util/FastMath.h"
#include "util/Product.h"

Matrix34 LookAt12CDEC(const AudioVec3* eye, const AudioVec3* target, const AudioVec3* up,
                      f32 minLength);  // 0x710012CDEC
AudioVec3 SafeNormalized(const AudioVec3* v);  // 0x710034ACF4
u32* FindRecord6B87BC(EntityBase* user, EntityWorld* world)
    __asm__("_Z16FindLinkedRecordPK9ParamUserP11EntityWorld");  // 0x71001A9FD0
void EnsureRecords6B87BC(EntityWorld* world) __asm__("Fn_710017316C");  // 0x710017316C
void Shape6B87BC(void* shape, AudioVec3* pos, AudioVec3* dir, f32 dist) __asm__("Fn_710032A650");  // 0x710032A650

struct Ray6B87BC {
    AudioVec3 mStart;  // 0x00
    AudioVec3 mEnd;    // 0x0C
    AudioVec3 mDelta;  // 0x18
    AudioVec3 mDir;    // 0x24
    f32 mLength;       // 0x30
};

struct Hit6B87BC {
    u32 mUnk00;        // 0x00
    u32 mUnk04;        // 0x04
    u32 mUnk08;        // 0x08
    f32 mT;            // 0x0C
    AudioVec3 mNormal; // 0x10
    f32 mUnk1C;        // 0x1C
    f32 mUnk20;        // 0x20
    f32 mUnk24;        // 0x24
    u64 mUnk28;        // 0x28
};

void Gather6B87BC(u8* grid, Ray6B87BC* ray, u32* filter, u64 mask, u32* out) __asm__("Fn_71000E4AF0");  // 0x71000E4AF0
u32 Cast6B87BC(u8* records, u32* out, Ray6B87BC* ray, u64 mask, u32 flags,
               Hit6B87BC* hit) __asm__("Fn_7100122EA0");  // 0x7100122EA0
void* CopyMem6B87BC(void* dst, const void* src, u64 n) __asm__("memcpy");

extern const AudioVec3 kUp6B87BC __asm__("g_71013BFA88");  // {0, 1, 0}
extern const f32 kHitInit6B87BC __asm__("g_71013CB294");

struct Record6B87BC {
    u32 mUnk00;     // 0x000
    u8 _04[0x194];
    u64 mMask198;   // 0x198
    u8 _1A0[0x8];
    u64 mMask1A8;   // 0x1A8
};

struct Target6B87BC {
    u8 _00[0xC0];
    u8 mShape[0xA8];  // 0xC0
    f32 mRadius;      // 0x168
};

struct Camera6B87BC {
    u8 _00[0x20];
    const ParamSet* mParams;  // 0x20
};

static inline EntityBase* Once6B87BC(EntityWorld* world, u32 handle, u32 type) {
    if (handle == 0xFFFFFFFF)
        return nullptr;
    EntityBase* e = world->mEntries[handle & 0x1FFFF].mEntity;
    if (!e || e->mHandle != handle || (e->mFlags & 6) != 2 || e->GetTypeId() != type)
        return nullptr;
    return e;
}

Matrix34 Aim6B87BC(Camera6B87BC* self, EntityWorld* world, const AudioVec3* pos, const u32* handle,
                   f32 dist) __asm__("Fn_71006B87BC");

// M: synth states tools/synth/Aim6B87BC.py (--real --no-step-in) REAL-EQUAL 99 %.
// 0x71006B87BC
Matrix34 Aim6B87BC(Camera6B87BC* self, EntityWorld* world, const AudioVec3* pos, const u32* handle, f32 dist) {
    EntityBase* user = FindTypedEntity(world, self->mParams->GetSel(0x9007569F), 0x9007569F);
    Record6B87BC* rec;
    EntityBase* holder;
    Target6B87BC* target;
    if (user && (rec = (Record6B87BC*)FindRecord6B87BC(user, world)) &&
        (holder = Once6B87BC(world, *handle, 0x3F341A94)) &&
        (target = (Target6B87BC*)Once6B87BC(world, *(u32*)((u8*)holder + 0x90), 0xF0240D23))) {
        f32 radius = target->mRadius;
        AudioVec3 p = *pos;
        AudioVec3 dir = kUp6B87BC;
        f32 d = 0.01f - dist >= 0.0f ? 0.01f : dist;
        f32 hi = radius + -0.01f;
        f32 clamped = d - hi >= 0.0f ? hi : d;
        Shape6B87BC(target->mShape, &p, &dir, clamped);
        AudioVec3 up = kUp6B87BC;
        f32 dx = p.x - pos->x;
        if (IsFinite(dx)) {
            f32 dy = p.y - pos->y;
            if (IsFinite(dy)) {
                f32 dz = p.z - pos->z;
                if (IsFinite(dz) && dx * dx + dy * dy + dz * dz >= 1e-28f) {
                    u8* records = (u8*)world->mRecords;
                    if (!records) {
                        EnsureRecords6B87BC(world);  // cold
                        records = (u8*)world->mRecords;  // cold
                    }
                    f32 len = FastSqrt(dy * dy + dx * dx + dz * dz);
                    f32 inv = 1.0f / len;
                    AudioVec3 n = {dx * inv, dy * inv, dz * inv};
                    Ray6B87BC ray;
                    u32 out[0x81];  // count, then up to 0x80 ids
                    out[0] = 0;
                    ray.mStart = *pos;
                    ray.mDir = n;
                    ray.mLength = len + 0.5f;
                    ray.mEnd.x = Product(ray.mLength, n.x) + pos->x;
                    ray.mEnd.y = Product(ray.mLength, n.y) + pos->y;
                    ray.mEnd.z = Product(ray.mLength, n.z) + pos->z;
                    ray.mDelta.x = ray.mEnd.x - ray.mStart.x;
                    ray.mDelta.y = ray.mEnd.y - ray.mStart.y;
                    ray.mDelta.z = ray.mEnd.z - ray.mStart.z;
                    Hit6B87BC hit;
                    hit.mUnk00 = rec->mUnk00;
                    Gather6B87BC(records + 0x1E190, &ray, &hit.mUnk00, rec->mMask1A8, out);
                    hit.mUnk00 = 0;
                    hit.mUnk04 = 0xFFFFFFFF;
                    hit.mUnk08 = 0xFFFFFFFF;
                    hit.mT = 0.0f;
                    hit.mNormal = kUp6B87BC;
                    hit.mUnk1C = kHitInit6B87BC;
                    hit.mUnk20 = kHitInit6B87BC;
                    hit.mUnk24 = kHitInit6B87BC;
                    hit.mUnk28 = 0;
                    if (Cast6B87BC(records, out, &ray, rec->mMask198, 0, &hit)) {
                        f32 t = hit.mT + -0.01f;
                        up = hit.mNormal;
                        p.x = pos->x + Product(n.x, t);
                        p.y = Product(n.y, t) + pos->y;
                        p.z = Product(n.z, t) + pos->z;
                        if (clamped > dist) {
                            p.x = p.x + Product(dir.x, dist);
                            p.y = p.y + Product(dir.y, dist);
                            p.z = p.z + Product(dir.z, dist);
                        } else if (clamped < dist) {
                            f32 over = dist - target->mRadius;
                            p.x = p.x + Product(dir.x, over);
                            p.y = p.y + Product(over, dir.y);
                            p.z = p.z + Product(over, dir.z);
                        }
                    } else {
                        AudioVec3 k = {n.y * dir.z - dir.y * n.z, n.z * dir.x - dir.z * n.x,
                                       n.x * dir.y - dir.x * n.y};
                        AudioVec3 v = {k.y * dir.z - dir.y * k.z, k.z * dir.x - dir.z * k.x,
                                       k.x * dir.y - dir.x * k.y};
                        AudioVec3 o = SafeNormalized(&v);
                        if (o.x != 0.0f || o.y != 0.0f || o.z != 0.0f) {
                            f32 dot = o.x * n.x + n.y * o.y + o.z * n.z;
                            if (dot < 0.0f)
                                up = o;
                            else
                                up = {-o.x, -o.y, -o.z};
                        } else {
                            up = {-n.x, -n.y, -n.z};
                        }
                    }
                }
            }
        }
        AudioVec3 to = {p.x + dir.x, p.y + dir.y, p.z + dir.z};
        return LookAt12CDEC(&p, &to, &up, 1.9073486e-06f);
    }
    Matrix34 r;
    CopyMem6B87BC(&r, *(const Matrix34**)((const u8*)self->mParams + 0x38), 0x30);
    return r;
}
