// Appends a u32 to a vector: room for one more first, then the append itself (both out of line).
// Names are guesses.
#include "types.h"

void ReserveOneMore(void* vec) __asm__("Fn_71009587C0");            // 0x71009587C0
void PushBack(void* vec, const u32* value) __asm__("Fn_71009587F8");  // 0x71009587F8

void PushU32(void* vec, u32 value) __asm__("_Z13PushU32958790Pvj");  // 0x7100958790

// 0x7100958790
void PushU32(void* vec, u32 value) {
    ReserveOneMore(vec);
    PushBack(vec, &value);
}
