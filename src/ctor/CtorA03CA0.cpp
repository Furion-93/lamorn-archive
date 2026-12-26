// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_71017C8BA0[] __asm__("g_71017C8BA0");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
void Fn_7100A03F28(u64, void*, void*, void*, void*, void*) __asm__("Fn_7100A03F28");
void Fn_7100A04040(void*) __asm__("Fn_7100A04040");
u64 AllocTagged(u64, s32, s32, u64, void*, u64) __asm__("_Z11AllocTaggedmiimPKcPKv");
void InitA040D4(u64) __asm__("_Z10InitA040D4P9ObjA040D4");
void ConstructObj727868(void*, u32, u64, void*) __asm__("_ZN9Obj727868C2EjPvRK10TSharedPtrIvE");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void RawMemcpy(void*, void*, u64) __asm__("memcpy");
void RawMemset(void*, int, u64) __asm__("memset");

struct ObjA03CA0 {
    void* mUnk00;  // 0x00
    u8 mPad08[0x248];
    u64 mUnk250;  // 0x250
    u64 mUnk258;  // 0x258
    u64 mUnk260;  // 0x260
};

struct Arg4_A03CA0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

void Fn_7100A03CA0(ObjA03CA0* self, u64 a1, u64 a2, u64 a3, Arg4_A03CA0* a4) __asm__("Fn_7100A03CA0");

// 0x7100A03CA0
void Fn_7100A03CA0(ObjA03CA0* self, u64 a1, u64 a2, u64 a3, Arg4_A03CA0* a4) {
    alignas(16) u8 frame[0x20];
    u64 v0 = a4->mUnk00;
    u64 v1 = a4->mUnk08;
    At<u64>(frame, 0x10) = v0;
    At<u64>(frame, 0x18) = v1;
    ADD_REF_COUNT(v1);
    ConstructObj727868(self, (u64)a2 & 0xFFFFFFFFull, a3, frame + 0x10);
    u8* v2 = At<u8*>(frame, 0x18);
    u32 m3;
    for (;;) {
        u32 t5 = __atomic_load_n(&At<u32>(v2, 0x8), __ATOMIC_ACQUIRE);
        u32 t6 = t5 - 1;
        u32 t7 = t5;
        u32 t8 = (u32)!__atomic_compare_exchange_n(&At<u32>(v2, 0x8), &t7, t6, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t8 == 0) {
            m3 = t6;
            break;
        }
    }
    if ((s32)m3 <= 0) {
        u64 v3 = At<u64>(frame, 0x18);
        ((void (*)(u64))VtableEntry(v3, 0x8))(v3);
    }
    self->mUnk00 = Vtable_71017C8BA0;
    RawMemcpy((u8*)self + 0x38, ((u8*)a4->mUnk00) + 0x44, 0x16C);
    RawMemset((u8*)self + 0x1F0, 0, 0x50);
    RawMemset((u8*)self + 0x1A8, 0, 0x44);
    Fn_7100A04040((u8*)self + 0x240);
    u64 r6 = AllocTagged(0xF0, 0, 1, 8, kAllocTag, 0);
    InitA040D4(r6);
    self->mUnk250 = r6;
    self->mUnk258 = 0;
    self->mUnk260 = 0;
    u64 r8 = Fn__ZnwmPKcPv(0x50, kAllocTag, 0);
    At<u64>(frame, 0x8) = 0;
    At<u32>(frame, 0x4) = 0;
    u64 v7 = (u64)Got_7101822E08;
    At<u32>(frame, 0) = FloatBits(1.0f);
    At<u64>(frame, 0x10) = 0;
    At<u64>(frame, 0x18) = v7;
    ADD_REF_COUNT(v7);
    Fn_7100A03F28(r8, frame + 0xC, frame + 0x8, frame + 0x4, frame, frame + 0x10);
    u64 v8 = self->mUnk258;
    if (v8 != r8) {
        self->mUnk258 = r8;
        if (v8 != 0) {
            ((void (*)(u64))VtableEntry(v8, 0x8))(v8);
        }
    }
    u8* v11 = At<u8*>(frame, 0x18);
    u32 m25;
    for (;;) {
        u32 t13 = __atomic_load_n(&At<u32>(v11, 0x8), __ATOMIC_ACQUIRE);
        u32 t14 = t13 - 1;
        u32 t15 = t13;
        u32 t16 = (u32)!__atomic_compare_exchange_n(&At<u32>(v11, 0x8), &t15, t14, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t16 == 0) {
            m25 = t14;
            break;
        }
    }
    if ((s32)m25 <= 0) {
        u64 v12 = At<u64>(frame, 0x18);
        ((void (*)(u64))VtableEntry(v12, 0x8))(v12);
    }
    u64 r12 = Fn__ZnwmPKcPv(0x50, kAllocTag, 0);
    At<u64>(frame, 0) = 0;
    At<u64>(frame, 0x8) = 0;
    At<u64>(frame, 0x10) = 0;
    At<u64>(frame, 0x18) = v7;
    ADD_REF_COUNT(v7);
    Fn_7100A03F28(r12, frame + 0xC, frame + 0x8, frame + 0x4, frame, frame + 0x10);
    u64 v15 = self->mUnk260;
    if (v15 != r12) {
        self->mUnk260 = r12;
        if (v15 != 0) {
            ((u64 (*)(u64))VtableEntry(v15, 0x8))(v15);
        }
    }
    u8* v18 = At<u8*>(frame, 0x18);
    u32 m47;
    for (;;) {
        u32 t21 = __atomic_load_n(&At<u32>(v18, 0x8), __ATOMIC_ACQUIRE);
        u32 t22 = t21 - 1;
        u32 t23 = t21;
        u32 t24 = (u32)!__atomic_compare_exchange_n(&At<u32>(v18, 0x8), &t23, t22, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t24 == 0) {
            m47 = t22;
            break;
        }
    }
    if ((s32)m47 <= 0) {
        u64 v19 = At<u64>(frame, 0x18);
        ((u64 (*)(u64))VtableEntry(v19, 0x8))(v19);
    }
}
