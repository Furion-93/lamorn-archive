// Names are guesses.
#include "types.h"
#include "math/MatrixRows.h"

typedef void (*Handler)(u8* rest, u8* target, u64 a2);
extern const Handler kHandlers[] __asm__("g_71017B45E0");
struct Move {
    f32 mX, mY, mZ;  // 0x00
    u8 mKind;        // 0x0C
    u8 mRest[3];     // 0x0D
};
void Apply(Move* self, u8* target, u64 a2) __asm__("_Z10InitE5E2B0P9ObjE5E2B0Phmmmmmm");

// 0x7100E5E2B0
void Apply(Move* self, u8* target, u64 a2) {
    f32(*rows)[4] = (f32(*)[4])(target + 0x40);
    float32x4_t row0 = vld1q_f32(rows[0]);
    float32x4_t row1 = vld1q_f32(rows[1]);
    float32x4_t row2 = vld1q_f32(rows[2]);
    float32x4_t v = MovePoint(ColumnsOf(row0, row1, row2), &self->mX);
    rows[0][3] = vgetq_lane_f32(v, 0);
    rows[1][3] = vgetq_lane_f32(v, 1);
    rows[2][3] = vgetq_lane_f32(v, 2);
    kHandlers[self->mKind](self->mRest, target, a2);
}
