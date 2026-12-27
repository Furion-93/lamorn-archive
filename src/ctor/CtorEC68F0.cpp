// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "util/Opaque.h"
#include "types.h"
#include "util/RawMemory.h"

struct ObjEC68F0;

void Fn_7100EC68F0(ObjEC68F0* self, u64 a1, u64 a2) __asm__("Fn_7100EC68F0");

// 0x7100EC68F0
void Fn_7100EC68F0(ObjEC68F0* self, u64 a1, u64 a2) {
    u64 l0 = (u64)(u64)self;
    u64 l1 = a2;
    for (;;) {
        auto lhs = l0;
        auto rhs = (u64)a1;
        if (lhs == rhs) {
            break;
        }
        At<u32>((void*)l1, 0) = At<u32>((void*)l0, 0);
        At<u32>((void*)l1, 0x4) = At<u32>((void*)l0, 0x4);
        At<u64>((void*)l1, 0x8) = At<u64>((void*)l0, 0x8);
        At<u64>((void*)l0, 0) = 0;
        At<u64>((void*)l0, 0x8) = 0;
        At<u32>((void*)l1, 0x10) = At<s32>((void*)l0, 0x10);
        At<u32>((void*)l1, 0x14) = At<u32>((void*)l0, 0x14);
        At<u64>((void*)l1, 0x18) = At<u64>((void*)l0, 0x18);
        At<u64>((void*)l0, 0x10) = 0;
        u64 v6 = At<u64>((void*)l0, 0x20);
        At<u64>((void*)l0, 0x18) = 0;
        At<u64>((void*)l1, 0x20) = v6;
        l1 = (u64)(u64)(u8*)l1 + 0x28;  // cold
        l0 = (u64)(u64)(u8*)Opaque(l0) + 0x28;
    }
}
