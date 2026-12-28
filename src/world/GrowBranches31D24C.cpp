// The branches that grow off one path of a branching effect (see BranchEffect.h). From the first point with a branch it
// goes along the path in steps that change by a factor. At each point the direction of the path is turned by an angle
// (15 to 30 degrees when there is no property for it), to the one or the other side; the branch goes that way, each a
// bit shorter than the one before. Below maxDepth each new branch grows its own branches. Callers: Fn_7100317B2C and
// itself. Names are guesses.
// M (equiv --real --no-step-in over tools/synth/GrowBranches31D24C.py, compared stack buffers limited to the
// 12-byte vectors (POINTEE / MP4_EQUIV_POINTEE_SAME = 12; beyond them lie other locals)). The original
// keeps the LCG multiplier in a callee-saved register from the entry (hoisted over the start fallback),
// mine rematerializes it; the push block needs a lower count or ControlHeightReduction merges it with
// the recursion branch.
#include "math/Transform.h"
#include "world/BranchEffect.h"

extern "C" float sinf(float);
extern "C" float cosf(float);

void Free(void* ptr);  // 0x7100002A38

extern const f32 kGraphDegToRad;                    // 0x71013BEF24
extern const AudioVec3 kZero __asm__("g_71013BFA7C");  // {0, 0, 0}
extern const AudioVec3 kUp __asm__("g_71013BFA88");    // {0, 1, 0}

AudioVec3 QuatRotate(const vec::Quat& q, const AudioVec3& v)
    __asm__("_Z10QuatRotateRK5QuatWRK5QVec3");  // 0x71001FC7D0
Matrix34 LookAt(const AudioVec3* eye, const AudioVec3* target, const AudioVec3* up,
                f32 minLength)
    __asm__("_Z12LookAt12CDECPK9AudioVec3S1_S1_f");                     // 0x710012CDEC
void NormalizedSafe(AudioVec3* out, const AudioVec3* v);  // 0x7100438AC4

void Reserve(BranchLevels* levels, s64 count) __asm__("Fn_710031CE94");          // 0x710031CE94
void Push(BranchLevels* levels, BranchLevel* level) __asm__("Fn_7100E1C3A4");    // 0x7100E1C3A4
void Destroy(BranchLevel* level) __asm__("fn_7100E1C41C");                       // 0x7100E1C41C
void Reserve(BranchLevel* level, s64 count) __asm__("fn_7100E20200");            // 0x7100E20200
void Push(BranchLevel* level, PointArray* points) __asm__("Fn_7100E1C468");      // 0x7100E1C468
void Init(PointArray* points, s32 count, const AudioVec3* fill, void* allocator) __asm__("Fn_71008458A8");

// 0x710031D24C
void GrowBranches(BranchEffect* self, EffectContext* ctx, f32 width, f32 widthFactor, s32 maxDepth, s32 depth,
                  PointArray* path, f32 scale) {
    BranchParams* params = self->mParams;
    s32 i;
    if (params->mFirstBranch)
        params->mFirstBranch->GetInt(ctx, self->mId, &i);
    else  // cold
        i = (s32)(NextRandom(&self->mSeed) >> 16) % 4 + 4;  // cold
    s32 last = path->mCount - 2;
    i = i < 0 ? 0 : (last < i ? last : i);
    f32 stepFactor = 0.5f;
    if (self->mParams->mStepFactor)
        self->mParams->mStepFactor->GetFloat(ctx, self->mId, &stepFactor);
    f32 lengthFactor = 0.5f;
    if (self->mParams->mLengthFactor)
        self->mParams->mLengthFactor->GetFloat(ctx, self->mId, &lengthFactor);
    f32 pos = (f32)i;
    f32 way = pos;
    s32 prev = -1;
    while (i != prev && i < path->mCount - 1) {
        const AudioVec3* base = &path->mData[i];  // count 4000
        f32 len;  // count 4000
        if (self->mParams->mBranchLength)  // count 4000
            self->mParams->mBranchLength->GetFloat(ctx, self->mId, &len);  // count 4000
        else  // cold
            len = RandomRange(&self->mSeed, 3.0f, 6.0f);  // cold
        len = scale * len;  // count 4000
        scale = scale * lengthFactor;  // count 4000
        f32 angle;  // count 4000
        if (self->mParams->mBranchAngle)  // count 4000
            self->mParams->mBranchAngle->GetFloat(ctx, self->mId, &angle);  // count 4000
        else  // cold
            angle = RandomRange(&self->mSeed, 15.0f, 30.0f);  // cold
        if (NextRandom(&self->mSeed) & 0x10000)  // count 4000
            angle = -angle;  // count 4000
        const AudioVec3* p0 = &path->mData[i];  // count 4000
        const AudioVec3* p1 = p0 + 1;  // count 4000
        AudioVec3 dir;  // count 4000
        {
            AudioVec3 d = {p1->x - p0->x, p1->y - p0->y, p1->z - p0->z};  // count 4000
            dir = Normalized(&d);  // count 4000
        }
        vec::Quat q;  // count 4000
        {
            AudioVec3 axis;  // count 4000
            {
                Matrix34 frame = LookAt(p0, p1, &kUp, 1.9073486e-06f);  // count 4000
                AudioVec3 up = {frame.m[0][1], frame.m[1][1], frame.m[2][1]};  // count 4000
                NormalizedSafe(&axis, &up);  // count 4000
            }
            f32 half = angle * kGraphDegToRad * 0.5f;  // count 4000
            f32 c = cosf(half);  // count 4000
            f32 s = sinf(half);  // count 4000
            q = {c, s * axis.x, s * axis.y, s * axis.z};  // count 4000
        }
        AudioVec3 r;  // count 4000
        {
            AudioVec3 v = {dir.x * len, dir.y * len, dir.z * len};  // count 4000
            r = QuatRotate(q, v);  // count 4000
        }
        AudioVec3 tip = {base->x + r.x, base->y + r.y, r.z + base->z};  // count 4000

        BranchLevels* levels = &self->mLevels;  // count 4000
        if (levels->mCount < depth) {  // count 4000
            Reserve(levels, levels->mCount + 1);  // count 1000
            BranchLevel fresh = {};  // count 1000
            Push(levels, &fresh);  // count 1000
            Destroy(&fresh);  // count 1000
        }
        BranchLevel* level = &levels->mData[depth - 1];  // count 4000
        Reserve(level, level->mCount + 1);  // count 4000
        {
            PointArray points;  // count 4000
            u8 allocator;  // count 4000
            Init(&points, self->mPointCount, &kZero, &allocator);  // count 4000
            Push(level, &points);  // count 4000
            Free(points.mData);  // count 4000
        }
        OptionalAngle side;  // count 4000
        side.mHas = false;  // count 4000
        FillBranch(self, ctx, base, &tip, &kZero, &kZero,  // count 4000
                   &level->mData[level->mCount - 1], nullptr, nullptr, nullptr, &side, width);  // count 4000
        if (depth < maxDepth)  // count 4000
            GrowBranches(self, ctx, width * widthFactor, widthFactor, maxDepth, depth + 1,  // count 4000
                         &level->mData[level->mCount - 1], scale);  // count 4000
        way = way * stepFactor;  // count 4000
        pos = pos + way;  // count 4000
        prev = i;  // count 4000
        i = (s32)pos;  // count 4000
    }
}
