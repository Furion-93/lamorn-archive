// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_7100BCF9F8[] __asm__("g_7100BCF9F8");
Result Fn_710040DFB0(u64, void*) __asm__("Fn_710040DFB0");
u64 Fn_71008A17E0(u64) __asm__("Fn_71008A17E0");

struct ObjA6EF70 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x30];
    u64 mUnk58;  // 0x58
};

void Fn_7100A6EF70(ObjA6EF70* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7) __asm__("Fn_7100A6EF70");

// 0x7100A6EF70
void Fn_7100A6EF70(ObjA6EF70* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7) {
    alignas(16) u8 frame[0x20];
    alignas(8) u8 slot38[0x8];
    if (((u32)a1 & 1) == 0) {
        u64 field58 = self->mUnk58;  // warm 1
        if (field58 != 0) {  // warm 1
            self->mUnk58 = 0;
            u64 method = At<u64>(At<u64>(field58, 0), 8);
            ((void (*)(u64))method)(field58);
            return;
        }
        return;
    }
    u64 made2 = Fn_71008A17E0(self->mUnk20);
    if (made2 != 0) {
        u64 method2 = At<u64>(At<u64>(made2, 0), 0x110);
        u64 made4 = ((u64 (*)(u64))method2)(made2);
        if (made4 != 0) {
            At<u64>(frame, 0) = (u64)self;  // count 5000
            At<u64>(frame, 8) = (u64)((u8*)G_7100BCF9F8);  // count 5000
            At<u64>(frame, 0x10) = 0;  // count 5000
            At<u64>(frame, 0x18) = 0;  // count 5000
            new (slot38) Result(Fn_710040DFB0(made4, frame));  // count 5000
            u64 first = At<u64>(slot38, 0);  // count 5000
            At<u64>(slot38, 0) = 0;  // count 5000
            u64 field582 = self->mUnk58;  // count 5000
            if (field582 != first) {  // count 5000
                self->mUnk58 = first;
                if (field582 != 0) {
                    u64 method3 = At<u64>(At<u64>(field582, 0), 8);
                    ((void (*)(u64))method3)(field582);
                    u64 table = At<u64>(slot38, 0);
                    if (table != 0) {
                        At<u64>(slot38, 0) = 0;
                        u64 method4 = At<u64>(At<u64>(table, 0), 8);
                        ((void (*)(u64))method4)(table);
                    }
                }
            }
        }
    }
}
