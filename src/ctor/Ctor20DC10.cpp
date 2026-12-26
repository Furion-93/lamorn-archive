// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71019E9974[] __asm__("g_71019E9974");
extern u8 G_71019E9988[] __asm__("g_71019E9988");
extern u8 G_71019E998C[] __asm__("g_71019E998C");
extern u8 G_71019E9990[] __asm__("g_71019E9990");
extern ENGINE_API u8 G_71019E9994[] __asm__("g_71019E9994");
extern u8 G_71019E99F0[] __asm__("g_71019E99F0");
u64 Fn_710020DD78(void*, u64, void*) __asm__("Fn_710020DD78");
u64 Charge20DCF8_OnEvent(void*, void*) __asm__("_ZN12Charge20DCF87OnEventEPKj");

struct Obj20DC10 {
    u8 mPad00[0x1F4];
    u32 mUnk1F4;  // 0x1F4
};

void Init20DC10(Obj20DC10* self, u64 a1, u64 a2);

// 0x710020DC10
void Init20DC10(Obj20DC10* self, u64 a1, u64 a2) {
    alignas(4) u8 locC[4];
    u32 v0 = self->mUnk1F4;
    u32 t0 = v0 - 1;
    if (t0 > 7) {
        return;
    }
    switch (t0) {
    case 7:
        {
            u64 t1 = (u64)(((u32)a2 == 1) ? (u64)(G_71019E99F0 + 0x28) : (u64)(G_71019E99F0 + 0x8));
            At<u32>(locC, 0) = At<u32>(t1, 0);
            Fn_710020DD78(self, a1, locC);
            return;
        }
    case 0:
        {
            Charge20DCF8_OnEvent(self, G_71019E9974);  // cold
            return;  // cold
        }
    case 4:
        {
            At<u32>(locC, 0) = At<u32>(G_71019E998C, 0);
            Charge20DCF8_OnEvent(self, locC);
            return;
        }
    case 2:
        {
            At<u32>(locC, 0) = At<u32>(G_71019E9988, 0);
            Charge20DCF8_OnEvent(self, locC);
            return;
        }
    case 6:
        {
            Charge20DCF8_OnEvent(self, G_71019E9990);
            return;
        }
    case 3:
        {
            u64 t2 = (u64)(((u32)a2 == 1) ? (u64)(G_71019E99F0 + 0x20) : (u64)G_71019E99F0);
            At<u32>(locC, 0) = At<u32>(t2, 0);
            Fn_710020DD78(self, a1, locC);
            return;
        }
    case 5:
        {
            u64 t3 = (u64)(((u32)a2 == 1) ? (u64)(G_71019E99F0 + 0x24) : (u64)(G_71019E99F0 + 0x4));
            At<u32>(locC, 0) = At<u32>(t3, 0);
            Fn_710020DD78(self, a1, locC);
            return;
        }
    case 1:
        {
            Fn_710020DD78(self, a1, G_71019E9994);
            return;
        }
    }
}
