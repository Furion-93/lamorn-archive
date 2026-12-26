// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include "util/RawMemory.h"

struct Obj74E3F0;

void Fn_710074E3F0(Obj74E3F0* self, u64 a1, f32 f0) __asm__("Fn_710074E3F0");

// 0x710074E3F0
void Fn_710074E3F0(Obj74E3F0* self, u64 a1, f32 f0) {
    if (!((u64)self == (u64)a1)) {
        u64 l2 = (u64)self;
        for (;;) {
            u8* v0 = At<u8*>((void*)l2, 0xE8);
            if (v0 != 0) {
                HeapFree(v0);
            }
            u8* v7 = At<u8*>((void*)l2, 0xD8);
            if (v7 != 0) {
                HeapFree(v7);
            }
            u8* v14 = At<u8*>((void*)l2, 0xB8);
            if (v14 != 0) {
                HeapFree(v14);
            }
            u8* v21 = At<u8*>((void*)l2, 0xA8);
            if (v21 != 0) {
                HeapFree(v21);
            }
            u8* v28 = At<u8*>((void*)l2, 0x90);
            if (v28 != 0) {
                HeapFree(v28);
            }
            u8* v35 = At<u8*>((void*)l2, 0x80);
            if (v35 != 0) {
                HeapFree(v35);
            }
            u8* v42 = At<u8*>((void*)l2, 0x68);
            if (v42 != 0) {
                HeapFree(v42);
            }
            u8* v49 = At<u8*>((void*)l2, 0x58);
            if (v49 != 0) {
                HeapFree(v49);
            }
            u8* v56 = At<u8*>((void*)l2, 0x40);
            if (v56 != 0) {
                HeapFree(v56);
            }
            u8* v63 = At<u8*>((void*)l2, 0x30);
            if (v63 != 0) {
                HeapFree(v63);
            }
            u8* v70 = At<u8*>((void*)l2, 0x18);
            if (v70 != 0) {
                HeapFree(v70);
            }
            u8* v77 = At<u8*>((void*)l2, 0x8);
            if (v77 != 0) {
                HeapFreeSel(v77);  // inline HeapFreeSel
            }
            if ((u64)l2 + 0xF8 != (u64)a1) {
                l2 = (u64)((u64)l2 + 0xF8);
                continue;
            }
            break;
        }
    }
}
