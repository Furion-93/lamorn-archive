// Names are guesses.
#include "types.h"
#include "math/BoxRows.h"

struct Part {
    u8 mPad00[0x60];
    f32 mRows[3][4];  // 0x60
    u8 mPad90[9];
    u8 mFlags;  // 0x99
    u8 mPad9A[0x1A];
    Box mLocalBox;  // 0xB4
};
struct Object {
    u8 mPad000[0xE0];
    Part* mPart;  // 0xE0
    u8 mPad0E8[0x38];
    Box mBox;  // 0x120
};
bool GetBox(Object* self, Box* out) __asm__("Fn_7101153CA0");

// 0x7101153CA0
bool GetBox(Object* self, Box* out) {
    Part* part = self->mPart;
    if (part != nullptr) {
        Box* box = &self->mBox;
        if (part->mFlags & 8) {
            *box = part->mLocalBox;  // cold
            part->mFlags &= ~8;  // cold
            float32x4_t row0 = vld1q_f32(self->mPart->mRows[0]);  // cold
            float32x4_t low = LoadPoint(&box->mMin.x);  // cold
            float32x4_t high = LoadPoint(&box->mMax.x);  // cold
            float32x4_t row1 = vld1q_f32(self->mPart->mRows[1]);  // cold
            float32x4_t row2 = vld1q_f32(self->mPart->mRows[2]);  // cold
            asm("" : "+w"(row2));  // cold
            asm("" : "+w"(row1));  // cold
            *box = TransformBox<true>(low, high, row0, row1, row2);  // cold
        }
        *out = *box;
    }
    return part != nullptr;
}
