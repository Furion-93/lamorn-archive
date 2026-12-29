// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_71007E581C(void*, u64, void*) __asm__("Fn_71007E581C");
u64 RBTreeNext(void*, u64) __asm__("_Z10RBTreeNextP12RBTreeAnchorP6RBNode");

struct Obj7E574C {
    u8 mPad00[0x120];
    u32 mUnk120;  // 0x120
    u8 mPad124[0x154];
    u64 mUnk278;  // 0x278
};

void Fn_71007E574C(Obj7E574C* self, f32 f0) __asm__("Fn_71007E574C");

// 0x71007E574C
void Fn_71007E574C(Obj7E574C* self, f32 f0) {
    u64 item = self->mUnk278;
    if (item != 0) {
        u32 field120 = self->mUnk120;  // cold
        u64 value = 0;  // cold
        u8* at250 = (u8*)self + 0x250;  // cold
        asm("" : "+r"(at250));  // cold
        u64 item2 = item;  // cold
        asm("" : "+r"(item2));  // cold
        for (;;) {  // cold
            u32 value1C = At<u32>(item2, 0x1C);
            u32 copy = value1C;
            u64 picked = copy < (u32)field120 ? (item2 + 8) : item2;
            value = copy < (u32)field120 ? value : item2;
            item2 = At<u64>(picked, 0);
            if (item2 == 0) {
                break;
            }
        }
        u64 value2 = 0;
        for (;;) {
            u32 value1C2 = At<u32>(item, 0x1C);
            u32 copy2 = value1C2;
            u64 picked2 = field120 < (u32)copy2 ? item : (item + 8);
            value2 = field120 < (u32)copy2 ? item : value2;
            item = At<u64>(picked2, 0);
            if (item == 0) {
                break;
            }
        }
        if (value != value2) {
            u64 value3 = value;
            for (;;) {
                u64 made = RBTreeNext((u8*)self + 0x268, value3);
                value3 = made;
                if (made == value2) {
                    break;
                }
            }
            for (;;) {
                u64 made2 = RBTreeNext((u8*)self + 0x268, value);
                Fn_71007E581C(at250, value, (u8*)self + 0x268);
                value = made2;
                if (made2 == value2) {
                    break;
                }
            }
        }
    }
}
