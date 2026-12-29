// The automatic tangents of a curve key. Names are guesses.
#include "audio/Curve.h"
#include "util/FastMath.h"

// the mode bytes and flags of a key as the original reads them: one word
static inline u32& KeyModes(CurveKey* key) {
    return *(u32*)&key->mInMode;
}

// 0 linear (towards the neighbor), 1 flat, 2 smooth (the neighbors' slope), 3 unit, 4 smooth, or flat
// when a neighbor is level with the key
static inline bool NearlyLevel(const CurveKey* key, const CurveKey* a, const CurveKey* b) {
    f32 da = __builtin_fabsf(a->y - key->y);
    f32 db = b ? __builtin_fabsf(b->y - key->y) : da;
    return da <= 0.05f || db <= 0.05f;
}

// unit length, x >= 0; a vertical tangent becomes a very steep one
static inline void NormalizeTangent(f32* t) {
    f32 x = t[0];
    if (x < 0.0f) {
        x = 0.0f;
        t[0] = 0.0f;
    }
    f32 y = t[1];
    f32 len = FastSqrt(y * y + x * x);
    if (!(__builtin_fabsf(len) < 1.7453293e-07f)) {
        f32 inv = 1.0f / len;
        x = x * inv;
        y = y * inv;
        t[0] = x;
        t[1] = y;
    }
    if (__builtin_fabsf(x) < 1.7453293e-07f && !(__builtin_fabsf(y) < 1.7453293e-07f)) {
        t[0] = 0.0001f;
        t[1] = y < 0.0f ? -572.95776f : 572.95776f;
    }
}

// 0x71000195CC
[[gnu::cold]] void ComputeTangents(CurveKey* key, const CurveKey* prev, const CurveKey* next) {
    u32 modes = KeyModes(key) & ~0x10000u;
    KeyModes(key) = modes;
    if (prev && (modes & 0xFF) == CurveKey::kAutoSmooth && NearlyLevel(key, prev, next)) {
        modes = (modes & 0xFFFFFF00) | CurveKey::kFlat;
        KeyModes(key) = modes;
    }
    bool smooth = false;
    switch (modes & 0xFF) {
    case CurveKey::kToNeighbor:
        if (prev) {
            key->mIn[0] = key->x - prev->x;
            key->mIn[1] = key->y - prev->y;
            break;
        }
        [[fallthrough]];
    case CurveKey::kUnit:
        key->mIn[0] = 1.0f;
        key->mIn[1] = 0.0f;
        break;
    case CurveKey::kFlat: {
        f32 dx;
        if (prev)
            dx = key->x - prev->x;
        else if (next)
            dx = next->x - key->x;
        else
            dx = 0.0f;
        key->mIn[0] = dx;
        key->mIn[1] = 0.0f;
        break;
    }
    case CurveKey::kAutoSmooth:
        modes = (modes & 0xFFFFFF00) | CurveKey::kSmooth;
        KeyModes(key) = modes;
        [[fallthrough]];
    case CurveKey::kSmooth:
        smooth = true;
        break;
    }
    if (next && (modes & 0xFF00) == CurveKey::kAutoSmooth << 8 && NearlyLevel(key, next, prev)) {
        modes = (modes & 0xFFFF00FF) | CurveKey::kFlat << 8;
        KeyModes(key) = modes;
    }
    switch ((modes >> 8) & 0xFF) {
    case CurveKey::kToNeighbor:
        if (next) {
            key->mOut[0] = next->x - key->x;
            key->mOut[1] = next->y - key->y;
            break;
        }
        [[fallthrough]];
    case CurveKey::kUnit:
        key->mOut[0] = 1.0f;
        key->mOut[1] = 0.0f;
        break;
    case CurveKey::kFlat: {
        f32 dx;
        if (!prev && !next)
            dx = 0.0f;
        else if (next)
            dx = next->x - key->x;
        else
            dx = key->x - prev->x;
        key->mOut[0] = dx;
        key->mOut[1] = 0.0f;
        break;
    }
    case CurveKey::kAutoSmooth:
        modes = (modes & 0xFFFF00FF) | CurveKey::kSmooth << 8;
        KeyModes(key) = modes;
        [[fallthrough]];
    case CurveKey::kSmooth:
        smooth = true;
        break;
    }
    if (smooth) {
        f32 inX, inY, outX, outY;
        if (!prev && next) {
            inX = outX = next->x - key->x;
            inY = outY = next->y - key->y;
        } else if (prev && !next) {
            inX = outX = key->x - prev->x;
            inY = outY = key->y - prev->y;
        } else {
            inX = 1.0f;
            inY = 0.0f;
            outX = 1.0f;
            outY = 0.0f;
            if (prev && next) {
                f32 dx = next->x - prev->x;
                f32 slope;
                if (dx < 0.0001f)
                    slope = next->y - prev->y > 0.0f ? 5729578.0f : -5729578.0f;
                else
                    slope = (next->y - prev->y) / dx;
                f32 dn = next->x - key->x;
                f32 dp = key->x - prev->x;
                inX = dn >= 0.0001f ? dn : 0.0f;
                inY = slope * (dn >= 0.0001f ? dn : 1.0f);
                outX = dp >= 0.0001f ? dp : 0.0f;
                outY = slope * (dp >= 0.0001f ? dp : 1.0f);
            }
        }
        if ((modes & 0xFF) == CurveKey::kSmooth) {
            key->mIn[0] = inX;
            key->mIn[1] = inY;
        }
        if ((modes & 0xFF00) == CurveKey::kSmooth << 8) {
            key->mOut[0] = outX;
            key->mOut[1] = outY;
        }
    }
    NormalizeTangent(key->mIn);
    NormalizeTangent(key->mOut);
}
