// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 gCountedRecordVtbl0[] __asm__("g_7101788160");
extern u8 G_7101791218[] __asm__("g_7101791218");
extern u8 G_71017913A0[] __asm__("g_71017913A0");
extern u8 Vtable_7101791CD0[] __asm__("g_7101791CD0");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
extern u8 gCountedBuffers[] __asm__("g_71018520BC") __attribute__((aligned(4)));
void Fn_7100019F00(u64) __asm__("Fn_7100019F00");
Pair2 FreeGameMemory(u64) __asm__("Fn_71000FBF14");
u64 Fn_710036EB3C(void*) __asm__("Fn_710036EB3C");
void Fn_710036EE2C(void*, u64) __asm__("Fn_710036EE2C");
void Fn_710036EFBC(void*) __asm__("Fn_710036EFBC");
void Fn_710036F32C(void*) __asm__("Fn_710036F32C");
void Fn_71003701DC(u64) __asm__("Fn_71003701DC");
void CountedBuffer36EA24_Clear(void*) __asm__("_ZN19CountedBuffer36EA245ClearEv");

struct Obj36E77C {
    void* mVtable;  // 0x00
    u8 mPad08[0x1E8];
    void* mUnk1F0;  // 0x1F0
    u8 mPad1F8[0x8];
    u64 mUnk200;  // 0x200
    u8 mPad208[0x8];
    u64 mUnk210;  // 0x210
    u8 mPad218[0x8];
    u64 mUnk220;  // 0x220
    u8 mPad228[0x30];
    u32 mUnk258;  // 0x258
    u8 mPad25C[0x4];
    u64 mUnk260;  // 0x260
    u8 mPad268[0x38];
    void* mUnk2A0;  // 0x2A0
    u8 mPad2A8[0x8];
    u64 mUnk2B0;  // 0x2B0
    u8 mPad2B8[0x228];
    u64 mUnk4E0;  // 0x4E0
    u64 mUnk4E8;  // 0x4E8
};

void Fn_710036E77C(Obj36E77C* self) __asm__("Fn_710036E77C");

// 0x710036E77C
void Fn_710036E77C(Obj36E77C* self) {
    u64 v0 = self->mUnk4E8;
    self->mVtable = Vtable_7101791CD0;
    if (v0 != 0) {
        self->mUnk4E8 = 0;  // cold
        Fn_71003701DC(v0);  // cold
        u8* v1 = At<u8*>(G_710182C348, 0x10);  // cold
        u64 v2 = At<u64>(G_710182C348, 0);  // cold
        u8* t3 = (u8*)((u64)(v1) + (((v0 - v2) >> 17) & 0x7FFFFFFFFFF8ull));  // cold
        u64 v3 = At<u64>(t3, 0);  // cold
        u64 v4 = At<u64>(G_710182C368, 0);  // cold
        u64 t4 = (v3 == 0) ? v4 : v3;  // cold
        if (t4 != 0) {  // cold
            u8* v5 = At<u8*>(t4, 0);  // cold
            u64 v6 = At<u64>(v5, 0x30);  // cold
            ((void (*)(u64, u64))v6)(t4, v0);  // cold
        }
    }
    u64 v7 = self->mUnk4E0;
    if (v7 != 0) {
        self->mUnk4E0 = 0;  // warm 1
        u8* v8 = At<u8*>(v7, 0);  // warm 1
        u64 v9 = At<u64>(v8, 0x8);  // warm 1
        ((void (*)(u64))v9)(v7);  // warm 1
    }
    Fn_710036F32C((u8*)self + 0x2E8);
    self->mUnk2A0 = G_71017913A0;
    CountedBuffer36EA24_Clear((u8*)self + 0x2A0);
    u64 v10 = self->mUnk2B0;
    self->mUnk2A0 = gCountedRecordVtbl0;
    if (v10 != 0) {
        __atomic_sub_fetch((u32*)(gCountedBuffers), 1, __ATOMIC_ACQ_REL);
        u64 v11 = At<u64>(v10, 0x20);
        FreeGameMemory(v11);
        FreeGameMemory(v10);
        self->mUnk2B0 = 0;
    }
    __atomic_sub_fetch(&At<u32>(gCountedBuffers, 0x4), 1, __ATOMIC_ACQ_REL);
    self->mUnk1F0 = G_7101791218;
    Fn_710036EFBC((u8*)self + 0x1F0);
    u64 v12 = self->mUnk260;
    u64 v13 = (u64)(s32)self->mUnk258;
    u64 m41;
    if ((u32)v13 != 0) {
        u8 (*l0)[0x18] = (u8 (*)[0x18])(v12);
        u8 (*e0)[0x18] = (u8 (*)[0x18])((u8*)l0 + ((v13 + (v13 << 1)) << 3));
        for (; l0 != e0; ++l0) {
            Fn_7100019F00(((u64)l0));
        }
        u64 v14 = self->mUnk260;
        m41 = v14;
    } else {
        m41 = v12;
    }
    if (m41 != 0) {
        u8* v15 = At<u8*>(G_710182C348, 0x10);
        u64 v16 = At<u64>(G_710182C348, 0);
        u8* t19 = (u8*)((u64)(v15) + (((m41 - v16) >> 17) & 0x7FFFFFFFFFF8ull));
        u64 v17 = At<u64>(t19, 0);
        u64 v18 = At<u64>(G_710182C368, 0);
        u64 t20 = (v17 == 0) ? v18 : v17;
        if (t20 != 0) {
            u8* v19 = At<u8*>(t20, 0);
            u64 v20 = At<u64>(v19, 0x30);
            ((void (*)(u64, u64))v20)(t20, m41);
        }
    }
    u64 v21 = self->mUnk220;
    if (v21 != 0) {
        u8* v22 = At<u8*>(G_710182C348, 0x10);
        u64 v23 = At<u64>(G_710182C348, 0);
        u8* t24 = (u8*)((u64)(v22) + (((v21 - v23) >> 17) & 0x7FFFFFFFFFF8ull));
        u64 v24 = At<u64>(t24, 0);
        u64 v25 = At<u64>(G_710182C368, 0);
        u64 t25 = (v24 == 0) ? v25 : v24;
        if (t25 != 0) {
            u8* v26 = At<u8*>(t25, 0);
            u64 v27 = At<u64>(v26, 0x30);
            ((void (*)(u64, u64))v27)(t25, v21);
        }
    }
    u64 v28 = self->mUnk210;
    u64 m77;
    if (v28 != 0) {
        u8* v29 = At<u8*>(G_710182C348, 0x10);
        u64 v30 = At<u64>(G_710182C348, 0);
        u8* t29 = (u8*)((u64)(v29) + (((v28 - v30) >> 17) & 0x7FFFFFFFFFF8ull));
        u64 v31 = At<u64>(t29, 0);
        u64 v32 = At<u64>(G_710182C368, 0);
        u64 t30 = (v31 == 0) ? v32 : v31;
        u64 m71;
        if (t30 == 0) {
            m71 = v28;
        } else {
            u8* v33 = At<u8*>(t30, 0);
            u64 v34 = At<u64>(v33, 0x30);
            Pair2 p11 = ((Pair2 (*)(u64, u64))v34)(t30, v28);
            m71 = p11.y;
        }
        m77 = m71;
    } else {
        m77 = v28;
    }
    u64 v35 = self->mUnk200;
    self->mUnk1F0 = gCountedRecordVtbl0;
    u64 m85;
    if (v35 != 0) {
        __atomic_sub_fetch((u32*)(gCountedBuffers), 1, __ATOMIC_ACQ_REL);
        u64 v36 = At<u64>(v35, 0x20);
        FreeGameMemory(v36);
        Pair2 p13 = FreeGameMemory(v35);
        self->mUnk200 = 0;
        m85 = p13.y;
    } else {
        m85 = m77;
    }
    __atomic_sub_fetch(&At<u32>(gCountedBuffers, 0x4), 1, __ATOMIC_ACQ_REL);
    Fn_710036EE2C((u8*)self + 0x100, m85);
    Fn_710036EB3C(self);
}
