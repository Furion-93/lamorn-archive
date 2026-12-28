// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 QuadOf(u64) __asm__("Fn_71001C9DE4");
void Fn_7100322FD0(void*, void*, u64, u64, u64, void*) __asm__("Fn_7100322FD0");
u64 ContextOf(u64) __asm__("Fn_710049BE64");
u64 Fn_710098CFB0(void*, u64) __asm__("Fn_710098CFB0");
f32 Fn_71009E11F0(u64) __asm__("Fn_71009E11F0");
void Fn_7100A65C38(void*, void*) __asm__("Fn_7100A65C38");
u64 Fn_7100A65F3C(void*) __asm__("Fn_7100A65F3C");

struct ObjFC0580 {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u32 mUnk48;  // 0x48
    u8 mPad4C[0x4];
    u64 mUnk50;  // 0x50
};

u64 Fn_7100FC0580(ObjFC0580* self, f32 f0) __asm__("Fn_7100FC0580");

// 0x7100FC0580
u64 Fn_7100FC0580(ObjFC0580* self, f32 f0) {
    alignas(16) u8 frame[0x1E0];
    struct Item {
        u8 mPad[0x1E0];
    };
    struct List {
        s32 mCount;
        u32 mCapacity;
        Item* mData;
    };
    List* list = (List*)((u8*)self + 0x48);
    Item* it = list->mData;
    for (Item* end = it + list->mCount; it != end;) {  // cold
        Fn_71009E11F0((u64)it++);  // cold
    }
    u64 before = self->mUnk30;
    self->mUnk48 = 0;
    u64 wanted = (u64)(s32)At<u32>(before, 0x18);
    u64 reserved = Fn_710098CFB0(list, wanted);
    u64 params = self->mUnk30;
    u32 count = At<u32>(params, 0x18);
    u64 result;
    if ((s32)count < (s32)1) {
        result = reserved;
    } else {
        u64 owner = self->mUnk20;
        u64 last;
        u64 i = 0;
        u64 offset = 0;
        u64 now = params;
        for (;;) {
            u8* source = At<u8*>(now, 0x20) + offset;
            u64 quad = QuadOf(owner);
            u64 context = ContextOf(owner);
            Fn_7100322FD0(frame, source, quad, context, (u64)self->mUnk18, At<u8*>(owner, 0x38) + 0x3C);
            Fn_7100A65C38(list, frame);
            u64 added = Fn_7100A65F3C(frame);
            u64 next = self->mUnk30;
            u64 nextCount = (u64)(s32)At<u32>(next, 0x18);
            if ((s64)(u64)((u64)i + 0x1) < (s64)nextCount) {
                offset = offset + 0x168;
                i = i + 1;
                now = next;
                continue;
            } else {
                last = added;
                break;
            }
        }
        result = last;
    }
    return result;
}
