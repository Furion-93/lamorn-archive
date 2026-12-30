// Names are guesses.
#include "types.h"
#include "math/BoxRows.h"

struct Shape {
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual Box GetLocalBox() const;  // 0x18
};
Box GetBox(const Shape* self, const f32 (*rows)[4]) __asm__("_Z10InitE01970P9ObjE01970Ph");

// 0x7100E01970
Box GetBox(const Shape* self, const f32 (*rows)[4]) {
    Box local = self->GetLocalBox();
    float32x4_t low = LoadPoint(&local.mMin.x);
    float32x4_t high = LoadPoint(&local.mMax.x);
    float32x4_t row0 = vld1q_f32(rows[0]);
    float32x4_t row1 = vld1q_f32(rows[1]);
    float32x4_t row2 = vld1q_f32(rows[2]);
    asm("" : "+w"(row1));
    return TransformBox<true>(low, high, row0, row1, row2);
}
