// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017B93E0[] __asm__("g_71017B93E0");
void Fn_InitIdHandle(void*, u64) __asm__("_Z12InitIdHandleP8IdHandlej");
u64 Fn_QueryOrDefault(void*) __asm__("_Z14QueryOrDefaultPP11QuerySource");

struct Obj860ED0 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x8];
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
};

void Fn_7100860ED0(Obj860ED0* self, u8* a1) __asm__("Fn_7100860ED0");

// 0x7100860ED0
void Fn_7100860ED0(Obj860ED0* self, u8* a1) {
    Fn_InitIdHandle(self, 0x11);
    self->mUnk10 = (u64)(u64)a1;
    self->mUnk00 = G_71017B93E0;
    u64 r1 = Fn_QueryOrDefault((u8*)a1 + 0x8);
    self->mUnk18 = r1;
    u32 v0 = (u32)At<u8>(a1, 0xA8);
    if (v0 != 0) {
        u64 r2 = Fn_QueryOrDefault((u8*)a1 + 0x38);
        self->mUnk20 = r2;
        self->mUnk28 = 0x0;
        if (r2 == 0) {
            return;
        } else {
            u64 r3 = Fn_QueryOrDefault((u8*)a1 + 0x68);
            u64 v1 = self->mUnk28;
            if (v1 == r3) {
                return;
            } else {
                self->mUnk28 = r3;
                if (v1 == 0) {
                    return;
                } else {
                    u64 v2 = At<u64>((void*)v1, 0x0);  // warm 300
                    u64 v3 = At<u64>((void*)v2, 0x8);  // warm 300
                    ((u64 (*)(u64, u64))v3)(v1, v3);  // warm 300
                    return;  // warm 300
                }
            }
        }
    } else {
        self->mUnk20 = 0x0;
        self->mUnk28 = 0x0;
        return;
    }
}
