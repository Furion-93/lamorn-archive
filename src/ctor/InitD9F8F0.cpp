// Initializes the three parts of an object through InitD9F3F0, InitD9F590 and Fn_7100D9F730, each
// with its own subset of the arguments. Names are guesses.
#include "types.h"

struct ObjD9F8F0;

void InitPartAD9F8F0(ObjD9F8F0* self, u64 a1, u64 a2, u64 a3, u8* a4, u64 a5, u64 a6, u64 a7, u64 a8)
    __asm__("_Z10InitD9F3F0P9ObjD9F3F0mmmPhmmmm");
void InitPartBD9F8F0(ObjD9F8F0* self, u64 a1, u64 a2, u64 a3, u8* a4, u64 a5, u64 a6, u64 a7, u64 a8)
    __asm__("_Z10InitD9F590P9ObjD9F590mmmPhmmmm");
void InitPartCD9F8F0(ObjD9F8F0* self, u64 a1, u64 a2, u64 a3, u8* a4, u64 a5, u64 a6, u64 a7, u64 a8)
    __asm__("Fn_7100D9F730");

// 0x7100D9F8F0
void InitD9F8F0(ObjD9F8F0* self, u64 a1, u64 a2, u64 a3, u8* a4, u64 a5, u64 a6, u64 a7, u64 a8, u64 a9,
                u64 a10) {
    InitPartAD9F8F0(self, a2, a1, a3, a4, a5, a6, a9, a10);
    InitPartBD9F8F0(self, a2, a1, a3, a4, a5, a7, a9, a10);
    InitPartCD9F8F0(self, a1, a2, a3, a4, a5, a8, a9, a10);
}
