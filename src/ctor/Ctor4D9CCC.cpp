// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 RBTreeInsertFixup(void*, void*) __asm__("_Z17RBTreeInsertFixupP12RBTreeAnchorP6RBNode");

struct Obj4D9CCC {
    u8 mPad00[0x15580];
    u64 mUnk15580;  // 0x15580
    u8 mPad15588[0x4];
    u32 mUnk1558C;  // 0x1558C
    void* mUnk15590;  // 0x15590
    void* mUnk15598;  // 0x15598
    u64 mUnk155A0;  // 0x155A0
    u8 mPad155A8[0xE018];
    u64 mUnk235C0;  // 0x235C0
};

void Init4D9CCC(Obj4D9CCC* self, u8* a1);

// 0x71004D9CCC
[[gnu::cold]] void Init4D9CCC(Obj4D9CCC* self, u8* a1) {
    u64 item2;
    u8* inner = ((u8*)self + 0x15000) + 0x580;
    if (At<u32>(inner, 0xC) <= (u32)0x3FF) {
        u64 item = At<u64>(inner, 0x20);
        u8* inner2 = ((u8*)self + 0x23000) + 0x5C0;
        u32 value58 = At<u32>(a1, 0x58);
        if (item != 0) {
            u8* inner3 = inner + 0x10;
            asm volatile("" : "+r"(inner3));
            for (;;) {
                u64 copy = item;
                u32 value1C = At<u32>(item, 0x1C);
                if ((s32)value58 >= (s32)value1C) {
                    if ((s32)value1C >= (s32)value58) {  // cold
                        break;
                    }
                    item = At<u64>(copy, 0x8);
                    if (item == 0) {
                        u64 table = At<u64>(inner, 0);
                        At<u64>(inner, 0) = At<u64>(table, 0);
                        At<u64>(table, 0) = 0;
                        At<u64>(table, 0x2C) = (u64)a1;
                        At<u64>(table, 0x10) = 0;
                        At<u64>(table, 0x18) = copy;
                        At<u32>(table, 0x20) = 0x1;
                        At<u32>(table, 0x24) = value58;
                        item2 = 8 + table;
                        At<u64>(item2, 0) = 0;
                        At<u64>(copy, 0x8) = item2;
                        if (copy != At<u64>(inner, 0x18)) {
                            u32 inner4 = 1 + At<u32>(inner, 0xC);
                            At<u32>(inner, 0xC) = inner4;
                            RBTreeInsertFixup(inner3, (void*)item2);
                            break;
                        }
                        At<u64>(inner, 0x18) = item2;
                        u32 inner5 = 1 + At<u32>(inner, 0xC);
                        At<u32>(inner, 0xC) = inner5;
                        RBTreeInsertFixup(inner3, (void*)item2);
                        break;
                    }
                    continue;
                }
                item = At<u64>(copy, 0);
                if (item == 0) {
                    u64 table2 = At<u64>(inner, 0);
                    At<u64>(inner, 0) = At<u64>(table2, 0);
                    At<u64>(table2, 0) = 0;
                    At<u64>(table2, 0x2C) = (u64)a1;
                    At<u64>(table2, 0x10) = 0;
                    At<u64>(table2, 0x18) = copy;
                    At<u32>(table2, 0x20) = 0x1;
                    At<u32>(table2, 0x24) = value58;
                    item2 = table2 + 8;
                    At<u64>(item2, 0) = 0;
                    At<u64>(copy, 0) = item2;
                    if (copy != At<u64>(inner, 0x10)) {
                        u32 inner6 = At<u32>(inner, 0xC) + 1;
                        At<u32>(inner, 0xC) = inner6;
                        RBTreeInsertFixup(inner3, (void*)item2);
                        break;
                    }
                    At<u64>(inner3, 0) = item2;
                    u32 inner7 = At<u32>(inner, 0xC) + 1;
                    At<u32>(inner, 0xC) = inner7;
                    RBTreeInsertFixup(inner3, (void*)item2);
                    break;
                }
            }
        } else {
            u64 table3 = At<u64>(inner, 0);  // cold
            At<u64>(inner, 0) = At<u64>(table3, 0);  // cold
            At<u64>(table3, 0x10) = 0;  // cold
            At<u64>(table3, 0x18) = 0;  // cold
            At<u64>(table3, 0) = 0;  // cold
            At<u32>(table3, 0x20) = 0;  // cold
            At<u32>(table3, 0x24) = value58;  // cold
            At<u64>(table3, 0x2C) = (u64)a1;  // cold
            u64 inner8 = 8 + table3;  // cold
            At<u64>(inner8, 0) = 0;  // cold
            At<u64>(inner, 0x18) = inner8;  // cold
            At<u64>(inner, 0x20) = inner8;  // cold
            At<u64>(inner, 0x10) = inner8;  // cold
            u32 inner9 = At<u32>(inner, 0xC) + 1;  // cold
            At<u32>(inner, 0xC) = inner9;  // cold
        }
        u64 item3 = At<u64>(inner2, 0);  // warm 1
        while (item3 != 0) {
            u64 value18 = At<u64>(item3, 0x18);  // cold
            u64 value = At<u64>(item3, 0x20);  // cold
            u64 value28 = At<u64>(item3, 0x28);  // cold
            u64 inner10 = value18 + ((s64)value28 >> 1);  // cold
            if (((u32)value28 & 0x1) != 0) {  // cold
                value = At<u64>((At<u64>(inner10, 0) + value), 0x0);
            }
            item3 = At<u64>(item3, 0x10);  // cold
            ((void (*)(u64, void*, void*))value)(inner10, (u8*)self, (u8*)a1);  // cold
        }
    }
}
