// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Elem10 {
    u8 mData[0x10];
};

struct Result {
    u8 mData[0x18];
};

extern u8 kNoParam[] __asm__("g_71013CE3C0");
extern u64 G_7101874E00 __asm__("g_7101874E00");
extern u32 G_7101A9E478 __asm__("g_7101A9E478");
extern u32 G_7101A9E480 __asm__("g_7101A9E480");
extern u32 G_7101A9E484 __asm__("g_7101A9E484");
extern u32 G_7101A9E488 __asm__("g_7101A9E488");
extern u32 G_7101A9E48C __asm__("g_7101A9E48C");
extern u32 G_7101A9E490 __asm__("g_7101A9E490");
Result Fn_71001DE268(void*, void*, u64, u64, u64) __asm__("Fn_71001DE268");
Result Fn_71001DE28C(void*) __asm__("Fn_71001DE28C");
Result Fn_71001DE51C(void*) __asm__("Fn_71001DE51C");
void Fn_71002439E0(void*) __asm__("Fn_71002439E0");
u64 FindLinkOfType(void*, void*, u64, u64) __asm__("Fn_7100321464");
void ResizeHandles(void*, u64, void*) __asm__("Fn_71006A9858");
u64 Fn_71006BB8AC(u64) __asm__("Fn_71006BB8AC");
u64 Fn_71007C6E9C(u64, void*) __asm__("Fn_71007C6E9C");
void GuidRefOwner_ResolveHandles(void*, void*) __asm__("_ZN12GuidRefOwner14ResolveHandlesEP11GuidIdWorld");
void Init906344(void*, u64, u64) __asm__("_Z10Init906344P9Obj906344mm");

struct Obj90604C {
    u8 mPad00[0x240];
    u64 mUnk240;  // 0x240
    u8 mPad248[0x8];
    u64 mUnk250;  // 0x250
    u8 mPad258[0x8];
    u64 mUnk260;  // 0x260
};

void Init90604C(Obj90604C* self, u8* a1);

// 0x710090604C
void Init90604C(Obj90604C* self, u8* a1) {
    alignas(16) u8 frame[0x260];
    GuidRefOwner_ResolveHandles(self, a1);
    new (frame + 0x220) Result(Fn_71001DE268(self, (u8*)a1 + 0x38, (u64)G_7101A9E478, 0x2C4F2D31, 0));
    ResizeHandles((u8*)self + 0x238, 5, kNoParam);
    ResizeHandles((u8*)self + 0x248, 5, kNoParam);
    ResizeHandles((u8*)self + 0x258, 5, kNoParam);
    new (frame + 0x110) Result(Fn_71001DE51C(frame + 0x220));
    new (frame) Result(Fn_71001DE28C(frame + 0x220));
    if (At<u64>(frame, 0x110) != At<u64>(frame, 0x118)) {
        for (;;) {
            u8* v3 = At<u8*>(frame, 0x1F8);
            u64 v4 = (u64)(s32)At<u32>(v3, 0x8);
            if (!((s32)(u32)v4 > (s32)4)) {
                u8* t0 = (u8*)((u64)((u8*)self->mUnk240) + (v4 << 2));
                if (!((u32)(At<u32>(t0, 0) + 1) != 0)) {
                    u32 v7 = At<u32>(frame, 0x218);
                    EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v7, 0x2C4F2D31u);
                    if (ent0) {
                        u8* r8 = (u8*)Fn_71007C6E9C((u64)ent0, a1);
                        if (r8 != 0) {
                            if (At<u32>(r8, 0x1D0) == 4) {
                                u64 v14 = (u64)(s32)At<u32>(v3, 0x8);
                                u8* t5 = (u8*)((u64)((u8*)self->mUnk240) + (v14 << 2));
                                At<u32>(t5, 0) = v7;
                                u8* v16 = At<u8*>(r8, 0x1D8);
                                u64 v17 = (u64)(s32)At<u32>(v3, 0x8);
                                u32 v19 = At<u32>(v16, 0x4);
                                u8* t6 = (u8*)((u64)((u8*)self->mUnk250) + (v17 << 2));
                                At<u32>(t6, 0) = v19;
                                u8* v20 = At<u8*>(r8, 0x1D8);
                                u64 v21 = (u64)(s32)At<u32>(v3, 0x8);
                                u32 v23 = At<u32>(v20, 0x8);
                                u8* t7 = (u8*)((u64)((u8*)self->mUnk260) + (v21 << 2));
                                At<u32>(t7, 0) = v23;
                            }
                        }
                    }
                }
            }
            Fn_71002439E0(frame + 0x110);
            if (At<u64>(frame, 0x110) == At<u64>(frame, 0x118)) {
                break;
            }
        }
    }
    u32 v26 = At<u8>(frame, 0x100);
    u8* t8 = (u8*)((u64)((u64)self + 0x6E98ull));
    if (v26 != 0) {
        if ((s32)DROP_REF_COUNT(At<u64>(frame, 0xF0)) <= 0) {
            u64 v28 = At<u64>(frame, 0xF0);  // cold
            ((void (*)(u64))VtableEntry(v28, 0x8))(v28);  // cold
        }
    }
    if (At<u8>(frame, 0x210) != 0) {
        if ((s32)DROP_REF_COUNT(At<u64>(frame, 0x200)) <= 0) {
            u64 v33 = At<u64>(frame, 0x200);  // cold
            ((void (*)(u64))VtableEntry(v33, 0x8))(v33);  // cold
        }
    }
    u64 r12 = FindLinkOfType(self, (u8*)a1 + 0x38, (u64)G_7101A9E480, 0x749749F1);
    At<u32>(t8, 0) = (u32)r12;
    u64 r13 = FindLinkOfType(self, (u8*)a1 + 0x38, (u64)G_7101A9E48C, 0xB85D6790);
    At<u32>(t8, 0x4) = (u32)r13;
    u64 r14 = FindLinkOfType(self, (u8*)a1 + 0x38, (u64)G_7101A9E484, 0xA7DB53C1);
    At<u32>(t8, 0x8) = (u32)r14;
    u64 r15 = FindLinkOfType(self, (u8*)a1 + 0x38, (u64)G_7101A9E488, 0xA7DB53C1);
    At<u32>(t8, 0xC) = (u32)r15;
    u64 r16 = FindLinkOfType(self, (u8*)a1 + 0x38, (u64)G_7101A9E490, 0x5DD288E);
    At<u32>(t8, 0x10) = (u32)r16;
    u8* t17 = (u8*)((u64)(a1) + 0x6F0280ull);
    u64 r17 = Fn_71006BB8AC(At<u64>(t17, 0));
    Init906344(self, r17, G_7101874E00);
}
