// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include "util/RawMemory.h"

struct Obj8FFC70;

void Fn_71008FFC70(Obj8FFC70* self, u64 a1, f32 f0) __asm__("Fn_71008FFC70");

// 0x71008FFC70
void Fn_71008FFC70(Obj8FFC70* self, u64 a1, f32 f0) {
    if (!((u8*)self == (u8*)a1)) {
        u64 l2 = (u64)self;
        for (;;) {
            u8* v0 = At<u8*>((void*)l2, 0x160);
            if (At<u8*>((void*)l2, 0x150) != v0) {
                if (v0 != 0) {
                    HeapFree(v0);
                }
            } else {
                At<void*>((void*)l2, 0x150) = (u8*)l2 + 0x148;
            }
            u8* v8 = At<u8*>((void*)l2, 0x130);
            if (At<u8*>((void*)l2, 0x120) != v8) {
                if (v8 != 0) {
                    HeapFree(v8);
                }
            } else {
                At<void*>((void*)l2, 0x120) = (u8*)l2 + 0x118;
            }
            u8* v16 = At<u8*>((void*)l2, 0x100);
            if (At<u8*>((void*)l2, 0xF0) != v16) {
                if (v16 != 0) {
                    HeapFree(v16);
                }
            } else {
                At<void*>((void*)l2, 0xF0) = (u8*)l2 + 0xE8;
            }
            u8* v24 = At<u8*>((void*)l2, 0xD0);
            if (At<u8*>((void*)l2, 0xC0) != v24) {
                if (v24 != 0) {
                    HeapFree(v24);
                }
            } else {
                At<void*>((void*)l2, 0xC0) = (u8*)l2 + 0xB8;
            }
            u8* v32 = At<u8*>((void*)l2, 0xA0);
            if (At<u8*>((void*)l2, 0x90) != v32) {
                if (v32 != 0) {
                    HeapFree(v32);
                }
            } else {
                At<void*>((void*)l2, 0x90) = (u8*)l2 + 0x88;
            }
            u8* v40 = At<u8*>((void*)l2, 0x70);
            if (At<u8*>((void*)l2, 0x60) != v40) {
                if (v40 != 0) {
                    HeapFreeSel(v40);  // inline HeapFreeSel
                }
            } else {
                At<void*>((void*)l2, 0x60) = (u8*)l2 + 0x58;
            }
            u8* v48 = At<u8*>((void*)l2, 0x40);
            if (At<u8*>((void*)l2, 0x30) != v48) {
                if (v48 != 0) {
                    HeapFree(v48);
                }
            } else {
                At<void*>((void*)l2, 0x30) = (u8*)l2 + 0x28;
            }
            if ((u8*)((u64)l2 + 0x188) != (u8*)a1) {
                l2 = (u64)((u64)l2 + 0x188);
                continue;
            }
            break;
        }
    }
}
