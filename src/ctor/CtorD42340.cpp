// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_7100D424E0[] __asm__("g_7100D424E0");

struct ObjD42340 {
    u8 mPad00[0x50];
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
};

u32 Fn_7100D42340(ObjD42340* self, u64 a1, u64 a2) __asm__("Fn_7100D42340");

// 0x7100D42340
[[gnu::cold]] u32 Fn_7100D42340(ObjD42340* self, u64 a1, u64 a2) {
    alignas(8) u8 loc8[0x18];
    u32 result;
    u64 table2;
    u64 table3;
    u32 value;
    u64 table4;
    u64 field50 = self->mUnk50;
    u64 table;
    At<u64>(loc8, 0) = 0;
    if (field50 != 0) {
        u64 made = At<u64>(At<u64>(field50, 0), 0x60);
        u64 inner = ((u64 (*)(u64, u32, void*))made)(field50, 0x2, loc8 + 0x0);
        if (((u32)inner & 0x1) != 0 && (table = At<u64>(loc8, 0)) != 0) {
            At<u64>(loc8, 0x8) = a2;
            At<u64>(loc8, 0) = a1;
            At<u32>(loc8, 0x10) = 0;
            u64 made2 = At<u64>(At<u64>(table, 0), 0x18);
            u64 inner2 = ((u32 (*)(u64, void*, void*))made2)(table, (u8*)G_7100D424E0, loc8 + 0x0);
            result = (u32)inner2;
            value = 0x1;
        } else {
            value = 0;
            result = 0;
        }
    } else {
        value = 0;
        result = 0;
    }
    u64 field58 = self->mUnk58;
    At<u64>(loc8, 0) = 0;
    if (field58 != 0) {
        u64 made3 = At<u64>(At<u64>(field58, 0), 0x60);
        u64 inner3 = ((u64 (*)(u64, u32, void*))made3)(field58, 0x2, loc8 + 0x0);
        if (((u32)inner3 & 0x1) != 0 && (table2 = At<u64>(loc8, 0)) != 0) {
            At<u64>(loc8, 0x8) = a2;
            At<u64>(loc8, 0) = a1;
            u32 inner4 = value + 1;
            At<u32>(loc8, 0x10) = value;
            u64 made4 = At<u64>(At<u64>(table2, 0), 0x18);
            u32 inner5 = ((u64 (*)(u64, void*, void*))made4)(table2, (u8*)G_7100D424E0, loc8 + 0x0);
            asm volatile("" : "+r"(inner5));
            result = (u32)inner5 + result;
            value = inner4;
        }
    }
    u64 field60 = self->mUnk60;
    At<u64>(loc8, 0) = 0;
    if (field60 != 0) {
        u64 made5 = At<u64>(At<u64>(field60, 0), 0x60);
        u64 inner6 = ((u64 (*)(u64, u32, void*))made5)(field60, 0x2, loc8 + 0x0);
        if (((u32)inner6 & 0x1) != 0 && (table3 = At<u64>(loc8, 0)) != 0) {
            At<u64>(loc8, 0) = a1;
            At<u64>(loc8, 0x8) = a2;
            u32 inner7 = value + 1;
            At<u32>(loc8, 0x10) = value;
            u64 made6 = At<u64>(At<u64>(table3, 0), 0x18);
            u64 inner8 = ((u32 (*)(u64, void*, void*))made6)(table3, (u8*)G_7100D424E0, 0x0 + loc8);
            result = (u32)inner8 + result;
            value = inner7;
        }
    }
    u64 field68 = self->mUnk68;
    At<u64>(loc8, 0) = 0;
    if (field68 != 0) {
        u64 made7 = At<u64>(At<u64>(field68, 0), 0x60);
        u64 inner9 = ((u64 (*)(u64, u32, void*))made7)(field68, 0x2, loc8 + 0x0);
        if (((u32)inner9 & 0x1) != 0 && (table4 = At<u64>(loc8, 0)) != 0) {
            At<u64>(loc8, 0) = a1;
            At<u64>(loc8, 0x8) = a2;
            At<u32>(loc8, 0x10) = value;
            u64 made8 = At<u64>(At<u64>(table4, 0), 0x18);
            u32 inner10 = ((u64 (*)(u64, void*, void*))made8)(table4, (u8*)G_7100D424E0, loc8 + 0x0);
            asm volatile("" : "+r"(inner10));
            result = (u32)inner10 + result;
        }
    }
    return result;
}
