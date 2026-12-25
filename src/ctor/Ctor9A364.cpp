// Updates an object's first part (Init9A494, with the step values passed through), then asks its second part
// (vtable +0x18) for a list of up to six targets, copies them to the heap and gives each the first part's two
// values (+0x7BC -> +0x7B8, +0x7CC -> +0x7C8) with the flag +0x7B4 set. Names are guesses.
// Status M: equiv with hand-made states (tools/synth/Fn9A364.py, --real --no-step-in): REAL-EQUAL 100 %/99 %;
// --mutate 20: 20 different. 400 bytes against 304 (the copy loop is unrolled).
#include "memory/Alloc.h"
#include "util/Heap.h"

struct Target9A364 {
    u8 _000[0x7B4];
    u8 mSet;      // 0x7B4
    u8 _7B5[3];
    f32 mValueA;  // 0x7B8
    u8 _7BC[0xC];
    f32 mValueB;  // 0x7C8
};

struct Part9A364 {
    u8 _000[0x7BC];
    f32 mValueA;  // 0x7BC
    u8 _7C0[0xC];
    f32 mValueB;  // 0x7CC
};

struct TargetList9A364 {
    s32 mCount;               // 0x00
    u8 _04[4];
    Target9A364* mItems[6];   // 0x08
};

class Source9A364 {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void GetTargets(u64 a1, TargetList9A364* out);  // 0x18
};

struct Obj9A364 {
    Part9A364* mPart;       // 0x00
    Source9A364* mSource;   // 0x08
};

void UpdatePart9A364(Part9A364* part, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7)
    __asm__("_Z9Init9A494ffffffffP8Obj9A494m");  // 0x710009A494

void Fn_710009A364(Obj9A364* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7)
    __asm__("Fn_710009A364");

// 0x710009A364
void Fn_710009A364(Obj9A364* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    if (!self->mPart)
        return;
    UpdatePart9A364(self->mPart, a1, f0, f1, f2, f3, f4, f5, f6, f7);
    TargetList9A364 list;
    list.mCount = 0;
    Source9A364* src = self->mSource;
    if (!src)
        return;
    src->GetTargets(a1, &list);
    s64 n = list.mCount;
    Target9A364** items = nullptr;
    if (n >= 1) {
        u64 size = (u64)(n * 8) & 0x7FFFFFFF8;
        items = (Target9A364**)operator new[](size, "NA(0)", nullptr);
        for (u64 i = 0; i != (u64)(n * 8); i += 8)
            *(Target9A364**)((u8*)items + i) = *(Target9A364**)((u8*)list.mItems + i);
    }
    if (n != 0) {
        Target9A364** it = items;
        for (u64 left = n * 8; left != 0; left -= 8) {
            f32 a = self->mPart->mValueA;
            Target9A364* t = *it++;
            t->mSet = 1;
            t->mValueA = a;
            t->mValueB = self->mPart->mValueB;
        }
    }
    HeapFree(items);
}
