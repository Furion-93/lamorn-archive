// One update of a particle emitter instance: every live particle (0x48 bytes at +0x1A8, +0x1B0 of them; start +0,
// end +4) gets its age and normalised life (0..1, also as percent and fraction) in the context, runs the
// definition's modifiers (+0x18) and behaviour chain (+0x308), is moved by the emitter offset (+0xA0, divided by the
// emitter scale) when that applies, and then either dies (the behaviour state +0x238 +0x70: its position goes to
// the context's position list) or gets its curves (+0x328 / +0x338 / +0x330, the instance's +0x1E8). Particles
// past their end die at once (Fn_71000C8D00). The positions of the dead (at most 256, on the stack) are moved by
// the emitter transform and handed to Fn_7100B8F990; at the end the listeners (+0x150) that want it see all
// particles. Names are guesses.
// Status M: tools/synth/FnC62D0.py, equiv.py --real --no-step-in REAL-EQUAL (91 % / 83 %); mutants 15/24 caught, 1
// inconclusive, 5 not executed, 3 executed missed (the scale clamp constant, a stride constant, one condition).
#include "memory/Alloc.h"
#include "util/FastMath.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] static inline T& AtC62D0(const void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

struct Vec3C62D0 {
    f32 x, y, z;
};

struct Vec3ListC62D0 {
    s32 mCount;
    s32 mCapacity;
    Vec3C62D0* mData;

    [[gnu::always_inline]] void Realloc(s64 cap) {
        Vec3C62D0* fresh = (Vec3C62D0*)operator new[](cap * 12, "NA(0)", nullptr);
        if (mCount) {
            Vec3C62D0* src = mData;
            Vec3C62D0* dst = fresh;
            for (s64 n = (s64)mCount * 12; n; n -= 12)
                *dst++ = *src++;
        }
        HeapFree(mData);
        mData = fresh;
        mCapacity = (s32)cap;
    }
    [[gnu::always_inline]] void Push(const Vec3C62D0& v) {
        s64 need = (s64)mCount + 1;
        if ((u64)need > (u64)(s64)mCapacity)
            Realloc(need);
        s32 cap = mCapacity;
        if (mCount >= cap) {
            s32 grown = cap == 0 ? 4 : cap * 2;
            if ((u32)cap < (u32)grown)
                Realloc(grown);
        }
        mData[mCount++] = v;
    }
};

struct SpanC62D0 {
    Vec3C62D0* mData;
    s64 mCount;
};

class ModifierC62D0 {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Apply(void* ctx, s32 age, f32* values);  // 0x10
};

class CurveC62D0 {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Eval(void* ctx, s32 age, f32* out);  // 0x28
    virtual void Unk30();
    virtual void Unk38();
    virtual void Unk40();
    virtual void Eval48(void* ctx, s32 age, f32* out);  // 0x48
};

class ListenerC62D0 {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual bool Wants();  // 0x10
    virtual void Particles(s32 count, s32 stride, void* end, void* prev, void* pos, void* p20, void* p38, void* p2c,
                           void* p34);  // 0x18
};

struct ListNodeC62D0 {
    u8 _00[8];
    ListNodeC62D0* mNext;      // 0x08
    ListenerC62D0* mListener;  // 0x10
};

// a behaviour: called with the context, itself, the state and the particle; returns the next one
struct BehaviourC62D0 {
    u8 _00[8];
    BehaviourC62D0* (*mStep)(void* ctx, BehaviourC62D0* self, void* state, void* particle);  // 0x08
};

void KillParticleC62D0(void* self, void* particle, u32 index) __asm__("Fn_71000C8D00");
void EmitDeadC62D0(void* self, void* ctx, const u8* flags, const SpanC62D0* dead) __asm__("Fn_7100B8F990");

void Fn_71000C62D0(u8* self, u8* ctx) __asm__("Fn_71000C62D0");

[[gnu::always_inline]] static inline f32* VecAtC62D0(u8* self, s64 off) {
    u32 idx = AtC62D0<u32>(AtC62D0<u8*>(self, 0x18), off) & 0x7FF;
    return AtC62D0<f32*>(self, 0x38) + idx;
}

// 0x71000C62D0
void Fn_71000C62D0(u8* self, u8* ctx) {
    AtC62D0<u8*>(ctx, 0x28) = AtC62D0<u8*>(self, 0x1D0);
    Vec3ListC62D0* positions = nullptr;
    if (u8* a = AtC62D0<u8*>(ctx, 0x20)) {
        if (u8* b = AtC62D0<u8*>(a, 0x20))
            positions = AtC62D0<Vec3ListC62D0*>(b, 0x60);
    }
    u8* def = AtC62D0<u8*>(self, 0x1A0);
    bool f20 = false, f70 = false, f92 = false;
    if (u8* sub = AtC62D0<u8*>(def, 0x4E8)) {
        f20 = AtC62D0<s32>(sub, 0x20) != 0;
        f70 = AtC62D0<s32>(sub, 0x70) != 0;
        f92 = AtC62D0<u8>(sub, 0x92) != 0;
    }
    Vec3C62D0* dead = nullptr;
    if (f70 || f20 || f92) {
        s32 n = AtC62D0<s32>(self, 0x1B0);
        dead = (Vec3C62D0*)__builtin_alloca((s64)(n < 0x100 ? n : 0x100) * 12);
    }

    // the emitter offset, in units of its scale
    f32 ox = 0.0f, oy = 0.0f, oz = 0.0f;
    bool offset = false;
    if (AtC62D0<u8>(self, 0xAC)) {
        u8 kind = AtC62D0<u8>(def, 0x68);
        bool use = false;
        if (kind == 2)
            use = AtC62D0<u8>(ctx, 0x61) != 0;
        else if (kind == 4 && !(AtC62D0<u8>(def, 0xB7) & 0x40))
            use = AtC62D0<u8>(ctx, 0x61) != 0;
        if (use) {
            ox = AtC62D0<f32>(self, 0xA0);
            oy = AtC62D0<f32>(self, 0xA4);
            oz = AtC62D0<f32>(self, 0xA8);
            const f32* s = VecAtC62D0(self, 0xB0);
            if (!(s[0] == 1.0f && s[1] == 1.0f && s[2] == 1.0f)) {
                f32 sx = s[0] + -0.0009765625f >= 0.0f ? s[0] : 0.0009765625f;
                f32 sy = s[1] + -0.0009765625f >= 0.0f ? s[1] : 0.0009765625f;
                f32 sz = s[2] + -0.0009765625f >= 0.0f ? s[2] : 0.0009765625f;
                ox = ox * FastRecip(sx);
                oy = oy * FastRecip(sy);
                oz = oz * FastRecip(sz);
            }
            offset = true;
        }
    }

    s32 ndead = 0;
    if (AtC62D0<s32>(self, 0x1B0) <= 0) {
        AtC62D0<u16>(self, 0x270) &= ~0x40;
        return;
    }
    for (s32 i = 0; i < AtC62D0<s32>(self, 0x1B0);) {
        u8* particles = AtC62D0<u8*>(self, 0x1A8);
        u8* p = particles + (s64)i * 0x48;
        s32 now = AtC62D0<s32>(self, 0x2C);
        if (AtC62D0<s32>(p, 4) <= now) {
            if (dead && ndead <= 0xFF)
                dead[ndead++] = AtC62D0<Vec3C62D0>(p, 8);
            KillParticleC62D0(self, p, i);
            continue;
        }
        s32 start = AtC62D0<s32>(p, 0);
        s32 age = now - start;
        s32 life = AtC62D0<s32>(p, 4) - start;
        f32 frac = AtC62D0<f32>(ctx, 0x58);
        u32 mode = AtC62D0<u32>(AtC62D0<u8*>(AtC62D0<u8*>(ctx, 8), 0x18), 8);
        AtC62D0<u8*>(ctx, 0x40) = p;
        AtC62D0<s32>(ctx, 0x7C) = age;
        AtC62D0<s32>(ctx, 0x80) = life;
        AtC62D0<f32>(ctx, 0x84) = (f32)life;
        f32 t = mode == 1 ? 0.0f : frac;
        f32 pct;
        if (life == 0x1000000) {
            AtC62D0<f32>(ctx, 0x8C) = 0.0f;
            pct = 0.0f;
        } else {
            f32 l = life ? (f32)life : 1.0f;
            t = (t + (f32)age) * FastRecip(l);
            t = 0.0f - t >= 0.0f ? 0.0f : t;
            t = t + -1.0f >= 0.0f ? 1.0f : t;
            AtC62D0<f32>(ctx, 0x8C) = t;
            pct = t * 100.0f;
        }
        s32 whole = (s32)pct;
        AtC62D0<s32>(ctx, 0x88) = whole;
        AtC62D0<f32>(ctx, 0x90) = pct - (f32)whole;

        if (u8* mods = AtC62D0<u8*>(def, 0x18)) {
            f32* values = AtC62D0<f32*>(self, 0x1D0) + AtC62D0<s32>(mods, 0x2C) * i;
            AtC62D0<f32*>(ctx, 0x28) = values;
            if ((AtC62D0<u8>(self, 0xCD) & 8) && AtC62D0<s16>(mods, 0x2A) >= 1) {
                for (s64 j = 0; j < AtC62D0<s16>(mods, 0x2A); j++)
                    ((ModifierC62D0*)(AtC62D0<u8*>(mods, 0x20) + j * 0x18))->Apply(ctx, age, values);
            }
        }
        Vec3C62D0& pos = AtC62D0<Vec3C62D0>(p, 8);
        Vec3C62D0& prev = AtC62D0<Vec3C62D0>(p, 0x14);
        prev = pos;
        if (offset) {
            prev.x = ox + prev.x;
            prev.y = oy + prev.y;
            prev.z = oz + prev.z;
            pos.x = ox + pos.x;
            pos.y = oy + pos.y;
            pos.z = oz + pos.z;
        }
        u8* state = AtC62D0<u8*>(self, 0x238);
        BehaviourC62D0* b = *AtC62D0<BehaviourC62D0**>(def = AtC62D0<u8*>(self, 0x1A0), 0x308);
        do {
            b = b->mStep(ctx, b, state, p);
        } while (b);
        if (AtC62D0<u8>(state, 0x70)) {
            if (positions)
                positions->Push(pos);
            if (dead && ndead <= 0xFF)
                dead[ndead++] = pos;
            KillParticleC62D0(self, p, i);
            continue;
        }
        def = AtC62D0<u8*>(self, 0x1A0);
        if (CurveC62D0* c = AtC62D0<CurveC62D0*>(def, 0x328))
            c->Eval(ctx, age, &AtC62D0<f32>(p, 0x2C));
        def = AtC62D0<u8*>(self, 0x1A0);
        if (CurveC62D0* c = AtC62D0<CurveC62D0*>(def, 0x338))
            c->Eval(ctx, age, &AtC62D0<f32>(p, 0x30));
        else
            AtC62D0<f32>(p, 0x30) = AtC62D0<f32>(p, 0x2C);
        def = AtC62D0<u8*>(self, 0x1A0);
        if (CurveC62D0* c = AtC62D0<CurveC62D0*>(def, 0x330))
            c->Eval(ctx, age, &AtC62D0<f32>(p, 0x34));
        if (CurveC62D0* c = AtC62D0<CurveC62D0*>(self, 0x1E8))
            c->Eval48(ctx, age, &AtC62D0<f32>(p, 0x38));
        i++;
    }
    AtC62D0<u16>(self, 0x270) &= ~0x40;

    if (ndead) {
        const f32* q = VecAtC62D0(self, 0xAC);
        const f32* sc = VecAtC62D0(self, 0xB0);
        const f32* tr = VecAtC62D0(self, 0xA8);
        bool identity = q[0] == 1.0f && q[1] == 0.0f && q[2] == 0.0f && q[3] == 0.0f && sc[0] == 1.0f &&
                        sc[1] == 1.0f && sc[2] == 1.0f && tr[0] == 0.0f && tr[1] == 0.0f && tr[2] == 0.0f;
        if (!identity) {
            for (s32 k = 0; k < ndead; k++) {
                Vec3C62D0& v = dead[k];
                f32 sy = sc[1] * v.y;
                f32 sx = sc[0] * v.x;
                f32 sz = sc[2] * v.z;
                f32 q0 = q[0], q1 = q[1], q2 = q[2], q3 = q[3];
                f32 a = q1 * sx + sy * q2 + q3 * sz;
                f32 b = q0 * sx + sz * q2 - sy * q3;
                f32 c = q0 * sy + sx * q3 - sz * q1;
                f32 d = q0 * sz + sy * q1 - sx * q2;
                f32 rx = b * q0 + q1 * a - c * q3 + q2 * d;
                f32 ry = c * q0 + q2 * a - d * q1 + q3 * b;
                f32 rz = d * q0 + q3 * a - b * q2 + q1 * c;
                v.x = tr[0] + rx;
                v.y = tr[1] + ry;
                v.z = tr[2] + rz;
            }
        }
        u8 flags = (f70 ? 2 : 0) | (u8)f20 | (f92 ? 4 : 0);
        SpanC62D0 span = {dead, ndead};
        EmitDeadC62D0(self, ctx, &flags, &span);
    }
    s32 count = AtC62D0<s32>(self, 0x1B0);
    if (count < 1)
        return;
    ListNodeC62D0* end = AtC62D0<ListNodeC62D0*>(self, 0x158);
    for (ListNodeC62D0* n = AtC62D0<ListNodeC62D0*>(self, 0x150); n != end; n = n->mNext) {
        ListenerC62D0* l = n->mListener;
        if (l->Wants()) {
            u8* ps = AtC62D0<u8*>(self, 0x1A8);
            l->Particles(AtC62D0<s32>(self, 0x1B0), 0x48, ps + 4, ps + 0x14, ps + 8, ps + 0x20, ps + 0x38, ps + 0x2C,
                         ps + 0x34);
        }
    }
}
