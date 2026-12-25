// One step of an aim controller (callers: animation update): locks the world through the controller's weak view
// (+0x60); without a world the context's bits are cleared. When the controller is active (+0x1C kind 0xD8, +0x134
// >= 1, +0x138 <= 0) and its target (by name hash 0x640E91F1, type 0x528C1159) is not excluded by the definition
// (+0x30: sorted keys +0x2E0 / +0x240, flags +0x328), it takes the two node matrices (+0x13C / +0x140 of the
// context's skeleton) and evaluates them (Init1D0AA0) — against the last matrices (+0x90 / +0xC0) as well while the
// node stayed within the distance (+0x580) and angle (+0x57C) — limits the result (+0x584), shapes it by the
// input (type 0x5148C30E, +0x350 vcall +0x50) through the curve +0x348 (clamped / wrapped, then 1 - (1 - y)^2) and
// the controller (+0x70), and hands it on (Fn_71001D0374, Fn_71001D00D8). Otherwise the fallback
// (Fn_71001CFE9C) runs, else the matrices and bits are reset. Always returns true. Names are guesses.
// M: tools/synth/FnCF1DC.py, equiv.py --real --no-step-in --native 0x710001A5B0,0x71001CFD70: REAL-EQUAL (84 % / 86 %)
// with the stack buffer window at 8 bytes (other locals past the 8-byte result) and without the x1 return note
// (a callee's leftover; the only caller is virtual and tests w0). Then 18 of 19 executed mutations differ.
#include "audio/Curve.h"
#include "util/FastMath.h"
#include "util/SharedHandle.h"
#include "world/ObjectTable.h"

extern "C" f32 acosf(f32);
extern "C" f32 powf(f32, f32);

template <class T>
[[gnu::always_inline]] static inline T& AtCF1DC(const void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

struct Matrix34CF1DC {
    f32 m[12];
};

struct OptCF1DC {
    f32 mValue;
    bool mHas;
};

struct WeakViewCF1DC {
    void* a;
    void* b;
};

class ControllerCF1DC {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void SetScale(f32 v);  // 0x20
    virtual void Unk28();
    virtual void Begin(f32 v);  // 0x30
    virtual void Unk38();
    virtual void Unk40();
    virtual void Unk48();
    virtual f32 Value();  // 0x50
    virtual void Unk58();
    virtual void Reset(f32 v);  // 0x60
};

class InputCF1DC {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Unk40();
    virtual void Unk48();
    virtual f32 Value();  // 0x50
};

// what the evaluation sees
struct EvalCF1DC {
    u8* mSelf;
    u8* mWorld;
    void* mA;
    void* mB;
    u32* mId;
};

extern const Matrix34CF1DC g_71013C0168 __asm__("g_71013C0168");  // identity
extern const u32 g_71013CE3C0 __asm__("g_71013CE3C0");
extern const f32 g_71013BEEAC __asm__("g_71013BEEAC");
extern const f32 g_71013BED94 __asm__("g_71013BED94");
extern const f32 g_71013BE478 __asm__("g_71013BE478");
extern const s32 g_7101826D70 __asm__("g_7101826D70");

void LockWeakViewCF1DC(SharedHandle* out, u32 unused, WeakViewCF1DC view) __asm__(
    "_Z12LockWeakViewP12SharedHandlePv8WeakView");
s32 FindNamedCF1DC(u8* self, u8* names, u32 nameHash, u32 typeHash) __asm__("Fn_7100065570");
const u32* DefaultKeyCF1DC() __asm__("Fn_71001CFE90");
bool FallbackCF1DC(u8* self, u8* world, u8* ctx) __asm__("Fn_71001CFE9C");
void* PartACF1DC(WorldObject* target, u8* world) __asm__("Fn_71001CFF70");
void* PartBCF1DC(WorldObject* target, u8* world) __asm__("Fn_71001D0024");
Matrix34CF1DC NodeMatrixCF1DC(const u8* node, u32 id) __asm__("_Z15NodeMatrixA7714PKhj");
OptCF1DC EvaluateCF1DC(EvalCF1DC* e, const Matrix34CF1DC* a, const Matrix34CF1DC* b) __asm__(
    "_Z10Init1D0AA0P9Obj1D0AA0PhS1_");
void ApplyCF1DC(u8* self, u8* world, OptCF1DC* result) __asm__("_Z13Fn_71001D0374P9Obj1D0374PhS1_");
void FinishCF1DC(u8* self, u8* ctx, f32 value) __asm__("Fn_71001D00D8");

bool Fn_71001CF1DC(u8* self, u8* ctx) __asm__("Fn_71001CF1DC");

[[gnu::always_inline]] static inline const u32* LookupCF1DC(u8* set, u32 hash) {
    s32 n = AtCF1DC<s32>(set, 0xE8);
    u32* keys = AtCF1DC<u32*>(set, 0xF0);
    u32* it = keys;
    for (; it != keys + n; it++) {
        if (*it == hash)
            break;
    }
    if (it == keys + n)
        return &g_71013CE3C0;
    return (u32*)((u8*)AtCF1DC<u32*>(set, 0xB0) + ((u8*)it - (u8*)keys));
}

[[gnu::always_inline]] static inline void ResetBitsCF1DC(u8* ctx) {
    s32 n = AtCF1DC<s32>(AtCF1DC<u8*>(ctx, 0x48), 0x30) + 0x1F;
    if (n >= 0x20) {
        for (u64 k = 0; k < (u64)((u32)n >> 5) * 4; k += 4)
            *(u32*)(AtCF1DC<u8*>(ctx, 0x60) + k) = 0;
    }
    AtCF1DC<u16>(ctx, 0x70) = 0;
    AtCF1DC<u8>(ctx, 0x72) = 0;
}

[[gnu::always_inline]] static inline void FailCF1DC(u8* self, u8* world, u8* ctx) {
    if (FallbackCF1DC(self, world, ctx))
        return;
    if (ControllerCF1DC* c = AtCF1DC<ControllerCF1DC*>(self, 0x70))
        c->Reset(0.0f);
    AtCF1DC<Matrix34CF1DC>(self, 0x90) = g_71013C0168;
    AtCF1DC<Matrix34CF1DC>(self, 0xC0) = g_71013C0168;
    ResetBitsCF1DC(ctx);
}

[[gnu::always_inline]] static inline f32 ClampUnitCF1DC(f32 x) {
    x = -1.0f - x >= 0.0f ? -1.0f : x;
    return x + -1.0f >= 0.0f ? 1.0f : x;
}

// 0x71001CF1DC
bool Fn_71001CF1DC(u8* self, u8* ctx) {
    if (!self) {
        ResetBitsCF1DC(ctx);
        return true;
    }
    u8* world;
    {
        alignas(8) u8 hbuf[sizeof(SharedHandle)];
        SharedHandle* h = (SharedHandle*)hbuf;
        LockWeakViewCF1DC(h, 0, AtCF1DC<WeakViewCF1DC>(self, 0x60));
        world = (u8*)h->mObject;
        h->~SharedHandle();
    }
    if (!world) {
        ResetBitsCF1DC(ctx);
        return true;
    }
    if ((AtCF1DC<u8>(self, 0x1C) & 0xF8) != 0xD8 || AtCF1DC<s32>(self, 0x134) < 1 || AtCF1DC<s32>(self, 0x138) > 0) {
        FailCF1DC(self, world, ctx);
        return true;
    }
    u8* def = AtCF1DC<u8*>(self, 0x30);
    ObjectTable* table = (ObjectTable*)world;
    const u32* key = nullptr;
    s32 tid = FindNamedCF1DC(self, world + 0x38, 0x640E91F1, 0x528C1159);
    if (tid != -1) {
        WorldObject* t = table->mSlots[tid & 0x1FFFF].mObject;
        if (t && t->mId == (u32)tid && (t->mFlags & 6) == 2 && t->GetTypeHash() == 0x528C1159)
            key = (const u32*)((u8*)t + 0x38);
    }
    if (!key)
        key = DefaultKeyCF1DC();
    {
        u32* keys = AtCF1DC<u32*>(def, 0x2E0);
        s64 n = AtCF1DC<s32>(def, 0x240);
        u32* end = keys + n;
        u32 k = *key;
        u32* it = keys;
        if (n >= 1) {
            s64 len = n & 0x3FFFFFFFFFFFFFFF;
            do {
                s64 half = (u64)len >> 1;
                if (it[half] < k) {
                    it += half + 1;
                    len = len + ~half;
                } else {
                    len = half;
                }
            } while (len > 0);
        }
        if (it != end && *it <= k) {
            u8* flags = AtCF1DC<u8*>(def, 0x328);
            if (flags && flags[it - keys]) {
                FailCF1DC(self, world, ctx);
                return true;
            }
        }
    }
    u8* set = AtCF1DC<u8*>(self, 0x20);
    u8* skeleton = AtCF1DC<u8*>(ctx, 0x40);
    OptCF1DC result;
    result.mHas = false;
    ControllerCF1DC** ctrl = &AtCF1DC<ControllerCF1DC*>(self, 0x70);
    bool shaped = false;
    if (WorldObject* t = table->Find(*LookupCF1DC(set, 0x21C57D2B), 0x21C57D2B)) {
        void* a = AtCF1DC<void*>(self, 0x118);
        if (!a)
            a = PartACF1DC(t, world);
        void* b = AtCF1DC<void*>(self, 0x108);
        if (!b)
            b = PartBCF1DC(t, world);
        u32 id = AtCF1DC<u32>(t, 0x140);
        EvalCF1DC ev = {self, world, a, b, &id};
        Matrix34CF1DC m1 = NodeMatrixCF1DC(skeleton, AtCF1DC<u32>(self, 0x13C));
        Matrix34CF1DC m2 = NodeMatrixCF1DC(skeleton, AtCF1DC<u32>(self, 0x140));
        Matrix34CF1DC c1 = m1;
        Matrix34CF1DC c2 = m2;
        Matrix34CF1DC& prev1 = AtCF1DC<Matrix34CF1DC>(self, 0x90);
        Matrix34CF1DC& prev2 = AtCF1DC<Matrix34CF1DC>(self, 0xC0);
        u8* d = AtCF1DC<u8*>(self, 0x30);
        f32 eps = g_71013BEEAC;
        bool near = false;
        f32 range = AtCF1DC<f32>(d, 0x580);
        if (!(__builtin_fabsf(range) < eps)) {
            f32 dx = prev1.m[3] - c1.m[3];
            f32 dy = prev1.m[7] - c1.m[7];
            f32 dz = prev1.m[11] - c1.m[11];
            if (dx * dx + dy * dy + dz * dz <= range * range) {
                f32 maxAngle = AtCF1DC<f32>(d, 0x57C);
                if (!(__builtin_fabsf(maxAngle) < eps)) {
                    near = true;
                    f32 ax = c1.m[2], ay = c1.m[6], az = c1.m[10];
                    f32 thr = maxAngle * g_71013BED94 * g_71013BE478;
                    f32 bx = prev1.m[2], by = prev1.m[6], bz = prev1.m[10];
                    f32 la2 = ay * ay + ax * ax + az * az;
                    f32 angle = 0.0f;
                    f32 la = FastSqrt(la2);
                    f32 lb2 = by * by + bx * bx + bz * bz;
                    if (lb2 > 0.0f && la > 1.1920929e-7f) {
                        f32 lb = lb2 * FastRsqrt(lb2);
                        if (lb > 1.1920929e-7f) {
                            f32 dot = ax * bx + ay * by + az * bz;
                            angle = acosf(ClampUnitCF1DC(dot / (la * lb)));
                        }
                    }
                    if (__builtin_fabsf(0.0f - angle) < thr) {
                        c1 = prev1;
                        c2 = prev2;
                        OptCF1DC r1 = EvaluateCF1DC(&ev, &m1, &m2);
                        OptCF1DC r2 = EvaluateCF1DC(&ev, &c1, &c2);
                        if (r1.mHas && !(r2.mHas && r2.mValue > r1.mValue)) {
                            result = r2;
                        } else {
                            result = r1;
                            prev1 = m1;
                            prev2 = m2;
                        }
                        goto evaluated;
                    }
                    prev1 = c1;
                    prev2 = c2;
                    result = EvaluateCF1DC(&ev, &m1, &m2);
                    goto evaluated;
                }
            }
        }
        (void)near;
        prev1 = m1;
        prev2 = m2;
        result = EvaluateCF1DC(&ev, &m1, &m2);
    evaluated:
        if (result.mHas) {
            f32 v = result.mValue;
            f32 limit = AtCF1DC<f32>(AtCF1DC<u8*>(self, 0x30), 0x584);
            if (limit > 0.0f) {
                result.mHas = true;
                v = v - limit >= 0.0f ? limit : v;
                result.mValue = v;
            }
            f32 in = 0.0f;
            if (WorldObject* i = table->Find(*LookupCF1DC(AtCF1DC<u8*>(self, 0x20), 0x5148C30E), 0x5148C30E))
                in = ClampUnitCF1DC(__builtin_fabsf(AtCF1DC<InputCF1DC*>(i, 0x350)->Value()));
            u8* dd = AtCF1DC<u8*>(self, 0x30);
            f32 y = EvaluateCurveRaw(dd + 0x348, in, nullptr);
            s8 mode = AtCF1DC<s8>(dd, 0x372);
            if (mode == 1) {
                f32 lo = AtCF1DC<f32>(dd, 0x368);
                f32 hi = AtCF1DC<f32>(dd, 0x36C);
                y = lo - y >= 0.0f ? lo : y;
                y = y - hi >= 0.0f ? hi : y;
            } else if (mode == 2) {
                f32 hi = AtCF1DC<f32>(dd, 0x36C);
                f32 lo = AtCF1DC<f32>(dd, 0x368);
                f32 span = hi - lo;
                if (!(span > 0.0f)) {
                    y = lo;
                } else if (y > hi + 1.1920929e-7f) {
                    s32 k = (s32)((y - hi) / span) + 1;
                    y = y - span * (f32)k;
                } else if (y < lo + -1.1920929e-7f) {
                    s32 k = (s32)((y - lo) / span);
                    k = (k < 0 ? -k : k) + 1;
                    y = y + span * (f32)k;
                }
            }
            f32 e = powf(1.0f - y, g_7101826D70 == 0 ? 2.0f : 1.0f);
            result.mHas = true;
            result.mValue = v * (1.0f - e) + 0.0f;
            shaped = true;
            if (ControllerCF1DC* c = *ctrl) {
                c->Begin(result.mValue);
                f32* sc = AtCF1DC<f32*>(world, 0x6F02E0);
                (*ctrl)->SetScale(sc[1] * sc[0]);
                result.mValue = (*ctrl)->Value();
                result.mHas = true;
            }
        }
    }
    if (!shaped) {
        if (ControllerCF1DC* c = *ctrl) {
            if (c->Value() > 0.0f) {
                (*ctrl)->Begin(0.0f);
                f32* sc = AtCF1DC<f32*>(world, 0x6F02E0);
                (*ctrl)->SetScale(sc[1] * sc[0]);
                f32 v = (*ctrl)->Value();
                if (v > 0.0f) {
                    result.mValue = v;
                    result.mHas = true;
                }
            }
        }
    }
    ApplyCF1DC(self, world, &result);
    if (result.mHas) {
        FinishCF1DC(self, ctx, result.mValue);
        return true;
    }
    FailCF1DC(self, world, ctx);
    return true;
}
