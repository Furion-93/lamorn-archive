// Heading blend of a controlled entity (handle in out+0): after Fn_71002AB044, an entity of base type
// 0x7AA90231 links (by param key) a blocker check on four entities (0x9007569F, 0xAD5E5963, 0x1D25A83B,
// 0x4F1C9890) and a driver 0xF29B7124. A state in self+0x19 steps on the driver's speed (+0x184) and
// the blockers: 0 idle, 1 easing in, 3 held, 4 easing out, 2 back to the target; self+0x28 is the
// clamped timer. The result angle (out+0x78) eases from self+0x24 to the source's heading (src+0x274)
// in state 1 and back in state 4 along a sine curve, angles wrapped to [0, 2 pi). Names are guesses.
// M: equiv 83 %/83 %, 0 different (--solve 8 --seeds 16 --runs 600), only weak notes on dead float
// registers at a virtual call. Block layout and scheduling differ.
#include "game/EntityWorld.h"

extern "C" float fabsf(float);

extern const u32 kNoParam2AA64C __asm__("g_71013CE3C0");  // 0xFFFFFFFF
extern const f32 kTimerLimit2AA64C[2] __asm__("g_71013BF318");
extern const u32 gTimerMode2AA64C __asm__("g_7101826D70");
extern const f32 kMinSpeed2AA64C __asm__("g_71013BEEAC");   // 1e-5
extern const f32 kRadToDeg2AA64C __asm__("g_71013BE4D4");   // 57.2958
extern const f32 kGraphDegToRad;                            // 0x71013BEF24
extern const f32 kInv2Pi2AA64C __asm__("g_71013BEE04");     // 1 / (2 pi)
extern const f32 k2Pi2AA64C __asm__("g_71013BE478");        // 2 pi
extern const f32 kHalfPi2AA64C __asm__("g_71013BE9B0");     // pi / 2
extern const f32 kGraphPi;                                  // 0x71013BED30
extern const f32 kNeg2Pi2AA64C __asm__("g_71013BEC34");     // -2 pi
extern const f32 kNegPi2AA64C __asm__("g_71013BEB2C");      // -pi
extern const f32 kSin1_2AA64C __asm__("g_71013BEC3C");
extern const f32 kSin3_2AA64C __asm__("g_71013BEF7C");
extern const f32 kSin5_2AA64C __asm__("g_71013BE8FC");
extern const f32 kSin7_2AA64C __asm__("g_71013BE9B4");

struct Ent2AA64C : EntityBase {
    virtual u32 GetBaseType();  // +0x18
};

struct Comp2AA64C {
    u8 _00[0xB0];
    u32* mParamValues;  // 0xB0
    u8 _B8[0xE8 - 0xB8];
    s32 mParamCount;  // 0xE8
    u8 _EC[4];
    u32* mParamKeys;  // 0xF0
};

struct Self2AA64C {
    u8 _00[0x19];
    u8 mState;      // 0x19
    u8 _1A[2];
    f32 mHeld;      // 0x1C
    f32 mFrom;      // 0x20
    f32 mCurrent;   // 0x24
    f32 mTimer;     // 0x28
};

struct Src2AA64C {
    u8 _00[0x274];
    f32 mHeading;  // 0x274
};

struct Out2AA64C {
    u32 mHandle;  // 0x00
    u8 _04[0x78 - 4];
    f32 mHeading;  // 0x78
};

u64 Update2AB044(Self2AA64C* self, EntityWorld* world, Src2AA64C* src, Out2AA64C* out, f32 dt)
    __asm__("Fn_71002AB044");
u32 IsReady0EDDA0(EntityBase* e, EntityWorld* world) __asm__("Fn_71000EDDA0");
u64 IsMoving059AD0(EntityBase* e, EntityWorld* world) __asm__("Fn_7100059AD0");

void BlendHeading2AA64C(Self2AA64C* self, EntityWorld* world, Src2AA64C* src, Out2AA64C* out, f32 dt)
    __asm__("fn_71002AA64C");

static inline EntityBase* AliveIn2AA64C(EntityEntry* table, u32 h) {
    if (h == 0xFFFFFFFF)
        return nullptr;
    EntityBase* e = table[h & 0x1FFFF].mEntity;
    if (e && e->mHandle == h && (e->mFlags & 6) == 2)
        return e;
    return nullptr;
}

static inline EntityBase* TypedIn2AA64C(EntityEntry* table, u32 h, u32 type) {
    EntityBase* e = AliveIn2AA64C(table, h);
    if (e && e->GetTypeId() == type && e->GetTypeId() == type)
        return e;
    return nullptr;
}

[[gnu::always_inline]] static inline u32 ParamOf2AA64C(Comp2AA64C* c, u32 key) {
    u32* keys = c->mParamKeys;
    u32* end = keys + c->mParamCount;
    u32* k = keys;
    for (; k != end; k++)
        if (*k == key)
            break;
    const u32* v = k != end ? (const u32*)((u8*)c->mParamValues + ((u8*)k - (u8*)keys)) : &kNoParam2AA64C;
    return *v;
}

static inline Comp2AA64C* CompOf2AA64C(EntityBase* e) {
    return *(Comp2AA64C**)((u8*)e + 0x20);
}

template <class T>
static inline T At2AA64C(const void* p, u32 off) {
    return *(const T*)((const u8*)p + off);
}

// [0, 2 pi)
static inline f32 Wrap2Pi2AA64C(f32 a) {
    f32 r = a - (f32)(s32)(a * kInv2Pi2AA64C) * k2Pi2AA64C;
    if (r < 0.0f)
        r = r + k2Pi2AA64C;
    return r;
}

// ease factor of a ramp value: sin(min(x, 0.25) * 4 * pi / 2) for x > 0
static inline f32 Ease2AA64C(f32 x) {
    x = 0.0f - x >= 0.0f ? 0.0f : x;
    f32 u = x + -0.25f >= 0.0f ? kHalfPi2AA64C : x * 4.0f * kHalfPi2AA64C;
    if (!(fabsf(u) <= kGraphPi)) {
        u = (f32)(s32)(u * kInv2Pi2AA64C) * kNeg2Pi2AA64C + u;
        f32 r = u;
        if (kNegPi2AA64C - u >= 0.0f)
            r = u + k2Pi2AA64C;
        if (u + kNegPi2AA64C >= 0.0f)
            r = u + kNeg2Pi2AA64C;
        u = r;
    }
    f32 u2 = u * u;
    f32 u3 = u * u2;
    f32 u5 = u2 * u3;
    f32 u7 = u2 * u5;
    return u7 * kSin7_2AA64C + (u5 * kSin5_2AA64C + (u3 * kSin3_2AA64C + u * kSin1_2AA64C));
}

// 0x71002AA64C
void BlendHeading2AA64C(Self2AA64C* self, EntityWorld* world, Src2AA64C* src, Out2AA64C* out, f32 dt) {
    Update2AB044(self, world, src, out, dt);
    EntityEntry* table = world->mEntries;
    EntityBase* e = AliveIn2AA64C(table, out->mHandle);
    if (e && ((Ent2AA64C*)e)->GetBaseType() == 0x7AA90231) {
        Comp2AA64C* c = CompOf2AA64C(e);
        bool blocked = false;
        if (EntityBase* p = TypedIn2AA64C(table, ParamOf2AA64C(c, 0x9007569F), 0x9007569F))
            blocked = At2AA64C<u8>(p, 0x266C) || !(IsReady0EDDA0(p, world) & 1);
        if (EntityBase* p = TypedIn2AA64C(table, ParamOf2AA64C(c, 0xAD5E5963), 0xAD5E5963)) {
            s32 st = At2AA64C<s32>(p, 0x114);
            if ((st >= 0 && st < 3) || ((st & ~1) == 4 && At2AA64C<s32>(p, 0x110) == 1))
                blocked = true;
        }
        if (EntityBase* p = TypedIn2AA64C(table, ParamOf2AA64C(c, 0x1D25A83B), 0x1D25A83B)) {
            s32 st = At2AA64C<s32>(p, 0xD0);
            if (st <= 3 && st != -1)
                blocked = true;
        }
        if (EntityBase* p = TypedIn2AA64C(table, ParamOf2AA64C(c, 0x4F1C9890), 0x4F1C9890)) {
            if (At2AA64C<u8>(p, 0x12A))
                blocked = true;
        }
        if (EntityBase* d = TypedIn2AA64C(table, ParamOf2AA64C(c, 0xF29B7124), 0xF29B7124)) {
            bool moving = IsMoving059AD0(d, world) & 1;
            f32 limit = kTimerLimit2AA64C[gTimerMode2AA64C == 0];
            f32 speed = At2AA64C<f32>(d, 0x184);
            f32 held = At2AA64C<f32>(d, 0x188);
            f32 t = self->mTimer + dt;
            t = t - limit >= 0.0f ? limit : t;
            self->mTimer = t;
            u8 st = self->mState;
            bool go = !blocked && moving;
            if (st == 0) {
                st = go ? !(fabsf(speed) < kMinSpeed2AA64C) : 0;
            } else if (st == 1 || st == 2) {
                if (!(speed > 0.0f) || blocked)
                    st = 3;
            } else if (st == 4) {
                if (t >= limit)
                    st = 0;
            } else if (st == 3) {
                if (go) {
                    st = 2;
                } else {
                    self->mHeld = held;
                    st = 4;
                    self->mTimer = 0.0f;
                }
            }
            self->mState = st;
        }
    }

    e = AliveIn2AA64C(table, out->mHandle);
    if (!e || ((Ent2AA64C*)e)->GetBaseType() != 0x7AA90231)
        return;
    EntityBase* d = TypedIn2AA64C(table, ParamOf2AA64C(CompOf2AA64C(e), 0xF29B7124), 0xF29B7124);
    if (!d)
        return;
    f32 r;
    switch (self->mState) {
    case 0:
        out->mHeading = self->mCurrent;
        return;
    case 1: {
        f32 deg = src->mHeading * kRadToDeg2AA64C;
        deg = deg + -2.0f;
        f32 target = Wrap2Pi2AA64C(deg * kGraphDegToRad);
        f32 cur = self->mCurrent;
        r = Wrap2Pi2AA64C((target - cur) * Ease2AA64C(At2AA64C<f32>(d, 0x184)) + cur);
        self->mFrom = r;
        break;
    }
    case 2:
    case 3:
        r = self->mFrom;
        break;
    case 4: {
        f32 from = self->mFrom;
        r = Wrap2Pi2AA64C((src->mHeading - from) * Ease2AA64C(self->mTimer) + from);
        self->mCurrent = r;
        break;
    }
    default:
        r = src->mHeading;
        break;
    }
    out->mHeading = r;
}
