// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71019E9974[] __asm__("g_71019E9974");
extern u8 G_71019E9988[] __asm__("g_71019E9988");
extern u8 G_71019E998C[] __asm__("g_71019E998C");
extern u8 G_71019E9990[] __asm__("g_71019E9990");
extern ENGINE_API u8 G_71019E9994[] __asm__("g_71019E9994");
extern u8 G_71019E99F0[] __asm__("g_71019E99F0");
u64 Fn_710020DD78(void*, u64, void*) __asm__("Fn_710020DD78");
u64 Fn_Charge20DCF8_OnEvent(void*, void*) __asm__("_ZN12Charge20DCF87OnEventEPKj");

struct Obj20DC10 {
    u8 mPad0[0x1F4];
    u32 mUnk1F4;  // 0x1F4
};

void Init20DC10(Obj20DC10* self, u64 a1, u64 a2);

// 0x710020DC10
void Init20DC10(Obj20DC10* self, u64 a1, u64 a2) {
    alignas(4) u8 locC[0x4];
    u32 v0 = self->mUnk1F4;
    u32 t0 = (u32)(v0 - 0x1u);
    if (t0 > 0x7u) {
        return;
    } else {
        switch (t0) {
        case 7:
            {
                u64 t1 = (u64)(((u32)a2 == 0x1u) ? (u64)(u64)(G_71019E99F0 + 0x28) : (u64)(u64)(G_71019E99F0 + 0x8));
                u32 v1 = At<u32>((void*)t1, 0x0);
                At<u32>(locC, 0x0) = v1;
                Fn_710020DD78(self, a1, (locC + 0x0));
                return;
            }
        case 0:
            {
                Fn_Charge20DCF8_OnEvent(self, G_71019E9974);  // cold
                return;  // cold
            }
        case 4:
            {
                u32 v2 = At<u32>(G_71019E998C, 0);
                At<u32>(locC, 0x0) = v2;
                Fn_Charge20DCF8_OnEvent(self, (locC + 0x0));
                return;
            }
        case 2:
            {
                u32 v3 = At<u32>(G_71019E9988, 0);
                At<u32>(locC, 0x0) = v3;
                Fn_Charge20DCF8_OnEvent(self, (locC + 0x0));
                return;
            }
        case 6:
            {
                Fn_Charge20DCF8_OnEvent(self, G_71019E9990);
                return;
            }
        case 3:
            {
                u64 t2 = (u64)(((u32)a2 == 0x1u) ? (u64)(u64)(G_71019E99F0 + 0x20) : (u64)(u64)G_71019E99F0);
                u32 v4 = At<u32>((void*)t2, 0x0);
                At<u32>(locC, 0x0) = v4;
                Fn_710020DD78(self, a1, (locC + 0x0));
                return;
            }
        case 5:
            {
                u64 t3 = (u64)(((u32)a2 == 0x1u) ? (u64)(u64)(G_71019E99F0 + 0x24) : (u64)(u64)(G_71019E99F0 + 0x4));
                u32 v5 = At<u32>((void*)t3, 0x0);
                At<u32>(locC, 0x0) = v5;
                Fn_710020DD78(self, a1, (locC + 0x0));
                return;
            }
        case 1:
            {
                Fn_710020DD78(self, a1, G_71019E9994);
                return;
            }
        }
    }
}
