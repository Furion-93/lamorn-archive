// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_71007A2F34[] __asm__("g_71007A2F34");
extern u8 G_7100D27A00[] __asm__("g_7100D27A00");
extern u8 G_7100D27A24[] __asm__("g_7100D27A24");
extern u8 G_7101ABB664[] __asm__("g_7101ABB664") __attribute__((aligned(4)));
u64 Fn_710068E640(void*, void*, u64) __asm__("Fn_710068E640");
Result Fn_710068E960(u64, void*) __asm__("Fn_710068E960");
Result Fn_710068E968(void*, void*) __asm__("Fn_710068E968");
Result Fn_710068EA8C(void*, void*) __asm__("Fn_710068EA8C");
void Fn_710068EBC0(void*, void*) __asm__("Fn_710068EBC0");
u64 FindEntity68E6FC(u64, void*) __asm__("_Z16FindEntity68E6FCRK8ParamSetP11EntityWorld");

struct Obj68E7E0 {
    u8 mPad00[0x80];
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
};

u64 Fn_710068E7E0(Obj68E7E0* self, u8* a1) __asm__("Fn_710068E7E0");

// 0x710068E7E0
u64 Fn_710068E7E0(Obj68E7E0* self, u8* a1) {
    alignas(8) u8 loc38[0x18];
    alignas(16) u8 loc0[0x38];
    Fn_710068EBC0(self, (u8*)self + 0x40);
    u8* r1 = (u8*)Fn_710068E640(self, (u8*)a1 + 0x38, (u64)At<u32>(G_7101ABB664, 0));
    if (r1 != 0) {
        At<void*>(loc0, 0) = self;
        At<void*>(loc0, 0x8) = G_7100D27A00;
        At<u64>(loc0, 0x10) = 0;
        At<u64>(loc0, 0x18) = 0;
        new (loc38) Result(Fn_710068E968(r1 + 0x88, loc0));
        u64 v1 = At<u64>(loc38, 0);
        At<u64>(loc38, 0) = 0;
        u64 v2 = self->mUnk88;
        if ((u8*)v2 != (u8*)v1) {
            self->mUnk88 = v1;  // cold
            if (v2 != 0) {  // cold
                ((void (*)(u64))VtableEntry(v2, 0x8))(v2);  // cold
                u64 v5 = At<u64>(loc38, 0);  // cold
                if (v5 != 0) {  // cold
                    At<u64>(loc38, 0) = 0;  // cold
                    ((void (*)(u64))VtableEntry(v5, 0x8))(v5);  // cold
                }
            }
        }
        At<u64>(loc0, 0x10) = 0;
        At<void*>(loc0, 0) = self;
        At<void*>(loc0, 0x8) = G_7100D27A24;
        At<u64>(loc0, 0x18) = 0;
        new (loc38) Result(Fn_710068EA8C(r1 + 0xA0, loc0));
        u64 v8 = At<u64>(loc38, 0);
        u64 v9 = self->mUnk90;
        if ((u8*)v9 != (u8*)v8) {
            self->mUnk90 = v8;  // cold
            if (v9 != 0) {  // cold
                ((void (*)(u64))VtableEntry(v9, 0x8))(v9);  // cold
            }
        }
    }
    u8* t0 = (u8*)((u64)(a1) + 0x6F0268ull);
    u64 v13 = (u64)VtableEntry(t0, 0x20);
    u64 m20;
    if (v13 == 0) {
        m20 = v13;
    } else {
        u64 r7 = FindEntity68E6FC(v13, a1);
        u64 m19;
        if (r7 == 0) {
            m19 = r7;
        } else {
            At<void*>(loc0, 0) = self;
            At<void*>(loc0, 0x8) = G_71007A2F34;
            At<u64>(loc0, 0x10) = 0;
            At<u64>(loc0, 0x18) = 0;
            new (loc38) Result(Fn_710068E960(r7, loc0));
            u64 v14 = At<u64>(loc38, 0);
            At<u64>(loc38, 0) = 0;
            u64 v15 = self->mUnk80;
            u64 m18;
            if ((u8*)v15 != (u8*)v14) {
                self->mUnk80 = v14;  // cold
                u64 m17;  // cold
                if (v15 == 0) {  // cold
                    m17 = v15;  // cold
                } else {
                    ((void (*)(u64))VtableEntry(v15, 0x8))(v15);  // cold
                    u64 v18 = At<u64>(loc38, 0);  // cold
                    u64 m15;  // cold
                    if (v18 == 0) {  // cold
                        m15 = v18;  // cold
                    } else {
                        At<u64>(loc38, 0) = 0;  // cold
                        u64 r10 = ((u64 (*)(u64))VtableEntry(v18, 0x8))(v18);  // cold
                        m15 = r10;  // cold
                    }
                    m17 = m15;  // cold
                }
                m18 = m17;  // cold
            } else {
                m18 = v15;
            }
            m19 = m18;
        }
        m20 = m19;
    }
    return m20;
}
