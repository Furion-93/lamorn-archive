// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 RBTreeInsertFixup(void*, void*) __asm__("_Z17RBTreeInsertFixupP12RBTreeAnchorP6RBNode");

struct ObjBAD2DC {
    u8 mPad00[0x408];
    u64 mUnk408;  // 0x408
    u8 mPad410[0x4];
    u32 mUnk414;  // 0x414
    void* mUnk418;  // 0x418
    void* mUnk420;  // 0x420
    u64 mUnk428;  // 0x428
};

void InitBAD2DC(ObjBAD2DC* self, u8* a1);

// 0x7100BAD2DC
void InitBAD2DC(ObjBAD2DC* self, u8* a1) {
    u64 item3;
    u64 item2;
    u64 item4;
    u32 value58 = At<u32>(a1, 0x58);
    if ((s32)value58 >= 0) {
        u32 made = 0x1 << value58;
        u64 made2 = (u64)value58 >> 3;
        u64 bits = made2 & 0x1FFFFFFC;
        u32 inner = At<u32>(((u8*)self + bits), 0);
        At<u32>(((u8*)self + bits), 0) = made | inner;
    } else {
        u64 item = self->mUnk428;  // cold
        if (item != 0) {  // cold
            u8* at418 = (u8*)self + 0x418;  // count 5000
            asm volatile("" : "+r"(at418));  // count 5000
            for (;;) {  // count 5000
                u32 value1C = At<u32>(item, 0x1C);
                u64 copy = item;
                if ((s32)value1C > (s32)value58) {
                    item = At<u64>(copy, 0);  // cold
                    if (item != 0) {  // cold
                        continue;
                    }
                    u64 field408 = self->mUnk408;
                    asm volatile("" : "+r"(field408));
                    u64 first = At<u64>(field408, 0);
                    asm volatile("" : "+r"(first));
                    self->mUnk408 = first;
                    At<u64>(field408, 0) = 0;
                    At<u32>(field408, 0x20) = 1;
                    At<u32>(field408, 0x24) = value58;
                    At<u64>(field408, 0x10) = 0;
                    At<u64>(field408, 0x18) = copy;
                    item2 = 8 + field408;
                    At<u64>(item2, 0) = 0;
                    At<u64>(copy, 0) = item2;
                    if (copy != At<u64>(self, 0x418)) {
                        u32 inner2 = self->mUnk414 + 1;
                        self->mUnk414 = inner2;
                        RBTreeInsertFixup(at418, (void*)item2);
                        break;
                    }
                    At<u64>(at418, 0) = item2;
                    u32 inner3 = self->mUnk414 + 1;
                    self->mUnk414 = inner3;
                    RBTreeInsertFixup(at418, (void*)item2);
                    break;
                }
                if ((s32)value1C >= (s32)value58) {  // cold
                    break;
                }
                item = At<u64>(copy, 8);
                if (item == 0) {
                    u64 field4082 = self->mUnk408;
                    self->mUnk408 = At<u64>(field4082, 0);
                    At<u64>(field4082, 0) = 0;
                    At<u32>(field4082, 0x20) = 1;
                    At<u32>(field4082, 0x24) = value58;
                    At<u64>(field4082, 0x10) = 0;
                    At<u64>(field4082, 0x18) = copy;
                    item2 = field4082 + 8;
                    At<u64>(item2, 0) = 0;
                    At<u64>(copy, 8) = item2;
                    if (copy != At<u64>(self, 0x420)) {
                        u32 inner4 = self->mUnk414 + 1;
                        self->mUnk414 = inner4;
                        RBTreeInsertFixup(at418, (void*)item2);
                        break;
                    }
                    At<u64>(self, 0x420) = item2;
                    u32 inner5 = self->mUnk414 + 1;
                    self->mUnk414 = inner5;
                    RBTreeInsertFixup(at418, (void*)item2);
                    break;
                }
            }
        } else {
            u64 field4083 = self->mUnk408;
            self->mUnk408 = At<u64>(field4083, 0);
            At<u64>(field4083, 0x10) = 0;
            At<u64>(field4083, 0x18) = 0;
            At<u64>(field4083, 0) = 0;
            At<u32>(field4083, 0x20) = 0;
            At<u32>(field4083, 0x24) = value58;
            u64 inner6 = 8 + field4083;
            At<u64>(inner6, 0) = 0;
            self->mUnk428 = inner6;
            At<u64>(self, 0x418) = inner6;
            u32 inner7 = 1 + self->mUnk414;
            At<u64>(self, 0x420) = inner6;
            self->mUnk414 = inner7;
        }
    }
    u64 inner8 = (u64)self + 0xA430;
    asm volatile("" : "+r"(inner8));
    u64 value150 = At<u64>(inner8, 0x150);
    item3 = value150;
    for (;;) {
        item4 = At<u64>(item3, 0x48);
        bool notEq = item4 != inner8;
        __builtin_assume(notEq | (self != 0));
        if (notEq) {
            f32 made3 = At<f32>(At<u64>(a1, 0x150), 0x18);
            item3 = At<u64>(item4, 0x150);
            if (!(made3 > At<f32>(item3, 0x18))) {
                break;
            }
            continue;
        }
        item3 = value150;
        item4 = inner8;
        break;
    }
    u64 value40 = At<u64>(item3, 0x40);
    asm("" : "+r"(value40));
    At<u64>(At<u64>(value40, 0x150), 0x48) = (u64)a1;
    u64 value1502 = At<u64>(a1, 0x150);
    asm("" : "+r"(value1502));
    u64 made4 = At<u64>(At<u64>(item4, 0x150), 0x40);
    At<u64>(value1502, 0x40) = made4;
    At<u64>(At<u64>(item4, 0x150), 0x40) = (u64)a1;
    At<u64>(At<u64>(a1, 0x150), 0x48) = item4;
}
