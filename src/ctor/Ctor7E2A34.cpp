// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_710014D930[] __asm__("g_710014D930");
extern u8 Vtable_71017D3F98[] __asm__("g_71017D3F98");
void ComponentBaseCtor(void*, u64) __asm__("Fn_7100283BC0");
Result Fn_71007E2B44(u64) __asm__("Fn_71007E2B44");
u64 Fn_71007E2B68(void*, u64) __asm__("Fn_71007E2B68");
u64 Fn_71007E2C50(void*, void*) __asm__("Fn_71007E2C50");
void FillBools638F18(void*, u64, u32) __asm__("_Z15FillBools638F18P9HeapArrayIhEmb");
void ReserveU8HeapArray638F9C(void*, u64) __asm__("_Z24ReserveU8HeapArray638F9CP9HeapArrayIhEm");

struct Obj7E2A34 {
    void* mVtable;  // 0x00
    u8 mPad08[0x28];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    void* mUnk68;  // 0x68
    void* mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u8 mUnkA0;  // 0xA0
};

s32 Fn_71007E2A34(Obj7E2A34* self, u64 a1) __asm__("Fn_71007E2A34");

// 0x71007E2A34
[[gnu::cold]] s32 Fn_71007E2A34(Obj7E2A34* self, u64 a1) {
    alignas(16) u8 frame[0x10];
    ComponentBaseCtor(self, a1);
    self->mUnk88 = 0;
    At<u64>(self, 0) = (u64)((u8*)Vtable_71017D3F98);
    At<u64>(self, 0x70) = (u64)((u8*)G_710014D930);
    self->mUnk78 = 0;
    u64 field30 = self->mUnk30;
    self->mUnk98 = 0;
    u8* inner = (u8*)self + 128;
    At<u64>(inner, 0) = 0;
    u8* inner2 = (u8*)self + 144;
    At<u64>(inner2, 0) = 0;
    self->mUnkA0 = 0;
    self->mUnk40 = 0;
    self->mUnk48 = 0;
    self->mUnk50 = 0;
    self->mUnk58 = 0;
    self->mUnk60 = 0;
    At<u64>(self, 0x68) = (u64)self;
    asm volatile("" : : : "memory");
    ReserveU8HeapArray638F9C(inner2, (s64)(s32)At<u32>(field30, 0x18));
    u64 made = (s64)(s32)At<u32>(self->mUnk30, 0x18);
    FillBools638F18(inner2, made, 0);
    u64 made2 = (s64)(s32)At<u32>(self->mUnk30, 0x18);
    u64 result2 = Fn_71007E2B68(inner, made2);
    u64 item = self->mUnk30;
    if ((s32)At<u32>(item, 0x18) >= 1) {
        u64 index = 0;  // count 200
        u64 index2 = 0;  // count 200
        asm volatile("" : "+r"(index2));  // count 200
        for (;;) {  // count 200
            u64 inner3 = At<u64>(item, 0x20) + index;  // count 200
            new (frame) Result(Fn_71007E2B44(inner3));  // count 200
            result2 = Fn_71007E2C50(inner, frame);  // count 200
            if (At<u8>(frame, 0) != 0 && (result2 = At<u64>(frame, 8)) != 0) {  // count 200
                u64 method = At<u64>(At<u64>(result2, 0), 8);  // cold
                result2 = ((u64 (*)(u64))method)(result2);  // cold
            }
            item = self->mUnk30;  // warm 1
            index2 = index2 + 1;  // warm 1
            index = index + 16;  // warm 1
            asm("" : "+r"(index));  // warm 1
            if ((s64)index2 >= (s64)((s64)(s32)At<u32>(item, 0x18))) {  // warm 1
                break;
            }
        }
    }
    return result2;
}
