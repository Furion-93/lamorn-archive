// Makes the axes of a matrix square to each other and of length 1 again. One axis keeps its direction.
// AimWeightB77648.cpp uses it. Names are guesses.
#include "audio/AudioVec.h"

struct Matrix34_D4D450 {
    [[gnu::always_inline]] AudioVec3 GetAxis(s32 axis) const { return {m[0][axis], m[1][axis], m[2][axis]}; }
    [[gnu::always_inline]] void SetAxis(s32 axis, const AudioVec3& v) {
        m[0][axis] = v.x;
        m[1][axis] = v.y;
        m[2][axis] = v.z;
    }

    f32 m[3][4];
};

[[gnu::always_inline]] static inline AudioVec3 CrossProduct(const AudioVec3& a, const AudioVec3& b) {
    return {a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x};
}

void Orthonormalize(Matrix34_D4D450* self, s32 axis) __asm__("Fn_7100D4D450");

// 0x7100D4D450
void Orthonormalize(Matrix34_D4D450* self, s32 axis) {
    s32 second_axis = (axis + 1) % 3;
    s32 third_axis = (axis + 2) % 3;

    AudioVec3 v = self->GetAxis(axis);
    AudioVec3 first = Normalized(&v);
    v = CrossProduct(first, self->GetAxis(second_axis));
    AudioVec3 third = Normalized(&v);
    self->SetAxis(third_axis, third);
    self->SetAxis(axis, first);
    self->SetAxis(second_axis, CrossProduct(third, first));
}
