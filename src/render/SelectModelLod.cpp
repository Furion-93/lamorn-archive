// Picks a model's level of detail from the distance of the camera to the centre of its bounds,
// relative to the biggest scale of its transform: the squared distance divided by the squared scale is
// compared against the thresholds of the model's LOD table, then the settings' bias, minimum and the
// last level apply. Forced levels (kForcesLevel) and direct switching (kNeverFades, or no fading in the
// state) store the level at once; otherwise a change starts a fade of gLodFadeFrames - 1 frames
// (none when there was no level yet), and nothing changes while a fade runs. 2 callers. Names are
// guesses.
// Status M: the original's threshold loop is not rotated (the first threshold is tested before it, then
// the end test comes first in the loop, out of line); LLVM 19 rotates every spelling tried. The squared
// lengths are also scheduled differently around the first square root.
#include "math/Near.h"
#include "render/ModelLod.h"
#include "util/FastMath.h"

void SelectModelLod(LodInstance* self, LodState* state, const LodSettings* settings, const Vec3* camera,
                    const LodBounds* bounds)  // 0x71000D14D8
                        __asm__("_Z14SelectModelLodP11LodInstanceP8LodStatePK11LodSettingsPK7LodVec3PK9LodBounds");

// 0x71000D14D8
void SelectModelLod(LodInstance* self, LodState* state, const LodSettings* settings, const Vec3* camera,
                    const LodBounds* bounds) {  // hot
    LodModel* model = self->mModel;
    if (self->mVisible && model) {
        f32(*m)[4] = self->mTransform;
        f32 lx = m[0][0] * m[0][0] + m[1][0] * m[1][0] + m[2][0] * m[2][0];
        f32 ly = m[0][1] * m[0][1] + m[1][1] * m[1][1] + m[2][1] * m[2][1];
        f32 lz = m[0][2] * m[0][2] + m[1][2] * m[1][2] + m[2][2] * m[2][2];
        f32 sx = FastSqrt(lx);
        f32 sy = FastSqrt(ly);
        f32 sz = FastSqrt(lz);
        f32 scale = sy < sx ? sx : sy;
        scale = sz < scale ? scale : sz;
        LodTable* table = model->mLodTable;
        if (table) {
            u32 count = model->mLevelCount;
            if (settings->mFlags & LodSettings::kForcesLevel) {
                u32 last = count - 1;  // warm 2
                u32 forced = settings->mForcedLevel;  // warm 2
                u8 level = forced < last ? forced : last;  // warm 2
                state->mCurrent = level;  // warm 2
                state->mTarget = level;  // warm 2
                state->mFade = 0;  // warm 2
                return;  // warm 2
            }
            if (table->mType == 1) {
                f32 inv = FastRecip(__builtin_fmaxf(scale * scale, kFloatEpsilon));
                f32 cx = (bounds->mMin.x + bounds->mMax.x) * 0.5f;
                f32 cy = (bounds->mMin.y + bounds->mMax.y) * 0.5f;
                f32 cz = (bounds->mMin.z + bounds->mMax.z) * 0.5f;
                if (!(settings->mFlags & LodSettings::kNeverFades) && (state->mFlags & LodState::kFades)) {
                    if (state->mFade != 0)
                        return;
                    u32 level = PickLodLevel(table, count, inv, settings, camera, cx, cy, cz);
                    if (state->mTarget != (u8)level) {
                        u8 fade;  // cold
                        if (state->mCurrent == 0xff || gLodFadeFrames == 0) {  // cold
                            fade = 0;  // cold
                            state->mCurrent = level;  // cold
                        } else {
                            fade = gLodFadeFrames - 1;  // cold, mCurrent stays: the level that fades out
                        }
                        state->mTarget = level;  // cold
                        state->mFade = fade;  // cold
                    }
                    return;
                }
                u32 level = PickLodLevel(table, count, inv, settings, camera, cx, cy, cz);  // warm 1
                state->mCurrent = level;  // warm 1
                state->mTarget = level;  // warm 1
                state->mFade = 0;  // warm 1
                return;  // warm 1
            }
        }
    }
    state->mCurrent = 0;  // warm 3
    state->mTarget = 0;  // warm 3
    state->mFade = 0;  // warm 3
}
