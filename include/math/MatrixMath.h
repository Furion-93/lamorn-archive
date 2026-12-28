#pragma once
// The place and the axes that a matrix holds: column 0 points to the left (HitSide::kLeft is along it), 1 up,
// 2 forward, and 3 is the place. Names are guesses.
#include "math/VectorMath.h"

[[gnu::always_inline]] static inline AudioVec3 LeftOf(const f32 (*m)[4]) {
    return {m[0][0], m[1][0], m[2][0]};
}
[[gnu::always_inline]] static inline AudioVec3 UpOf(const f32 (*m)[4]) {
    return {m[0][1], m[1][1], m[2][1]};
}
[[gnu::always_inline]] static inline AudioVec3 ForwardOf(const f32 (*m)[4]) {
    return {m[0][2], m[1][2], m[2][2]};
}
[[gnu::always_inline]] static inline AudioVec3 PositionOf(const f32 (*m)[4]) {
    return {m[0][3], m[1][3], m[2][3]};
}
[[gnu::always_inline]] static inline void SetPositionOf(f32 (*m)[4], const AudioVec3& position) {
    m[0][3] = position.x;
    m[1][3] = position.y;
    m[2][3] = position.z;
}

// the same for the structs that hold only the rows
template <typename Matrix>
[[gnu::always_inline]] static inline auto LeftOf(const Matrix& matrix) -> decltype(LeftOf(matrix.m)) {
    return LeftOf(matrix.m);
}
template <typename Matrix>
[[gnu::always_inline]] static inline auto UpOf(const Matrix& matrix) -> decltype(UpOf(matrix.m)) {
    return UpOf(matrix.m);
}
template <typename Matrix>
[[gnu::always_inline]] static inline auto ForwardOf(const Matrix& matrix) -> decltype(ForwardOf(matrix.m)) {
    return ForwardOf(matrix.m);
}
template <typename Matrix>
[[gnu::always_inline]] static inline auto PositionOf(const Matrix& matrix) -> decltype(PositionOf(matrix.m)) {
    return PositionOf(matrix.m);
}
template <typename Matrix>
[[gnu::always_inline]] static inline auto SetPositionOf(Matrix& matrix, const AudioVec3& position)
    -> decltype(SetPositionOf(matrix.m, position)) {
    SetPositionOf(matrix.m, position);
}
