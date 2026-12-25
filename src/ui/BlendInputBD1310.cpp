// build-flags: -fno-builtin-memcpy
// Takes a blend input (optionally through the converter at +0x48): an all-zero input deactivates the
// component, otherwise its last word (clamped to 0..1) is the blend and the length of its first three
// the scale. Both go to the target lists at +0x50 and +0x58; a change of the active state fires the
// connections of state 0xAFAA3CE0 (active) or 0xC6E92B93 (inactive). Names are guesses.
#include "ui/Component.h"
#include "util/FastMath.h"

struct BlendInputBD1310 {
    f32 v[6];
};

struct ConverterBD1310 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual BlendInputBD1310 Convert(StateContext* ctx, const BlendInputBD1310* in);  // +0x18
};

struct TargetListBD1310;

void ApplyBlendBD1310(TargetListBD1310* list, StateContext* ctx, void* obj, SenderInfo* sender, f32 blend)
    __asm__("_Z25ApplyBlendToTargets0C3ED4P16TargetList0C3ED4P11World0C3ED4PvS3_f");

extern const f32 kZeroEpsBD1310 __asm__("g_71013BEE0C");  // 0x71013BEE0C, 1e-4

struct ComponentBD1310 : CEntityComponent {
    u8 _28[0x48 - 0x28];
    ConverterBD1310* mConverter;  // 0x48
    TargetListBD1310* mBlendTargets;  // 0x50
    TargetListBD1310* mScaleTargets;  // 0x58
    f32 mBlend;   // 0x60
    f32 mScale;   // 0x64
    bool mActive;  // 0x68

    void Update(StateContext* ctx, const BlendInputBD1310* in);
};

[[gnu::always_inline]] static inline void MakeSenderBD1310(ComponentBD1310* self, SenderInfo* sender) {
    EntityInfo* e = self->mEntity;
    sender->sender = self->mId;
    sender->valid = true;
    memcpy(sender->ref, e->ref, sizeof(sender->ref));
}

[[gnu::always_inline]] static inline void ApplyBD1310(ComponentBD1310* self, TargetListBD1310* l, StateContext* ctx, f32 value) {
    SenderInfo sender;
    MakeSenderBD1310(self, &sender);
    ApplyBlendBD1310(l, ctx, self, &sender, value);
}

[[gnu::always_inline]] static inline void SendStateBD1310(ComponentBD1310* self, u32 state, StateContext* ctx) {
    ConnectionArgs args(ConnectionArgs::Direct{});
    SenderInfo sender;
    MakeSenderBD1310(self, &sender);
    ComponentDef* def = self->mDef;
    if (s64 n = def->numConnections) {
#pragma nounroll
        for (Connection *conn = def->connections, *end = conn + n; conn != end; conn++) {
            if (conn->state == state)
                FireConnection(self, ctx, conn, &args, &sender);
        }
    }
}

static inline f32 Clamp01BD1310(f32 x) {
    x = 0.0f - x >= 0.0f ? 0.0f : x;
    return x - 1.0f >= 0.0f ? 1.0f : x;
}

// M: the cold blocks (blend targets, firing) are ordered differently (equiv EQUAL, 100 % coverage)
// 0x7100BD1310
void ComponentBD1310::Update(StateContext* ctx, const BlendInputBD1310* in) {  // hot
    if ((mFlags & 0xF8) != 0xD8)
        return;
    BlendInputBD1310 v = *in;
    if (mConverter)
        v = mConverter->Convert(ctx, &v);
    f32 eps = kZeroEpsBD1310;
    bool active;
    u32 state;
    f32 blend;
    f32 scale;
    if (__builtin_fabsf(v.v[0]) < eps &&
        __builtin_fabsf(v.v[1]) < eps && __builtin_fabsf(v.v[2]) < eps &&  // cold
        __builtin_fabsf(v.v[3]) < eps && __builtin_fabsf(v.v[4]) < eps) {  // cold
        blend = 0.0f;  // cold
        scale = 0.0f;  // cold
        active = false;  // cold
        state = 0xC6E92B93;  // cold
        mBlend = 0.0f;  // cold
    } else {
        scale = 0.0f;
        state = 0xAFAA3CE0;
        blend = Clamp01BD1310(v.v[5]);
        mBlend = blend;
        if (mScaleTargets)
            scale = FastSqrt(v.v[1] * v.v[1] + v.v[0] * v.v[0] + v.v[2] * v.v[2]);
        active = true;
    }
    mScale = scale;
    if (TargetListBD1310* l = mBlendTargets)
        ApplyBD1310(this, l, ctx, blend);  // cold
    if (TargetListBD1310* l = mScaleTargets)
        ApplyBD1310(this, l, ctx, mScale);
    if (mActive != active) {
        mActive = active;  // cold
        SendStateBD1310(this, state, ctx);  // cold
    }
}
