// build-flags: -fno-builtin-memcpy
// One frame of the morph ball death (script UpdateMorphBallDeath, through Fn_7101232938): the ball's
// contact record (+0x140 of the linked 0x21C57D2B entity) tells whether its surface is level with the ball's
// axis; the effect level (the highest of four settings keys whose state value is set) restarts the two effect
// sets on change; listeners run; a fade-in (+0x13FC) and a fade-out (+0x1400) follow the contact; the pose
// (Fn_7100400778) is turned toward the kept rotation (+0x109C) by the fade; the contact's movement
// (+0x140C) is passed to the model (+0x10D0, its parameters set from +0x1354..), the effect group (+0x1110)
// and the effect a listener chain returns (fading with +0x1404); the two effect sets get their weights.
// Names are guesses.
// M: register allocation and block order differ (the original unswitches the model loops). equiv
// (tools/synth/MorphBallDeath3B4C94.py with its MP4_EQUIV_ARITY): REAL-EQUAL, 98 % / 98 %; 21 of 24 mutants caught.
#include <arm_neon.h>

#include "game/EntityWorld.h"
#include "util/FastMath.h"

extern "C" NOCAPTURE void* memcpy(void* dst, const void* src, size_t size);
extern "C" f64 acos(f64);
extern "C" f64 sin(f64);

template <class T>
[[gnu::always_inline]] inline T& AtB(void* p, u32 off) {
    return *(T*)((u8*)p + off);
}

extern const u32 kParamDefaultB __asm__("g_71013CE3C0");  // 0xFFFFFFFF
extern const u32 kNoFlagsB __asm__("g_71013D20EC");       // 0
extern const f32 kTinyB __asm__("g_71013BE960");          // 1e-28
extern const f32 kCos10B __asm__("g_71013BE54C");         // 0.9848
extern const f32 kSin10B __asm__("g_71013BE4B0");         // 0.1736
extern const f32 kStillB __asm__("g_71013BEF94");         // 0.005
extern const f32 kEpsB __asm__("g_71013BEEAC");           // 1e-5
extern const f32 kSameB __asm__("g_71013BEE0C");          // 1e-4

struct Vec3B {
    f32 x, y, z;
};
struct OptVec3B {
    Vec3B mValue;
    bool mHas;  // 0x0C
};
struct Mtx34B {
    f32 m[3][4];
};
struct Vec4B {
    f32 x, y, z, w;
};
struct QuatB {
    f32 w, x, y, z;
};

// a bound member function in a listener list (next +0x10)
struct ListenerB;
struct NodeB {
    u8 _00[0x10];
    NodeB* mNext;  // 0x10
    ListenerB* mObj;  // 0x18
    u64 mFn;          // 0x20 (a member function pointer: address or vtable offset, adjustment)
    s64 mAdj;         // 0x28
};
template <class R, class... A>
[[gnu::always_inline]] inline R CallNodeB(NodeB* n, A... args) {
    void* obj = (u8*)n->mObj + (n->mAdj >> 1);
    u64 fn = n->mFn;
    if (n->mAdj & 1)
        fn = *(u64*)(*(u8**)obj + fn);
    return ((R(*)(void*, A...))fn)(obj, args...);
}

struct LastB {
    void* mPtr;
    bool mFlag;
};

struct CtxSetB {
    void* mSelf;
    EntityWorld* mWorld;
};
struct CtxApplyB {
    void* mSelf;          // 0x00
    Vec3B* mLocal;        // 0x08
    OptVec3B* mDelta;     // 0x10
    f32* mStep;           // 0x18
    Mtx34B* mPose;        // 0x20
    EntityWorld* mWorld;  // 0x28
};
struct NoneB {
    u8 _00[0x30];
    bool mHas;  // 0x30
};

void ResetSetB(CtxSetB* ctx, void* set, void* desc) __asm__("_Z10Init77438CP9Obj77438CPhS1_");  // 0x710077438C
void ProbeB(void* self, EntityWorld* world, Vec3B* local) __asm__("Fn_71007C76E0");           // 0x71007C76E0
void FlagChangedB(void* self, EntityWorld* world) __asm__("Fn_71007C7264");                      // 0x71007C7264
Mtx34B PoseB(void* self, EntityWorld* world) __asm__("Fn_7100400778");                           // 0x7100400778
QuatB RotationToQuatB(const Mtx34B* m) __asm__("_Z14RotationToQuatRK8Matrix34");                 // 0x7100088B58
void SetColorB(void* fx, void* idx, void* value) __asm__("Fn_71004182F8");                       // 0x71004182F8
void SetFloatB(void* fx, void* idx, f32 value) __asm__("Fn_710011D5C0");                         // 0x710011D5C0
void SetIntB(void* fx, void* idx, u32 value) __asm__("Fn_7100580C20");                           // 0x7100580C20
void SetVecB(void* fx, void* idx, void* value) __asm__("Fn_7100350DB4");                         // 0x7100350DB4
u32 RunJobsB(void* model) __asm__("_Z15RunJobsOf22F6C0P15JobTarget22F6C0");                    // 0x710022F6C0
void FreeB(void* p) __asm__("Fn_71000FBF14");                                                   // 0x71000FBF14
void ApplySetB(CtxApplyB* ctx, void* set, f32 weight) __asm__("Fn_71012340C4");                  // 0x71012340C4

void MorphBallDeath3B4C94(void* self, EntityWorld* world, f32 dt) __asm__("fn_71003B4C94");

template <class R, class... A>
[[gnu::always_inline]] inline R VCallB(void* obj, u32 off, A... args) {
    return (*(R(**)(void*, A...))(*(u8**)obj + off))(obj, args...);
}

[[gnu::always_inline]] inline u32 ParamB(void* comp, u32 key) {
    u32* keys = AtB<u32*>(comp, 0xF0);
    s32 n = AtB<s32>(comp, 0xE8);
    u32* end = keys + n;
    u32* k = keys;
    if (n != 0) {
        for (; k != end; k++)
            if (*k == key)
                break;
    }
    const u32* v = k != end ? (const u32*)((u8*)AtB<u32*>(comp, 0xB0) + ((u8*)k - (u8*)keys)) : &kParamDefaultB;
    return *v;
}

[[gnu::always_inline]] inline EntityBase* OnceB(EntityWorld* world, u32 handle, u32 type) {
    EntityBase* e;
    if (handle == 0xFFFFFFFF || !(e = world->mEntries[handle & 0x1FFFF].mEntity) || e->mHandle != handle ||
        (e->mFlags & 6) != 2 || e->GetTypeId() != type)
        e = nullptr;
    return e;
}

// a record of the world's pool (+0x50 of world+0x6F0268) by its handle
[[gnu::always_inline]] inline u8* RecordB(u8* pool, u32 h) {
    if (h == 0xFFFFFFFF)
        return nullptr;
    u8* r = ((u8**)(pool + 0x10))[h & 0x7FF];
    if (!r || AtB<u32>(r, 0) != h)
        return nullptr;
    return r;
}

// the value slot of a model parameter (table +0x120: entries +0x18 of 8 bytes, slot index at +4; values +0x128)
[[gnu::always_inline]] inline u8* ParamSlotB(void* mdl, s16 i) {
    u8* t = AtB<u8*>(mdl, 0x120);
    return AtB<u8*>(mdl, 0x128) + (AtB<u32>(AtB<u8*>(t, 0x18) + i * 8, 4) & 0x7FF) * 4;
}

[[gnu::always_inline]] inline bool CanNormalizeB(const Vec3B& v) {
    return IsFinite(v.x) && IsFinite(v.y) && IsFinite(v.z) && !(v.x * v.x + v.y * v.y + v.z * v.z < kTinyB);
}
[[gnu::always_inline]] inline Vec3B SafeNormalizedB(const Vec3B& v) {
    if (!CanNormalizeB(v))
        return {0.0f, 0.0f, 0.0f};
    float32x4_t q = vcombine_f32(vset_lane_f32(v.y, vdup_n_f32(v.x), 1), vset_lane_f32(v.z, vdup_n_f32(0.0f), 0));
    float32x2_t lo = vget_low_f32(q);
    float32x2_t hi = vget_high_f32(q);
    float32x2_t s = vadd_f32(vmul_f32(hi, hi), vmul_f32(lo, lo));
    s = vpadd_f32(s, s);
    float32x2_t e = vrsqrte_f32(s);
    e = vmul_f32(e, vrsqrts_f32(s, vmul_f32(e, e)));
    e = vmul_f32(e, vrsqrts_f32(s, vmul_f32(e, e)));
    q = vmulxq_lane_f32(q, e, 0);
    return {vgetq_lane_f32(q, 0), vgetq_lane_f32(q, 1), vgetq_lane_f32(q, 2)};
}

// a settings key whose state value is set (entries of 20 bytes sorted by key, values of 0x18 bytes)
[[gnu::always_inline]] inline bool LevelOnB(u8* states, u32 key) {
    if (key == 0x1344B4AA)
        return false;
    u8* data = AtB<u8*>(states, 0x50);
    u8* end = data + AtB<s32>(states, 0x48) * 20;
    u8* first = data;
    s64 len = (end - data) / 20;
    while (len > 0) {
        s64 half = len >> 1;
        u8* m = first + half * 20;
        if (AtB<u32>(m, 0) < key) {
            first = m + 20;
            len = len - half - 1;
        } else {
            len = half;
        }
    }
    if (first == end || key < AtB<u32>(first, 0))
        return false;
    u8* values = AtB<u8*>(states, 0x60);
    if (!values)
        return false;
    return *(f32*)(values + (first - data) / 20 * 0x18) > 0.0f;
}

[[gnu::always_inline]] inline void SetRotB(Mtx34B* m, const float32x4_t& q) {
    f32 w = vgetq_lane_f32(q, 0), x = vgetq_lane_f32(q, 1), y = vgetq_lane_f32(q, 2), z = vgetq_lane_f32(q, 3);
    f32 x2 = x + x;
    f32 y2 = y + y;
    f32 z2 = z + z;
    f32 xx = x2 * x;
    f32 yy = y2 * y;
    f32 wx = x2 * w;
    f32 wy = y2 * w;
    f32 xy = x2 * y;
    f32 xz = x2 * z;
    f32 yz = y2 * z;
    f32 wz = z2 * w;
    f32 zz = z2 * z;
    m->m[0][0] = 1.0f - yy - zz;
    m->m[0][1] = xy - wz;
    m->m[0][2] = xz + wy;
    m->m[1][0] = xy + wz;
    m->m[1][1] = 1.0f - xx - zz;
    m->m[1][2] = yz - wx;
    m->m[2][0] = xz - wy;
    m->m[2][1] = wx + yz;
    m->m[2][2] = 1.0f - xx - yy;
}

// normalized interpolation from a to b, spherical when they are apart; the short way
[[gnu::always_inline]] inline float32x4_t SlerpB(const QuatB& a, const QuatB& b, f32 t) {
    f32 dot = a.w * b.w + a.x * b.x + a.y * b.y + a.z * b.z;
    f32 t0 = 1.0f - t;
    f32 t1 = t;
    if (__builtin_fabsf(dot) < 0.9921875f) {
        f64 d = __builtin_fabsf(dot);
        f64 c = -1.0 - d >= 0.0 ? -1.0 : d;
        f64 clamped = c - 1.0 >= 0.0 ? 1.0 : c;
        f64 omega = acos(clamped);
        f64 s = sin(omega);
        f32 sb = (f32)sin(omega * (f64)t);
        f32 sa = (f32)sin(omega * (f64)t0);
        t0 = (f32)((1.0 / s) * (f64)sa);
        t1 = (f32)((1.0 / s) * (f64)sb);
    }
    t1 = dot >= 0.0f ? t1 : -t1;
    float32x4_t qa = {a.w, a.x, a.y, a.z};
    float32x4_t qb = {b.w, b.x, b.y, b.z};
    float32x4_t v = vmulq_n_f32(qa, t0);
    v = vmlaq_n_f32(v, qb, t1);
    float32x4_t sq = vmulq_f32(v, v);
    float32x2_t sum = vadd_f32(vget_high_f32(sq), vget_low_f32(sq));
    sum = vpadd_f32(sum, sum);
    float32x2_t e = vrsqrte_f32(sum);
    e = vmul_f32(e, vrsqrts_f32(sum, vmul_f32(e, e)));
    e = vmul_f32(e, vrsqrts_f32(sum, vmul_f32(e, e)));
    return vmulxq_lane_f32(v, e, 0);
}

// the models of an effect group (+0x30, count +0x28) wait for their jobs, then get the movement
[[gnu::always_inline]] inline void WaitModelsB(void* g) {
    for (s32 i = 0, n = AtB<s32>(g, 0x28); i < n; i++) {
        void* m = **(void***)(AtB<u8*>(g, 0x30) + 8 * i);
        if (__atomic_load_n(&AtB<u8>(m, 0x178), __ATOMIC_ACQUIRE) & 1)
            RunJobsB(m);
    }
}
[[gnu::always_inline]] inline void MoveModelsB(void* g, OptVec3B* delta) {
    WaitModelsB(g);
    for (s32 i = 0, n = AtB<s32>(g, 0x28); i < n; i++) {
        void* m = **(void***)(AtB<u8*>(g, 0x30) + 8 * i);
        if (delta->mHas)
            VCallB<void>(m, 0x120, delta);
        else if (AtB<bool>(m, 0xAC))
            VCallB<void>(m, 0x128);
    }
}

[[gnu::always_inline]] inline f32 Clamp01B(f32 v) {
    v = 0.0f - v >= 0.0f ? 0.0f : v;
    return v - 1.0f >= 0.0f ? 1.0f : v;
}

// 0x71003B4C94
void MorphBallDeath3B4C94(void* self, EntityWorld* world, f32 dt) {
    u8* w = (u8*)world + 0x6F0268;
    f32 step = dt;
    if (!AtB<bool>(self, 0x2698))
        step = AtB<f32>(AtB<u8*>(w, 0x78), 4);
    Vec3B local = {0.0f, 0.0f, 0.0f};
    bool level = false;
    if (EntityBase* e = FindTypedEntity(world, ParamB(AtB<void*>(self, 0x20), 0x21C57D2B), 0x21C57D2B)) {
        u8* pool = AtB<u8*>(w, 0x50);
        if (u8* rec = pool ? RecordB(pool, e->mLinkHandle) : nullptr) {
            local = AtB<Vec3B>(rec, 0x84);
            Vec3B n = AtB<Vec3B>(rec, 0x90);
            f32* up = AtB<f32*>(AtB<void*>(self, 0x20), 0x38);
            Vec3B nn = SafeNormalizedB(n);
            if (__builtin_fabsf(up[0] * nn.x + up[4] * nn.y + up[8] * nn.z) >= kCos10B) {
                level = true;
            } else if (__builtin_fabsf(n.x) < kStillB && __builtin_fabsf(n.y) < kStillB &&
                       __builtin_fabsf(n.z) < kStillB && CanNormalizeB(local)) {
                Vec3B ln = SafeNormalizedB(local);
                level = __builtin_fabsf(up[0] * ln.x + up[4] * ln.y + up[8] * ln.z) <= kSin10B;
            }
        }
    }
    // the effect level
    {
        u8* states = *(u8**)(AtB<u8*>(AtB<u8*>(world, 0x10), 8) + 0x7F5F0);
        u8* st = AtB<u8*>(self, 0x30);
        s32 lv = LevelOnB(states, AtB<u32>(st, 0x7D4))   ? 4
                 : LevelOnB(states, AtB<u32>(st, 0x7C0)) ? 3
                 : LevelOnB(states, AtB<u32>(st, 0x7AC)) ? 2
                 : LevelOnB(states, AtB<u32>(st, 0x798)) ? 1
                                                         : 0;
        if (AtB<s32>(self, 0x1118) != lv) {
            AtB<s32>(self, 0x1118) = lv;
            CtxSetB c = {self, world};
            ResetSetB(&c, (u8*)self + 0x1120, st + 0x4E8);
            ResetSetB(&c, (u8*)self + 0x11D8, AtB<u8*>(self, 0x30) + 0x5EC);
        }
    }
    ProbeB(self, world, &local);
    for (NodeB* n = AtB<NodeB*>(self, 0x1A0); n;) {
        NodeB* next = n->mNext;
        CallNodeB<void>(n, world, step);
        n = next;
    }
    {
        bool on = true;
        if (u8* mask = AtB<u8*>(AtB<u8*>(AtB<u8*>(w, 0x30), 8), 0x190)) {
            u8* r = *(u8**)w;
            const u32* hp = &kParamDefaultB;
            if (AtB<s32>(r, 0x94) != 0) {
                u64 i = AtB<u64>(r, 0x80);
                u64 c = (u64)(s64)AtB<s32>(r, 0x90);
                hp = AtB<u32*>(r, 0x78) + (i >= c ? i - c : i);
            }
            const u32* flags = &kNoFlagsB;
            if (EntityBase* e = OnceB(world, *hp, 0x3BBBE401))
                flags = &AtB<u32>(AtB<void*>(e, 0x30), 0x18);
            on = (AtB<u32>(mask, 0x710) & *flags) != 0;
        }
        if (AtB<bool>(self, 0x2693) != on) {
            AtB<bool>(self, 0x2693) = on;
            FlagChangedB(self, world);
        }
    }
    Mtx34B pose = PoseB(self, world);
    Mtx34B pose0;
    memcpy(&pose0, &pose, sizeof(pose0));
    // the fades
    bool in = false;
    f32 fin;
    if (level) {
        bool any = AtB<bool>(self, 0x266F);
        if (!any) {
            for (NodeB* n = AtB<NodeB*>(self, 0x1E8); n;) {
                NodeB* next = n->mNext;
                if (CallNodeB<u32>(n, world) & 1) {
                    any = true;
                    break;
                }
                n = next;
            }
        }
        if (any) {
            f32 v = step + AtB<f32>(self, 0x13FC);
            fin = v - 0.5f >= 0.0f ? 0.5f : v;
            AtB<f32>(self, 0x13FC) = fin;
            in = true;
        }
    }
    f32 fout;
    if (in) {
        f32 v = AtB<f32>(self, 0x1400) - step;
        fout = 0.0f - v >= 0.0f ? 0.0f : v;
    } else {
        f32 v = AtB<f32>(self, 0x13FC) - step;
        v = 0.0f - v >= 0.0f ? 0.0f : v;
        fin = v - 0.5f >= 0.0f ? 0.5f : v;
        AtB<f32>(self, 0x13FC) = fin;
        Vec3B l = local;
        f32 len = FastSqrt(l.y * l.y + l.x * l.x + l.z * l.z);
        if (len >= AtB<f32>(AtB<void*>(self, 0x30), 0xBC)) {
            fout = step + AtB<f32>(self, 0x1400);
        } else {
            f32 v2 = AtB<f32>(self, 0x1400) - step;
            fout = 0.0f - v2 >= 0.0f ? 0.0f : v2;
        }
    }
    fout = fout - 0.5f >= 0.0f ? 0.5f : fout;
    AtB<f32>(self, 0x1400) = fout;
    f32 kin = Clamp01B(fin + fin);
    f32 kout = Clamp01B(fout + fout);
    // the pose turns toward the kept rotation
    {
        QuatB& kept = AtB<QuatB>(self, 0x109C);
        bool& has = AtB<bool>(self, 0x10AC);
        if (in) {
            if (__builtin_fabsf(kin - 1.0f) < kEpsB) {
                kept = RotationToQuatB(&pose);
                if (!has)
                    has = true;
            } else if (has) {
                QuatB q = RotationToQuatB(&pose);
                SetRotB(&pose, SlerpB(kept, q, kin));
            }
        } else if (has) {
            if (__builtin_fabsf(kin) < kEpsB) {
                has = false;
            } else {
                QuatB q = RotationToQuatB(&pose);
                SetRotB(&pose, SlerpB(q, kept, kin));
            }
        }
    }
    // the contact's movement
    OptVec3B delta;
    delta.mHas = false;
    if (EntityBase* e = FindTypedEntity(world, ParamB(AtB<void*>(self, 0x20), 0x21C57D2B), 0x21C57D2B)) {
        u8* pool = AtB<u8*>(w, 0x50);
        if (u8* rec = pool ? RecordB(pool, e->mLinkHandle) : nullptr) {
            OptVec3B& prev = AtB<OptVec3B>(self, 0x140C);
            u32 ph = AtB<u32>(rec, 0x138);
            u8* rec2 = RecordB(pool, ph);
            if (!rec2) {
                prev.mHas = false;
                AtB<u32>(self, 0x141C) = 0xFFFFFFFF;
            } else {
                Vec3B p = {(f32)(AtB<f64>(rec2, 0x28) - AtB<f64>(rec2, 0x120)),
                           (f32)(AtB<f64>(rec2, 0x30) - AtB<f64>(rec2, 0x128)),
                           (f32)(AtB<f64>(rec2, 0x38) - AtB<f64>(rec2, 0x130))};
                if (prev.mHas && AtB<u32>(self, 0x141C) == ph) {
                    Vec3B q = prev.mValue;
                    if (!(__builtin_fabsf(p.x - q.x) < kSameB && __builtin_fabsf(p.y - q.y) < kSameB &&
                          __builtin_fabsf(p.z - q.z) < kSameB)) {
                        delta.mValue = {p.x - q.x, p.y - q.y, p.z - q.z};
                        if (!delta.mHas)
                            delta.mHas = true;
                        prev.mValue = p;
                    }
                } else {
                    prev.mValue = p;
                    if (!prev.mHas)
                        prev.mHas = true;
                    AtB<u32>(self, 0x141C) = AtB<u32>(rec, 0x138);
                }
            }
        }
    }
    // the model and its parameters
    if (void* mdl = AtB<void*>(self, 0x10D0)) {
        if (AtB<void*>(mdl, 0x120)) {
            do {
#define PARAM_B(idx, T, val)                         \
    if (AtB<s16>(self, idx) != -1) {                 \
        *(T*)ParamSlotB(mdl, AtB<s16>(self, idx)) = val; \
        if (!AtB<void*>(mdl, 0x120))                 \
            break;                                   \
    }
                PARAM_B(0x1340, Vec4B, AtB<Vec4B>(self, 0x1354))
                PARAM_B(0x1342, f32, AtB<f32>(self, 0x1364))
                PARAM_B(0x1344, f32, AtB<f32>(self, 0x1368))
                PARAM_B(0x1346, f32, AtB<f32>(self, 0x136C))
                PARAM_B(0x1348, f32, AtB<f32>(self, 0x1370))
                PARAM_B(0x134A, f32, AtB<f32>(self, 0x1374))
                PARAM_B(0x134C, f32, AtB<f32>(self, 0x1378))
                PARAM_B(0x134E, u32, AtB<u32>(self, 0x137C))
                PARAM_B(0x1350, u32, AtB<u32>(self, 0x1380))
                if (AtB<s16>(self, 0x1352) != -1)
                    *(Vec3B*)ParamSlotB(mdl, AtB<s16>(self, 0x1352)) = AtB<Vec3B>(self, 0x1384);
#undef PARAM_B
            } while (0);
        }
        mdl = AtB<void*>(self, 0x10D0);
        if (delta.mHas)
            VCallB<void>(mdl, 0x120, &delta);
        else if (AtB<bool>(mdl, 0xAC))
            VCallB<void>(mdl, 0x128);
        Vec3B t = {pose0.m[0][3], pose0.m[1][3], pose0.m[2][3]};
        VCallB<void>(AtB<void*>(self, 0x10D0), 0x100, &t);
        VCallB<void>(AtB<void*>(self, 0x10D0), 0x30, (f64)step, 1);
    }
    // the effect a listener chain returns: shown while the chain says so, faded out after
    LastB last = {nullptr, false};
    if (NodeB* n = AtB<NodeB*>(self, 0x200)) {
        for (; n->mNext; n = n->mNext)
            CallNodeB<LastB>(n, world);
        last = CallNodeB<LastB>(n, world);
    }
    void* fx2 = last.mPtr;
    bool& shown = AtB<bool>(self, 0x1408);
    if (!last.mFlag) {
        if (shown) {
            f32 v = AtB<f32>(self, 0x1404) - step;
            v = 0.0f - v >= 0.0f ? 0.0f : v;
            AtB<f32>(self, 0x1404) = v;
            if (__builtin_fabsf(v) < kEpsB) {
                shown = false;
                if (fx2)
                    VCallB<void>(fx2, 0x30, 2);
            }
        }
    } else {
        if (!shown) {
            AtB<f32>(self, 0x1404) = 0.0f;
            shown = true;
            if (fx2) {
                void* ref = AtB<void*>(*(u8**)w, 0x820);
                if (ref)
                    __atomic_add_fetch(&AtB<s32>(ref, 0x30), 1, __ATOMIC_SEQ_CST);
                NoneB none;
                none.mHas = false;
                VCallB<void>(fx2, 0x28, AtB<void*>(self, 0x20), world, 1, &ref, 1, 0, &none);
                if (ref && __atomic_sub_fetch(&AtB<s32>(ref, 0x30), 1, __ATOMIC_SEQ_CST) <= 0)
                    FreeB(ref);
            }
        }
        f32 v = step + AtB<f32>(self, 0x1404);
        AtB<f32>(self, 0x1404) = v - 0.5f >= 0.0f ? 0.5f : v;
    }
    f32 kfx = Clamp01B(AtB<f32>(self, 0x1404) + AtB<f32>(self, 0x1404));
    f32 keep = shown ? 1.0f - kfx : 1.0f;
    if (void* fx = AtB<void*>(self, 0x1110)) {
        AtB<f32>(self, 0x13B0) = kin * keep;
        SetColorB(fx, (u8*)self + 0x1390, (u8*)self + 0x13A4);
        SetFloatB(fx, (u8*)self + 0x1392, AtB<f32>(self, 0x13B4));
        SetFloatB(fx, (u8*)self + 0x1394, AtB<f32>(self, 0x13B8));
        SetFloatB(fx, (u8*)self + 0x1396, AtB<f32>(self, 0x13BC));
        SetFloatB(fx, (u8*)self + 0x1398, AtB<f32>(self, 0x13C0));
        SetFloatB(fx, (u8*)self + 0x139A, AtB<f32>(self, 0x13C4));
        SetFloatB(fx, (u8*)self + 0x139C, AtB<f32>(self, 0x13C8));
        SetIntB(fx, (u8*)self + 0x139E, AtB<u32>(self, 0x13CC));
        SetIntB(fx, (u8*)self + 0x13A0, AtB<u32>(self, 0x13D0));
        SetVecB(fx, (u8*)self + 0x13A2, (u8*)self + 0x13D4);
        MoveModelsB(AtB<void*>(self, 0x1110), &delta);
        VCallB<void>(AtB<void*>(self, 0x1110), 0x20, step, &pose0, world, 1);
    }
    if (shown && fx2) {
        MoveModelsB(fx2, &delta);
        AtB<f32>(fx2, 0x108) = 1.0f;
        AtB<f32>(fx2, 0x10C) = 1.0f;
        AtB<f32>(fx2, 0x110) = 1.0f;
        AtB<f32>(fx2, 0x114) = kfx;
        VCallB<void>(fx2, 0x20, dt, &pose, world, 1);
    }
    {
        CtxApplyB c = {self, &local, &delta, &step, &pose, world};
        ApplySetB(&c, (u8*)self + 0x1120, kin * keep);
        ApplySetB(&c, (u8*)self + 0x11D8, kout * keep);
    }
    for (NodeB* n = AtB<NodeB*>(self, 0x1B8); n;) {
        NodeB* next = n->mNext;
        CallNodeB<void>(n, world, step);
        n = next;
    }
}
