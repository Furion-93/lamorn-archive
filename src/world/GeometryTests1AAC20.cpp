// Tests and calculations with boxes, planes, angles and directions. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/VtableCall.h"

struct ObjA1F4 {
    u8 unk00[0x18];
    void *m18, *m20, *m28;
};
bool EvalA1F4(ObjA1F4* self, f32* out) __asm__("Fn_7100DFA1F4");

// 0x7100DFA1F4
bool EvalA1F4(ObjA1F4* self, f32* out) {
    f32 a = 0.0f;
    f32 b = 0.0f;
    f32 t = 0.0f;
    if (!VC<bool, f32*>(self->m18, 0x78, &a) || !VC<bool, f32*>(self->m20, 0x78, &b) ||
        !VC<bool, f32*>(self->m28, 0x78, &t))
        return false;  // cold
    f32 u = 0.0f - t >= 0.0f ? 0.0f : t;
    u = u - 1.0f >= 0.0f ? 1.0f : u;
    *out = a + (b - a) * u;
    return true;
}

struct V3A60 {
    f32 x, y, z;
};

struct Hit5A60 {
    u32 m00;
    V3A60 m04;
    f32 m10;
};

struct Ids5A60 {
    s32 n;
    u32 m[1];
};

struct Ent5A60 {
    u8 unk00[0x20];
    u32 m20;
};

struct Visit5A60 {
    Ent5A60* m00;
    const f32* m08;
    const V3A60* m10;
    void* m18;
    Ids5A60* m20;
};
bool EntityIsType(void*, u32, u32) __asm__("_Z18EntityIsTypeECB920P11EntityWorldmm");
bool Visit5A60Fn(const Visit5A60* self, const Hit5A60* h) __asm__("Fn_7100F25A60");

// 0x7100F25A60
[[gnu::cold]] bool Visit5A60Fn(const Visit5A60* self, const Hit5A60* h) {
    if (h->m00 == self->m00->m20)
        return false;
    f32 r = *self->m08 + h->m10;
    f32 dx = self->m10->x - h->m04.x;
    f32 dy = self->m10->y - h->m04.y;
    f32 dz = self->m10->z - h->m04.z;
    if (!(dx * dx + dy * dy + dz * dz < r * r))
        return false;
    if (!EntityIsType(self->m18, h->m00, 0xD5DCB013))
        return true;
    Ids5A60* l = self->m20;
    auto* ids = l->m;
    ids[l->n] = h->m00;
    ++l->n;
    return false;
}

struct V3FDC8 {
    f32 x, y, z;
};

struct ObjFDC8 {
    u64 unk00;
    V3FDC8 m08;
    V3FDC8 m14;
    f32 m20, m24;
};
V3FDC8 Update10FFF88(V3FDC8*, V3FDC8) __asm__("Fn_71010FFF88");
f32 Vec3Length(const V3FDC8*) __asm__("_Z10Vec3LengthPK9AudioVec3");
bool InsideFDC8(ObjFDC8* self, const V3FDC8* p) __asm__("Fn_71010FFDC8");

// 0x71010FFDC8
[[gnu::cold]] bool InsideFDC8(ObjFDC8* self, const V3FDC8* p) {
    V3FDC8 q = Update10FFF88(&self->m08, *p);
    f32 dx = q.x - self->m08.x;
    f32 dy = q.y - self->m08.y;
    f32 dz = q.z - self->m08.z;
    f32 t = dx * self->m14.x + dy * self->m14.y + dz * self->m14.z;
    if (__builtin_fabsf(t) > self->m24 * 0.5f)
        return false;
    V3FDC8 d;
    f32 sx = self->m14.x * t;
    f32 sy = self->m14.y * t;
    f32 sz = self->m14.z * t;
    f32 cx = self->m08.x + sx;
    f32 cy = self->m08.y + sy;
    d.x = p->x - cx;
    d.y = p->y - cy;
    d.z = p->z - (self->m08.z + sz);
    return !(Vec3Length(&d) > self->m20);
}

struct BoxAC20 {
    f32 lo[3];
    f32 hi[3];
};

struct PlaneAC20 {
    f32 x, y, z, d;
};

struct ViewAC20 {
    u8 unk00[0x18];
    u32 m18;
    PlaneAC20 m1C[12];
    u32 unkDC;
    u8 mE0;
};

struct WorldAC20 {
    u8 unk00[0x6F0298];
    ViewAC20* m6F0298;
};

struct UserAC20 {
    u8 unk00[0x20];
    void* m20;
};
void Bounds1AAD50(BoxAC20*, WorldAC20*, void*) __asm__("Fn_71001AAD50");
bool VisibleAC20(WorldAC20* w, void* e) __asm__("Fn_71001AAC20");
bool Visible4DC4(UserAC20* self, WorldAC20* w) __asm__("Fn_7100CD4DC4");

// 0x71001AAC20
bool VisibleAC20(WorldAC20* w, void* e) {
    BoxAC20 b;
    Bounds1AAD50(&b, w, e);
    const ViewAC20* v = w->m6F0298;
    u64 n = v->m18;
    bool in;
    if (n == 0) {
        in = true;
    } else {
        f32 x0 = b.lo[0];
        f32 y0 = b.lo[1];
        f32 z0 = b.lo[2];
        f32 x1 = b.hi[0];
        f32 y1 = b.hi[1];
        f32 z1 = b.hi[2];
        const PlaneAC20* p = v->m1C;
        u64 i = 0;
        in = false;
        u32 mask = v->mE0;
#pragma nounroll
        do {
            if (mask & 1) {
                f32 x = p->x >= 0.0f ? x0 : x1;
                f32 y = p->y >= 0.0f ? y0 : y1;
                f32 z = p->z >= 0.0f ? z0 : z1;
                if (p->x * x + p->y * y + p->z * z >= p->d)  // count 3000
                    break;
            }
            ++i;
            mask >>= 1;
            ++p;
            in = i >= n;
        } while (n != i);
    }
    return in;  // cold
}

// 0x7100CD4DC4
bool Visible4DC4(UserAC20* self, WorldAC20* w) {
    BoxAC20 b;
    Bounds1AAD50(&b, w, self->m20);
    const ViewAC20* v = w->m6F0298;
    u64 n = v->m18;
    bool in;
    if (n == 0) {
        in = true;
    } else {
        f32 x0 = b.lo[0];
        f32 y0 = b.lo[1];
        f32 z0 = b.lo[2];
        f32 x1 = b.hi[0];
        f32 y1 = b.hi[1];
        f32 z1 = b.hi[2];
        const PlaneAC20* p = v->m1C;
        u64 i = 0;
        in = false;
        u32 mask = v->mE0;
#pragma nounroll
        do {
            if (mask & 1) {
                f32 x = p->x >= 0.0f ? x0 : x1;
                f32 y = p->y >= 0.0f ? y0 : y1;
                f32 z = p->z >= 0.0f ? z0 : z1;
                if (p->x * x + p->y * y + p->z * z >= p->d)  // count 3000
                    break;
            }
            ++i;
            mask >>= 1;
            ++p;
            in = i >= n;
        } while (n != i);
    }
    return in;  // cold
}

struct V3EC6C {
    f32 x, y, z;
};

struct V3UEC6C {
    u64 a;
    u32 b;
} __attribute__((packed, aligned(4)));

struct ObjEC6C {
    u8 unk00[0x910];
    V3EC6C m910;
    u8 unk91C[0xC];
    u8 m928[0x494];
    V3UEC6C mDBC;
    f32 mDC8;
    V3EC6C mDCC;
    V3UEC6C mDD8;
    V3UEC6C mDE4;
};
V3EC6C Dir7BED40(void*) __asm__("Fn_71007BED40");
V3EC6C SafeNormalizedXZ2181AC(const V3EC6C*) __asm__("_Z22SafeNormalizedXZ2181ACPK9AudioVec3");
V3EC6C SafeNormalized(const V3EC6C*) __asm__("_Z14SafeNormalizedPK9AudioVec3");
void AimEC6C(ObjEC6C* self, s32 how, const V3EC6C* d) __asm__("Fn_71007BEC6C");

// 0x71007BEC6C
void AimEC6C(ObjEC6C* self, s32 how, const V3EC6C* d) {
    V3EC6C v = Dir7BED40(self->m928);
    if (how == 1)
        v = SafeNormalizedXZ2181AC(d);
    self->mDD8 = *(const V3UEC6C*)&self->m910;
    f32 r = self->mDC8;
    V3EC6C u = SafeNormalized(&v);
    f32 x = r * u.x;
    f32 z = r * u.z;
    f32 y = r * u.y;
    self->mDCC.x = self->m910.x - x;
    self->mDCC.y = self->m910.y - y;
    self->mDCC.z = self->m910.z - z;
    self->mDE4 = self->mDBC;
}

f32 BlendAngleACE0(f32 a, f32 b, f32 t) __asm__("Fn_710060ACE0");

// 0x710060ACE0
[[gnu::cold]] f32 BlendAngleACE0(f32 a, f32 b, f32 t) {  // hot 100000
    t = 0.0f - t >= 0.0f ? 0.0f : t;
    t = t - 1.0f >= 0.0f ? 1.0f : t;
    b = b * 57.2957763671875f;
    a = a * 57.2957763671875f;
    f32 d = b - a;
    f32 r;
    if (d > 0.0f) {
        if (d <= 180.0f)
            r = d * t + a;  // cold
        else
            r = (b - (a + 360.0f)) * t + (a + 360.0f);
    } else {
        if (d >= -180.0f)
            r = d * t + a;
        else
            r = (b + 360.0f - a) * t + a;  // cold
    }
    r = r * 0.01745329238474369f;
    r = r - (f32)((s32)(r * 0.15915493667125702f)) * 6.2831854820251465f;
    return r < 0.0f ? 6.2831854820251465f + r : r;
}

struct SinCosBAC {
    f32 s, c;
};
void SinCosBACx(SinCosBAC* o, f32 x) __asm__("Fn_7100967BAC");

// 0x7100967BAC
[[gnu::cold]] void SinCosBACx(SinCosBAC* o, f32 x) {
    f32 y = x + 1.5707963705062866f;
    if (!(__builtin_fabsf(y) <= 3.1415927410125732f)) {
        s32 k = (s32)(y * 0.15915493667125702f);
        y = y + (f32)k * -6.2831854820251465f;
        f32 lo = y - 6.2831854820251465f;
        f32 hi = y + 6.2831854820251465f;
        f32 under = y - 3.1415927410125732f;
        y = (-3.1415927410125732f - y) >= 0.0f ? hi : y;
        y = under >= 0.0f ? lo : y;
    }
    f32 ay = __builtin_fabsf(y);
    f32 s = x * 1.2732394933700562f + x * -0.40528470277786255f * __builtin_fabsf(x);
    f32 ds = s * __builtin_fabsf(s) - s;
    s = ds * 0.22499999403953552f + s;
    f32 c = y * 1.2732394933700562f + ay * (y * -0.40528470277786255f);
    f32 dc = c * __builtin_fabsf(c) - c;
    c = dc * 0.22499999403953552f + c;
    o->c = c;
    o->s = s;
}
