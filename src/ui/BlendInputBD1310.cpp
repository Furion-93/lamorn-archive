// build-flags: -fno-builtin-memcpy
// Passes on an input of six numbers, e.g. a direction and a blend: the last number (0 to 1) goes to one list of
// targets, the length of the first three to another. While all of the first five are 0 it is inactive; it sends a state
// when that changes. A converter may change the input first. Names are guesses.
#include "ui/BlendTargets.h"
#include "util/FastMath.h"

struct BlendInput {
    f32 v[6];
};

static constexpr u32 kStateActive = 0xAFAA3CE0;
static constexpr u32 kStateInactive = 0xC6E92B93;

struct InputConverter {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual BlendInput Convert(StateContext* ctx, const BlendInput* in);  // +0x18
};

extern const f32 kSmall __asm__("g_71013BEE0C");  // 0x71013BEE0C, 1e-4

struct BlendInputComponent : CEntityComponent {
    u8 _28[0x48 - 0x28];
    InputConverter* mConverter;    // 0x48
    BlendTargets* mBlendTargets;   // 0x50
    BlendTargets* mLengthTargets;  // 0x58
    f32 mBlend;                    // 0x60
    f32 mLength;                   // 0x64
    bool mActive;                  // 0x68

    void Update(StateContext* ctx,
                const BlendInput* in) __asm__("_ZN15ComponentBD13106UpdateEP12StateContextPK16BlendInputBD1310");
};

[[gnu::always_inline]] static inline void FillSender(BlendInputComponent* self, SenderInfo* sender) {
    EntityInfo* e = self->mEntity;
    sender->sender = self->mId;
    sender->valid = true;
    memcpy(sender->ref, e->ref, sizeof(sender->ref));
}

[[gnu::always_inline]] static inline void ApplyAsSelf(BlendInputComponent* self, BlendTargets* l, StateContext* ctx,
                                                      f32 value) {
    SenderInfo sender;
    FillSender(self, &sender);
    ApplyBlend(l, ctx, self, &sender, value);
}

[[gnu::always_inline]] static inline void SendOneState(BlendInputComponent* self, u32 state, StateContext* ctx) {
    ConnectionArgs args(ConnectionArgs::Direct{});
    SenderInfo sender;
    FillSender(self, &sender);
    ComponentDef* def = self->mDef;
    if (s64 n = def->numConnections) {
#pragma nounroll
        for (Connection *conn = def->connections, *end = conn + n; conn != end; conn++) {
            if (conn->state == state)
                FireConnection(self, ctx, conn, &args, &sender);
        }
    }
}

static inline f32 Clamp01(f32 x) {
    x = 0.0f - x >= 0.0f ? 0.0f : x;
    return x - 1.0f >= 0.0f ? 1.0f : x;
}

// M: the cold blocks (blend targets, firing) are ordered differently (equiv EQUAL, 100 % coverage)
// 0x7100BD1310
void BlendInputComponent::Update(StateContext* ctx, const BlendInput* in) {  // hot
    if ((mFlags & 0xF8) != 0xD8)
        return;
    BlendInput input = *in;
    if (mConverter)
        input = mConverter->Convert(ctx, &input);
    f32 eps = kSmall;
    bool active;
    u32 state;
    f32 blend;
    f32 length;
    // clang-format off
    if (__builtin_fabsf(input.v[0]) < eps &&
        __builtin_fabsf(input.v[1]) < eps && __builtin_fabsf(input.v[2]) < eps &&  // cold
        __builtin_fabsf(input.v[3]) < eps && __builtin_fabsf(input.v[4]) < eps) {  // cold
        // clang-format on
        blend = 0.0f;            // cold
        length = 0.0f;           // cold
        active = false;          // cold
        state = kStateInactive;  // cold
        mBlend = 0.0f;           // cold
    } else {
        length = 0.0f;
        state = kStateActive;
        blend = Clamp01(input.v[5]);
        mBlend = blend;
        if (mLengthTargets)
            length = FastSqrt(input.v[1] * input.v[1] + input.v[0] * input.v[0] + input.v[2] * input.v[2]);
        active = true;
    }
    mLength = length;
    if (BlendTargets* l = mBlendTargets)
        ApplyAsSelf(this, l, ctx, blend);  // cold
    if (BlendTargets* l = mLengthTargets)
        ApplyAsSelf(this, l, ctx, mLength);
    if (mActive != active) {
        mActive = active;                // cold
        SendOneState(this, state, ctx);  // cold
    }
}
