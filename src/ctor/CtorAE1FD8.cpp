// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_7100AE2038(void*) __asm__("Fn_7100AE2038");
void Fn_7100AE2128(void*, void*) __asm__("Fn_7100AE2128");
void RawMemset(void*, int, u64) __asm__("memset");

struct ObjAE1FD8;

void Fn_7100AE1FD8(ObjAE1FD8* self) __asm__("Fn_7100AE1FD8");

// 0x7100AE1FD8
void Fn_7100AE1FD8(ObjAE1FD8* self) {
    alignas(8) u8 loc8[0x18];
    RawMemset((u8*)self + 0x8, 0, 0x180);
    At<u64>(loc8, 0) = 0;
    At<u64>(loc8, 0x8) = 0;
    At<u64>(loc8, 0x10) = 0;
    Fn_7100AE2128((u8*)self + 0x188, loc8);
    Fn_7100AE2038(loc8);
    RawMemset((u8*)self + 0x1A0, 0, 0xC0);
}
