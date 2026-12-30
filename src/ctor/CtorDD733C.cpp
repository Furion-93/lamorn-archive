// Names are guesses.
#include "types.h"
#include "math/MatrixRows.h"

struct Vec3f {
    f32 x, y, z;
};

struct Placement {
    f32 mPosition[3];  // 0x00
    f32 mTarget[3];    // 0x0C
    f32 mUnk18;        // 0x18
};
struct Segment {
    Vec3f mPosition, mTarget;
    f32 mUnk18;
};
Segment Transform(const Placement* self, const f32 (*rows)[4]) __asm__("_Z10InitDD733CP9ObjDD733CPh");

// 0x7100DD733C
Segment Transform(const Placement* self, const f32 (*rows)[4]) {
    MatrixColumns columns = LoadColumns(rows);
    float32x4_t a = MovePoint(columns, self->mPosition);
    float32x4_t b = MovePoint(columns, self->mTarget);
    return {{vgetq_lane_f32(a, 0), vgetq_lane_f32(a, 1), vgetq_lane_f32(a, 2)},
            {vgetq_lane_f32(b, 0), vgetq_lane_f32(b, 1), vgetq_lane_f32(b, 2)}, self->mUnk18};
}
