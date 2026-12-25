// Appends a u32 to a vector: room for one more first, then the append itself (both out of line).
// Names are guesses.
#include "types.h"

void ReserveOneMore958790(void* vec) __asm__("Fn_71009587C0");            // 0x71009587C0
void PushBack958790(void* vec, const u32* value) __asm__("Fn_71009587F8");  // 0x71009587F8

void PushU32958790(void* vec, u32 value);  // 0x7100958790

// 0x7100958790
void PushU32958790(void* vec, u32 value) {
    ReserveOneMore958790(vec);
    PushBack958790(vec, &value);
}
