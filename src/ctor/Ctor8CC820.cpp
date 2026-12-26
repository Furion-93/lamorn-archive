// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_7101832DB0[] __asm__("g_7101832DB0");
Result Fn_710015AC00(void*, u64) __asm__("Fn_710015AC00");
u64 Fn_71008CC96C(void*, u64) __asm__("Fn_71008CC96C");
u64 Fn_71008CC9EC(void*, u64, u64) __asm__("Fn_71008CC9EC");
Result Fn_71008CCAA0(void*) __asm__("Fn_71008CCAA0");

struct Obj8CC820;

struct Ret8CC820 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

struct Arg3_8CC820 {
    u32 mUnk00;  // 0x00
};

Ret8CC820 Fn_71008CC820(Obj8CC820* self, u64 a1, u64 a2, Arg3_8CC820* a3) __asm__("Fn_71008CC820");

// 0x71008CC820
Ret8CC820 Fn_71008CC820(Obj8CC820* self, u64 a1, u64 a2, Arg3_8CC820* a3) {
    alignas(8) u8 loc8[0xA8];
    Ret8CC820 ret;
    u64 r0 = Fn_71008CC9EC(self, a1, a2);
    a3->mUnk00 = (u32)r0;
    u8* r1 = (u8*)Fn_71008CC96C(G_7101832DB0, (u64)(u32)r0);
    if (r1 == 0) {
        new ((loc8 + 0)) Result(Fn_710015AC00(self, a1));  // cold
        new (&ret) Result(Fn_71008CCAA0((loc8 + 0)));  // cold
        if (((u32)At<u8>(loc8, 0x60)) != 0) {  // cold
            if (!((s32)At<u32>(loc8, 0) < (s32)1)) {  // cold
                u64 l0 = (u64)(loc8 + 0x8);  // cold
                u64 l1 = 0;  // cold
                u64 l2 = (u64)(loc8 + 0x8);  // cold
                for (;;) {  // cold
                    u64 nl0 = (u64)((u64)l2 + 0x28);
                    u64 nl1 = (u64)((u64)l1 + 0x1);
                    u64 nl2 = (u64)((u64)l2 + 0x28);
                    ((void (*)(u64))(At<u64>(At<u8*>((void*)l2, 0), 0)))(l0);  // cold
                    u64 v4 = (u64)(s32)At<u32>(loc8, 0);  // cold
                    if ((s64)(u64)((u64)l1 + 0x1) < (s64)v4) {  // cold
                        l0 = nl0;  // cold
                        l1 = nl1;  // cold
                        l2 = nl2;  // cold
                        continue;
                    }
                    break;
                }
            }
        }
    } else {
        u32 v5 = At<u32>(r1, 0);
        if (v5 == 0) {
            new ((loc8 + 0)) Result(Fn_710015AC00(self, a1));  // cold
            new (&ret) Result(Fn_71008CCAA0((loc8 + 0)));  // cold
            if (((u32)At<u8>(loc8, 0x60)) != 0) {  // cold
                if (!((s32)At<u32>(loc8, 0) < (s32)1)) {  // cold
                    u64 l3 = (u64)(loc8 + 0x8);  // cold
                    u64 l4 = 0;  // cold
                    u64 l5 = (u64)(loc8 + 0x8);  // cold
                    for (;;) {  // cold
                        u64 nl3 = (u64)((u64)l5 + 0x28);
                        u64 nl4 = (u64)((u64)l4 + 0x1);
                        u64 nl5 = (u64)((u64)l5 + 0x28);
                        ((void (*)(u64))(At<u64>(At<u8*>((void*)l5, 0), 0)))(l3);  // cold
                        u64 v10 = (u64)(s32)At<u32>(loc8, 0);  // cold
                        if ((s64)(u64)((u64)l4 + 0x1) < (s64)v10) {  // cold
                            l3 = nl3;  // cold
                            l4 = nl4;  // cold
                            l5 = nl5;  // cold
                            continue;
                        }
                        break;
                    }
                }
            }
        } else {
            u64 v11 = At<u64>(r1, 0x8);
            u32 t0 = (u32)(v5 - 1);
            u8* t1 = (u8*)((u64)(v11 + ((u64)(s32)t0 << 4)));
            ret.mUnk00 = At<u64>(t1, 0);
            u64 v13 = At<u64>(t1, 0x8);
            ret.mUnk08 = v13;
            ADD_REF_COUNT(v13);
            u64 v14 = At<u64>(r1, 0x8);
            u64 v15 = (u64)(s32)At<u32>(r1, 0);
            u8* t6 = (u8*)((u64)(v14 + (v15 << 4)));
            if ((s32)DROP_REF_COUNT(At<u64>(t6, -8)) <= 0) {
                u64 v17 = At<u64>(t6, -8);  // cold
                ((void (*)(u64))(At<u64>(At<u8*>((void*)v17, 0), 0x8)))(v17);  // cold
            }
            u32 t11 = (u32)(At<u32>(r1, 0) - 1);
            At<u32>(r1, 0) = t11;
        }
    }
    return ret;
}
