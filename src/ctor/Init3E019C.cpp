// Fills a list of items (Init3DFBBC), then caches the product of their counts (+0x24), the sum of
// the counts and the sum of their flag bytes (+0x2C), fills a second list (Fn_71003E19C0) and lets
// every item of kind 1 register itself in the list at +0x30. Names are guesses.
// REAL-EQUAL on hand-made states (tools/synth/Init3E019C.py, --no-step-in), 100 % covered; registering
// kind 2 and a wrong sum are caught (DIFFERENT).
#include "types.h"
#include "util/RawMemory.h"

struct Item3E019C {
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual void V18();
    virtual void V20();
    virtual void V28();
    virtual void V30();
    virtual void V38();
    virtual void V40();
    virtual void Register(void* list);  // +0x48
    u8 _08[0x20 - 0x08];
    u32 mKind;   // 0x20
    u32 mCount;  // 0x24
    u8 _28[4];
    u8 mFlags;   // 0x2C
};

struct Entry3E019C {
    Item3E019C* mItem;
    u64 mUnk08;
};

struct List3E019C {
    u64 mUnk00;
    u64 mUnk08;
};

struct Obj3E019C {
    s32 mCount;            // 0x00
    s32 mCapacity;         // 0x04
    Entry3E019C* mData;    // 0x08
    u64 mProduct;          // 0x10
    u32 mSum;              // 0x18
    u16 mFlagSum;          // 0x1C
    List3E019C mSecond;    // 0x20
    List3E019C mRegistered;  // 0x30
};

void FillItems3E019C(Obj3E019C* self, u8* src) __asm__("_Z10Init3DFBBCP9Obj3DFBBCPh");
void FillSecond3E019C(List3E019C* list, u8* src) __asm__("Fn_71003E19C0");

void Init3E019C(Obj3E019C* self, u8* src) __asm__("fn_71003E019C");

// 0x71003E019C
[[gnu::cold]] void Init3E019C(Obj3E019C* self, u8* src) {
    u64 left3;
    u64 left;
    u64 at2;
    u64 left2;
    u64 item3;
    u64 item2;
    u64 value;
    At<u64>(self, 0) = 0;
    At<u64>(self, 0x8) = 0;
    FillItems3E019C((Obj3E019C*)self, src);
    u64 field0 = (s64)(s32)At<u32>(self, 0);
    if ((u32)field0 != 0) {
        left = field0 << 4;
        item2 = At<u64>(self, 0x8);
        value = (u64)0x1;
        left2 = left;
        item3 = item2;
        for (;;) {
            u64 table = At<u64>(item3, 0);
            item3 = 16 + item3;
            u64 copy = left2;
            value = value * (u64)At<u32>(table, 0x24);
            left2 = left2 - 16;
            asm("" : "+r"(left2));
            if (copy == 16) {
                break;
            }
        }
        at2 = item2;
        asm("" : "+r"(at2));
        At<u64>(self, 0x10) = value;
        left3 = left;
        for (;;) {
            u64 table2 = At<u64>(at2, 0);
            at2 = at2 + 16;
            u64 copy2 = left3;
            left3 = left3 - 16;
            asm("" : "+r"(left3));
            left2 = (u64)(At<u32>(table2, 0x24) + (u32)left2);
            if (copy2 == 16) {
                break;
            }
        }
        At<u32>(self, 0x18) = (u32)left2;
        for (;;) {
            u64 copy3 = left;
            left = left - 16;
            asm("" : "+r"(left));
            u32 made2 = At<u8>(At<u64>(item2, 0), 0x2C);
            left3 = (u64)((u32)left3 + made2);
            item2 = 16 + item2;
            if (copy3 == 16) {
                break;
            }
        }
    } else {
        At<u32>(self, 0x18) = 0;  // count 50
        At<u64>(self, 0x10) = 0x1;  // count 50
        left3 = (u64)0;
    }
    At<u16>(self, 0x1C) = (u16)left3;
    u8* inner = ((u8*)self) + 32;
    At<u64>(inner, 0) = 0;
    At<u64>(self, 0x28) = 0;
    FillSecond3E019C((List3E019C*)inner, (u8*)src);
    u64 field02 = (s64)(s32)At<u32>(self, 0);
    At<u64>(self, 0x38) = 0;
    u8* inner2 = (u8*)self + 48;
    At<u64>(inner2, 0) = 0;
    if ((u32)field02 != 0) {
        u64 left4 = field02 << 4;
        u64 at3 = At<u64>(self, 0x8);
        for (;;) {
            u64 table3 = At<u64>(at3, 0);
            if (At<u32>(table3, 0x20) == 1) {
                u64 made3 = At<u64>(At<u64>(table3, 0), 0x48);
                ((void (*)(u64, void*))made3)(table3, inner2);
            }
            at3 = at3 + 16;
            u64 copy4 = left4;
            left4 = left4 - 16;
            asm("" : "+r"(left4));
            if (copy4 == 16) {
                break;
            }
        }
    }
}
