// Rebuilds a 16 x 16 slope grid over the owner's box (+0x20 -> +0x38: size at +0x30 / +0x38, center at
// +0x3C / +0x44) when Fn_71013486F0 says it is due: every cell is weighted by three curves of the config
// (distance to the target, direction against the target's heading, the heading's height), the border
// cells also by the cells just outside the box. The cell's value becomes the mean difference between
// its height and the weights that count, clamped to [-1, 3], and its 2-bit level goes into the row's
// bit mask (+0x484; a cell that had no level stays 0 when config +0x98 is set). Names are guesses.
// Status M: block layout and registers differ. equiv --max-insns 400000 --max-calls 3000: EQUAL 100 %/99 %;
// a wrong clamp and a wrong weight are caught (DIFFERENT).
#include <arm_neon.h>

#include "types.h"
#include "util/FastMath.h"
#include "util/Product.h"

struct AudioVec3 {
    f32 x, y, z;
};
f32 Vec3Length(const AudioVec3* v);            // 0x7100482E10
AudioVec3 SafeNormalized(const AudioVec3* v);  // 0x710034ACF4
f32 EvaluateCurveAt(const void* curve, f32 x, const void* unk);  // 0x7100018B48

extern const f32 kTiny1347D08 __asm__("g_71013BEEAC");  // 1e-5

struct Config1347D08 {
    u8 _00[8];
    u8 mDistance[0x30];  // 0x08
    u8 mFacing[0x30];    // 0x38
    u8 mHeight[0x30];    // 0x68
    bool mKeepEmpty;     // 0x98
};
struct Xform1347D08 {
    u8 _00[0x30];
    f32 mSizeX;    // 0x30
    u8 _34[4];
    f32 mSizeZ;    // 0x38
    f32 mCenterX;  // 0x3C
    u8 _40[4];
    f32 mCenterZ;  // 0x44
};
struct Entity1347D08 {
    u8 _00[0x38];
    Xform1347D08* mXform;  // 0x38
};
struct Self1347D08 {
    u8 _00[0x20];
    Entity1347D08* mEntity;  // 0x20
    u8 _28[0x30 - 0x28];
    Config1347D08* mConfig;  // 0x30
    u8 _38[0x81 - 0x38];
    bool mChanged;           // 0x81
    u8 _82[2];
    f32 mCells[16][16];      // 0x84
    u32 mLevels[16];         // 0x484, 2 bits per cell, last row first
};

bool Due1347D08(Self1347D08* self, const AudioVec3* target, const AudioVec3* heading) __asm__("Fn_71013486F0");

static inline f32 Weight1347D08(Self1347D08* self, const AudioVec3* target, const AudioVec3* heading, f32 x, f32 z) {
    AudioVec3 d;
    d.x = target->x - x;
    d.y = 0.0f;
    d.z = target->z - z;
    f32 dist = Vec3Length(&d);
    AudioVec3 n = SafeNormalized(&d);
    AudioVec3 h = SafeNormalized(heading);
    f32 facing = n.x * h.x + n.y * h.y + n.z * h.z;
    f32 height = heading->y + Vec3Length(heading);
    f32 a = EvaluateCurveAt(self->mConfig->mDistance, dist, nullptr);
    f32 b = EvaluateCurveAt(self->mConfig->mFacing, facing, nullptr);
    f32 c = EvaluateCurveAt(self->mConfig->mHeight, height, nullptr);
    return b * (a * c);
}

void SlopeGrid1347D08(Self1347D08* self, const AudioVec3* target, const AudioVec3* heading);  // 0x7101347D08

// 0x7101347D08
void SlopeGrid1347D08(Self1347D08* self, const AudioVec3* target, const AudioVec3* heading) {
    if (!Due1347D08(self, target, heading))
        return;
    Xform1347D08* xf = self->mEntity->mXform;
    f32 inv = FastRecip(2.0f);
    f32 sizeX = __builtin_fabsf(xf->mSizeX);
    f32 sizeZ = __builtin_fabsf(xf->mSizeZ);
    f32 cellX = sizeX * 0.0625f;
    f32 cellZ = sizeZ * 0.0625f;
    f32 x0 = xf->mCenterX - Product(sizeX, inv);
    f32 z0 = xf->mCenterZ - Product(sizeZ, inv);
    f32 spanX = cellX * 16.0f;  // separate products: the original does not fuse them
    f32 xRight = spanX + x0;
    f32 xLeft = x0 - cellX;
    f32 spanZ = cellZ * 16.0f;
    f32 zBottom = spanZ + z0;
    f32 zTop = z0 - cellZ;
    for (u64 i = 0; i < 16; i++) {
        f32 dz = cellZ * (f32)(s32)i;
        f32 z = z0 + dz;
        u32 shift = 0;
        for (u64 j = 0; j < 16; j++, shift += 2) {
            f32 dx = cellX * (f32)(s32)j;
            f32 x = x0 + dx;
            bool leftBottom = j == 0 && i == 15;
            bool rightTop = j == 15 && i == 0;
            bool rightBottom = j == 15 && i == 15;
            f32 cell = self->mCells[i][j];
            f32 center = Weight1347D08(self, target, heading, x, z);
            f32 left = 0.0f;
            f32 right = 0.0f;
            if (j == 0)
                left = Weight1347D08(self, target, heading, xLeft, z);
            else if (j == 15)
                right = Weight1347D08(self, target, heading, xRight, z);
            f32 top = 0.0f;
            f32 bottom = 0.0f;
            if (i == 0)
                top = Weight1347D08(self, target, heading, x, zTop);
            else if (i == 15)
                bottom = Weight1347D08(self, target, heading, x, zBottom);
            f32 cornerL = 0.0f;
            f32 cornerR = 0.0f;
            if ((j | i) == 0)
                cornerL = Weight1347D08(self, target, heading, xLeft, zTop);
            if (rightTop)
                cornerR = Weight1347D08(self, target, heading, xRight, zTop);
            if (leftBottom)
                cornerL = Weight1347D08(self, target, heading, xLeft, zBottom);
            if (rightBottom)
                cornerR = Weight1347D08(self, target, heading, xRight, zBottom);
            s32 count = (__builtin_fabsf(center) >= kTiny1347D08) + (__builtin_fabsf(left) >= kTiny1347D08) +
                        (__builtin_fabsf(right) >= kTiny1347D08) + (__builtin_fabsf(top) >= kTiny1347D08) +
                        (__builtin_fabsf(bottom) >= kTiny1347D08) + (__builtin_fabsf(cornerL) >= kTiny1347D08) +
                        (__builtin_fabsf(cornerR) >= kTiny1347D08);
            if (count == 0)
                continue;
            self->mChanged = true;
            f32 sum = 0.0f;
            sum += __builtin_fabsf(center) >= kTiny1347D08 ? cell - center : 0.0f;
            sum += __builtin_fabsf(left) >= kTiny1347D08 ? cell - left : 0.0f;
            sum += __builtin_fabsf(right) >= kTiny1347D08 ? cell - right : 0.0f;
            sum += __builtin_fabsf(top) >= kTiny1347D08 ? cell - top : 0.0f;
            sum += __builtin_fabsf(bottom) >= kTiny1347D08 ? cell - bottom : 0.0f;
            sum += __builtin_fabsf(cornerL) >= kTiny1347D08 ? cell - cornerL : 0.0f;
            sum += __builtin_fabsf(cornerR) >= kTiny1347D08 ? cell - cornerR : 0.0f;
            f32 v = sum / (f32)count;
            v = -1.0f - v >= 0.0f ? -1.0f : v;
            v = v - 3.0f >= 0.0f ? 3.0f : v;
            self->mCells[i][j] = v;
            s32 level = (s32)v;
            level = level < 3 ? level : 3;
            level = level < 0 ? 0 : level;
            u32 word = self->mLevels[15 - i];
            u32 mask = 3u << shift;
            if (!(word & mask) && self->mConfig->mKeepEmpty)
                level = 0;
            self->mLevels[15 - i] = (word & ~mask) | ((u32)level << shift);
        }
    }
}
