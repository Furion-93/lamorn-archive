#pragma once
// The voice panners (src/audio/VoicePan*.cpp). Names are guesses.
#include "audio/SlotVoice.h"
#include "math/FloatBits.h"
#include "math/IsFinite.h"
#include "math/Numbers.h"
#include "math/Types.h"
#include "util/FastMath.h"

static constexpr f32 kFifthOfPower = 0.4472136f;  // the root of 1 / 5: the gain when five speakers share a sound

static inline Vec2 Normalize2Inline(const Vec2* v) {
    f32 x = v->x;
    f32 y = v->y;
    f32 len = FastSqrt(y * y + x * x);
    f32 inv = 1.0f / len;
    return {x * inv, y * inv};
}
Vec2 Normalize2(const Vec2* v);  // 0x710025C408

// 5.0 surround gains: Fourier series (up to 4 theta) per speaker, x = sin theta, y = cos theta of the
// normalized direction; out = {front left, front right, rear left, rear right, center, lfe}.
// PanSpeaker has one copy inline (with Normalize2), PanSurround (0x710025C1A0) is the other.
template <bool kInline> static inline void PanSurroundT(const f32* direction, f32* out) {
    u32 xi = ((const u32*)direction)[0];
    u32 yi = ((const u32*)direction)[1];
    f32 x = FloatFromBits(xi);
    f32 y = FloatFromBits(yi);
    f32 g0 = 0.5f;
    f32 g1 = 0.5f;
    f32 g2 = 0.5f;
    f32 g3 = 0.5f;
    f32 g4 = 0.0f;
    if (IsFiniteBits(xi) && (yi & 0x7F800000) != 0x7F800000 && x * x + y * y >= 1e-28f) {
        Vec2 n = kInline ? Normalize2Inline((const Vec2*)direction) : Normalize2((const Vec2*)direction);
        f32 s1 = n.x;
        f32 c1 = n.y;
        f32 s2 = 2.0f * s1 * c1;
        f32 c2 = 1.0f - 2.0f * s1 * s1;
        f32 s3 = 3.0f * s1 - 4.0f * s1 * s1 * s1;
        f32 c3 = -3.0f * c1 + 4.0f * c1 * c1 * c1;
        f32 s4 = 2.0f * s2 * c2;
        f32 c4 = 1.0f - 2.0f * s2 * s2;
        f32 front = 0.24162f * c1 + -0.05322f * c2 + -0.08418f * c3 +
                    -0.06994f * c4 + 0.16656f;
        f32 rear = -0.35965f * c1 + -0.06361f * c2 + 0.00012f * c3 +
                   0.02722f * c4 + 0.35579f;
        g0 = 0.27215f * s1 + 0.22189f * s2 + 0.05939f * s3 + 0.08435f * s4 + front;
        g1 = -0.27215f * s1 + -0.22189f * s2 + -0.05939f * s3 + -0.08435f * s4 + front;
        g2 = 0.42548f * s1 + -0.11778f * s2 + -0.04692f * s3 + -0.06146f * s4 + rear;
        g3 = -0.42548f * s1 + 0.11778f * s2 + 0.04692f * s3 + 0.06146f * s4 + rear;
        g4 = 0.33223f * c1 + 0.265f * c2 + 0.16902f * c3 +
             0.05978f * c4 + 0.10492f;
    }
    out[0] = g0;
    out[1] = g1;
    out[2] = g2;
    out[3] = g3;
    out[4] = g4;
    out[5] = 0.0f;
}
void PanSurround(const f32* direction, f32* out);  // 0x710025C1A0

struct Mat33 {
    f32 m[9];
};
Mat33 SpreadRotation(const f32* angle);  // 0x710025C0D0
void PanQuad(f32 x, f32 y, f32* out);    // 0x710025C130

// a direction in the horizontal plane, (0, 0) when it is not finite or too short
static inline Vec2 SafeNormalize2(f32 x, f32 y) {
    Vec2 r = {0.0f, 0.0f};
    if (IsFinite(x) && IsFinite(y) && x * x + y * y >= 1e-28f) {
        Vec2 v = {x, y};
        r = Normalize2Inline(&v);
    }
    return r;
}

// unit directions of the speakers (x right, z ahead)
extern const f32 kSpeakerFrontLeft[3];   // 0x71013CE11C, ( 0.707, 0,  0.707)
extern const f32 kSpeakerRearLeft[3];    // 0x71013CE134, ( 0.707, 0, -0.707)
extern const f32 kSpeakerFrontRight[3];  // 0x71013CE140, (-0.707, 0,  0.707)
extern const f32 kSpeakerRearRight[3];   // 0x71013CE158, (-0.707, 0, -0.707)

// one of the outputs of a sound's voices: the speakers that it is for
enum OutputKind : u8 {
    kFrontLeft,
    kLeft,  // front and rear, in a sound without a rear channel
    kRearLeft,
    kFrontRight,
    kRight,
    kRearRight,
    kCenter,
    kLfe,   // the subwoofer
    kMono,  // the only channel of the sound
};

// the output kinds of a voice format (one per output, at most 6): 0/1 front, 2 rear left, 3/4 side,
// 5 rear right, 6/8 center (8 = the only output), 7 lfe
static inline u32 GetOutputKinds(u16 format, u8* kinds) {
    u32 n = 0;
    if (format & 1)
        kinds[n++] = (format & 0x10) ? kFrontLeft : kLeft;
    if (format & 2)
        kinds[n++] = (format & 0x20) ? kFrontRight : kRight;
    if (format & 4)
        kinds[n++] = format == 4 ? kMono : kCenter;
    if (format & 8)
        kinds[n++] = kLfe;
    if (format & 0x10)
        kinds[n++] = kRearLeft;
    if (format & 0x20)
        kinds[n++] = kRearRight;
    return n;
}

static inline void ResizeOutputs(VoiceOutputs* out, u32 n) {
    s64 grow = (s64)n - out->mCount;
    if (grow != 0) {
        if ((u64)out->mCount <= n && grow > 0)
            __builtin_memset(out->mGains[out->mCount], 0, grow * sizeof(out->mGains[0]));
        out->mCount = n;
    }
}

// mode 1 = 5.0 (spread blends towards 1/sqrt(5) everywhere), mode 0 = quad (spread blends towards 0.5;
// center and gain are applied); width > 0 averages two directions rotated by width * 45 degrees.
// PanSpeaker (0x710025B480) and PanSource have it inline.
static inline void PanSpeakerInline(u8 mode, const f32* direction, f32* out, f32 spread, f32 center, f32 gain, f32 width) {
    if (mode == 1) {
        if (spread >= 1.0f) {
            out[0] = kFifthOfPower;
            out[1] = kFifthOfPower;
            out[2] = kFifthOfPower;
            out[3] = kFifthOfPower;
            out[4] = kFifthOfPower;
            return;
        }
        f32 a, b, c, d, e;
        if (width <= 0.0f) {
            PanSurroundT<true>(direction, out);
            a = out[0];
            b = out[1];
            c = out[2];
            d = out[3];
            e = out[4];
        } else {
            f32 angle = width * numbers::kQuarterPi;  // cold
            Mat33 r33 = SpreadRotation(&angle);  // cold
            f32* rot = r33.m;  // cold
            f32 x = direction[0];  // cold
            f32 y = direction[1];  // cold
            f32 v0[2] = {rot[0] * x + y * rot[1], rot[3] * x + y * rot[4]};  // cold
            f32 v1[2] = {rot[0] * x + y * rot[3], rot[1] * x + y * rot[4]};  // cold
            f32 l[6], r[6];  // cold
            PanSurround(v0, l);  // cold
            PanSurround(v1, r);  // cold
            out[5] = 0.0f;  // cold
            a = (l[0] + r[0]) * 0.5f;  // cold
            b = (l[1] + r[1]) * 0.5f;  // cold
            c = (l[2] + r[2]) * 0.5f;  // cold
            d = (l[3] + r[3]) * 0.5f;  // cold
            e = (l[4] + r[4]) * 0.5f;  // cold
            out[0] = a;  // cold
            out[1] = b;  // cold
            out[2] = c;  // cold
            out[3] = d;  // cold
            out[4] = e;  // cold
        }
        if (spread > 0.0f) {
            out[0] = a + spread * (kFifthOfPower - a);
            out[1] = b + spread * (kFifthOfPower - b);
            out[2] = c + spread * (kFifthOfPower - c);
            out[3] = d + spread * (kFifthOfPower - d);
            out[4] = e + spread * (kFifthOfPower - e);
        }
    } else if (mode == 0) {
        f32 a, b, c, d;
        if (spread >= 1.0f) {
            a = b = c = d = 0.5f;
        } else {
            if (width <= 0.0f) {
                PanQuad(direction[0], direction[1], out);
                a = out[0];
            } else {
                f32 angle = width * numbers::kQuarterPi;
                Mat33 r33 = SpreadRotation(&angle);
                f32* rot = r33.m;
                f32 x = direction[0];
                f32 y = direction[1];
                f32 l[6], r[6];
                PanQuad(rot[0] * x + y * rot[1], rot[3] * x + y * rot[4], l);
                PanQuad(rot[0] * x + y * rot[3], rot[1] * x + y * rot[4], r);
                out[5] = 0.0f;
                a = (l[0] + r[0]) * 0.5f;
                out[1] = (l[1] + r[1]) * 0.5f;
                out[2] = (l[2] + r[2]) * 0.5f;
                out[3] = (l[3] + r[3]) * 0.5f;
            }
            if (spread <= 0.0f) {
                b = out[1];
                c = out[2];
                d = out[3];
            } else {
                a = a + spread * (0.5f - a);
                b = out[1] + spread * (0.5f - out[1]);
                c = out[2] + spread * (0.5f - out[2]);
                d = out[3] + spread * (0.5f - out[3]);
            }
        }
        out[4] = center;
        out[0] = a * gain;
        out[1] = b * gain;
        out[2] = c * gain;
        out[3] = d * gain;
    }
}
void PanSpeaker(u8 mode, const f32* direction, f32* out, f32 spread, f32 center, f32 gain, f32 width);  // 0x710025B480
void PanTransform(const void* format, u8 mode, const f32* listener, const f32* transform, VoiceOutputs* out);  // 0x710025BA20
void PanListener(const void* format, u8 mode, const f32* pan, const f32* listener, VoiceOutputs* out);  // 0x710025A480
