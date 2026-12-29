// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjD41F2C {
    u8 mPad00[0x50];
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
};

u32 Fn_7100D41F2C(ObjD41F2C* self, u32 a1) __asm__("Fn_7100D41F2C");

// 0x7100D41F2C
[[gnu::cold]] u32 Fn_7100D41F2C(ObjD41F2C* self, u32 a1) {
    alignas(8) u8 frame[0x8];
    u32 result;
    u64 table;
    u64 table2;
    u64 table3;
    u64 table4;
    u64 field50 = self->mUnk50;
    At<u64>(frame, 0) = 0;
    if (field50 != 0) {
        u64 method = At<u64>(At<u64>(field50, 0), 0x60);
        u64 answer = ((u64 (*)(u64, u32, void*))method)(field50, 0x1, frame);
        if (((u32)answer & 1) != 0 && (table = At<u64>(frame, 0)) != 0) {
            u64 method2 = At<u64>(At<u64>(table, 0), 0x10);
            u32 made3 = ((u32 (*)(u64, u32))method2)(table, a1);
            result = (u32)made3;
        } else {
            result = 0;
        }
    } else {
        result = 0;
    }
    u64 field58 = self->mUnk58;
    At<u64>(frame, 0) = 0;
    if (field58 != 0) {
        u64 method3 = At<u64>(At<u64>(field58, 0), 0x60);
        u64 answer2 = ((u64 (*)(u64, u32, void*))method3)(field58, 0x1, frame);
        if (((u32)answer2 & 1) != 0 && (table2 = At<u64>(frame, 0)) != 0) {
            u64 method4 = At<u64>(At<u64>(table2, 0), 0x10);
            u32 made6 = ((u32 (*)(u64, u32))method4)(table2, a1);
            result = (u32)made6 + result;
        }
    }
    u64 field60 = self->mUnk60;
    At<u64>(frame, 0) = 0;
    if (field60 != 0) {
        u64 method5 = At<u64>(At<u64>(field60, 0), 0x60);
        u64 answer3 = ((u64 (*)(u64, u32, void*))method5)(field60, 0x1, frame);
        if (((u32)answer3 & 1) != 0 && (table3 = At<u64>(frame, 0)) != 0) {
            u64 method6 = At<u64>(At<u64>(table3, 0), 0x10);
            u32 made9 = ((u32 (*)(u64, u32))method6)(table3, a1);
            result = (u32)made9 + result;
        }
    }
    u64 field68 = self->mUnk68;
    At<u64>(frame, 0) = 0;
    if (field68 != 0) {
        u64 method7 = At<u64>(At<u64>(field68, 0), 0x60);
        u64 answer4 = ((u64 (*)(u64, u32, void*))method7)(field68, 0x1, frame);
        if (((u32)answer4 & 1) != 0 && (table4 = At<u64>(frame, 0)) != 0) {
            u64 method8 = At<u64>(At<u64>(table4, 0), 0x10);
            u32 made12 = ((u32 (*)(u64, u32))method8)(table4, a1);
            result = (u32)made12 + result;
        }
    }
    return result;
}
