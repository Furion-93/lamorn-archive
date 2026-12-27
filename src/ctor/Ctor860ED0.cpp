// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017B93E0[] __asm__("g_71017B93E0");
void InitIdHandle(void*, u64) __asm__("_Z12InitIdHandleP8IdHandlej");
u64 QueryOrDefault(void*) __asm__("_Z14QueryOrDefaultPP11QuerySource");

struct Obj860ED0 {
    void* mVtable;  // 0x00
    u8 mPad08[0x8];
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
};

struct Arg1_860ED0 {
    u8 mPad00[0xA8];
    u8 mUnkA8;  // 0xA8
};

void Fn_7100860ED0(Obj860ED0* self, Arg1_860ED0* a1) __asm__("Fn_7100860ED0");

// 0x7100860ED0
void Fn_7100860ED0(Obj860ED0* self, Arg1_860ED0* a1) {
    InitIdHandle(self, 0x11);
    self->mUnk10 = (u64)a1;
    self->mVtable = Vtable_71017B93E0;
    u64 r1 = QueryOrDefault(0x8 + (u8*)a1);
    self->mUnk18 = r1;
    asm volatile("" ::: "memory");
    if (a1->mUnkA8 != 0) {
        u64 r2 = QueryOrDefault((u8*)a1 + 0x38);
        self->mUnk20 = r2;
        self->mUnk28 = 0;
        if (r2 == 0) {
            return;
        }
        auto lhs = (u8*)a1;
        auto rhs = 0x68;
        u64 r3 = QueryOrDefault(lhs + rhs);
        u64 v1 = self->mUnk28;
        if (v1 == r3) {
            return;
        }
        self->mUnk28 = r3;
        if (v1 == 0) {
            return;  // warm 100
        }
        u64 v3 = At<u64>(At<u64>(v1, 0), 0x8);  // warm 300
        ((u64 (*)(u64, u64))v3)(v1, v3);  // warm 100
        return;  // warm 300
    }
    u64* pair = (u64*)&self->mUnk20;
    asm("" : "+r"(pair));
    pair[0] = 0;
    pair[1] = 0;
}
