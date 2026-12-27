// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Obj1181150 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
};

f32 Get1181150(Obj1181150* self);

struct Item117F858 {
    u64 mUnk00;
    u64 mObject;
};

// 0x7101181150
[[gnu::cold]] f32 Get1181150(Obj1181150* self) {
    u64 v0 = self->mUnk08;
    u64 r0 = ((u64 (*)(u64))VtableEntry(v0, 0x60))(v0);
    u64 v3 = (u64)(s32)At<u32>(r0, 0);
    Item117F858* item = (Item117F858*)At<u64>(r0, 0x8);
    Item117F858* end = item + v3;
    f32 best = 0.0f;
    f32 total = 0.0f;
    for (; item != end; ++item) {
        u64 p = ((u64 (*)(u64))VtableEntry(item->mObject, 0x20))(item->mObject);  // count 3000
        if (((u64 (*)(u64))VtableEntry(p, 0xA0))(p) & 1) {  // count 3000
            u64 q = ((u64 (*)(u64))VtableEntry(item->mObject, 0x20))(item->mObject);  // count 3000
            if (((u64 (*)(u64))VtableEntry(q, 0xB8))(q) & 1) {  // count 3000
                u64 o = ((u64 (*)(u64))VtableEntry(item->mObject, 0x20))(item->mObject);  // count 3000
                if (((f32 (*)(u64))VtableEntry(o, 0xC8))(o) > best) {  // count 3000
                    u64 s = ((u64 (*)(u64))VtableEntry(item->mObject, 0x20))(item->mObject);  // count 3000
                    best = ((f32 (*)(u64))VtableEntry(s, 0xC8))(s);  // count 3000
                    u64 t = ((u64 (*)(u64))VtableEntry(item->mObject, 0x20))(item->mObject);  // count 3000
                    total = ((f32 (*)(u64))VtableEntry(t, 0xC0))(t);  // count 3000
                }
            }
        }
    }
    return total;
}
