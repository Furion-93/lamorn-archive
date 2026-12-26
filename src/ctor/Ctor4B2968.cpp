// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 gCountedRecordVtbl0[] __asm__("g_7101788160");
extern u8 Vtable_71017AA6F0[] __asm__("g_71017AA6F0");
extern u32 G_7101852044 __asm__("g_7101852044");
extern u8 gCountedRecordObjects[] __asm__("g_71018520C0") __attribute__((aligned(8)));
u64 AllocTagged(u64, u32, u32, u32, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 CInputStream_Read(void*, void*, u32, u32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Init4B2C70(u64, void*, void*, f32) __asm__("_Z10Init4B2C70P9Obj4B2C70mPhf");
u64 LazyObjectOwner_Get(u64, u32, u32) __asm__("_ZN15LazyObjectOwner3GetEim");

struct Obj4B2968 {
    void* mVtable;  // 0x00
    u32 mUnk08;  // 0x08
    u8 mPad0C[0x4];
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u32 mUnk28;  // 0x28
};

struct Arg3_4B2968 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x10];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
    u8 mPad2A[0x6];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
};

void Fn_71004B2968(Obj4B2968* self, u64 a1, u64 a2, Arg3_4B2968* a3) __asm__("Fn_71004B2968");

// 0x71004B2968
void Fn_71004B2968(Obj4B2968* self, u64 a1, u64 a2, Arg3_4B2968* a3) {
    alignas(4) u8 locC[0x64];
    self->mUnk10 = 0;
    self->mVtable = gCountedRecordVtbl0;
    self->mUnk08 = 0x170000A;
    u32 v0 = G_7101852044;
    u32 t0 = v0 + 1;
    G_7101852044 = t0;
    __atomic_add_fetch((u32*)(gCountedRecordObjects), 1, __ATOMIC_ACQ_REL);
    self->mVtable = Vtable_71017AA6F0;
    self->mUnk20 = 0;
    self->mUnk28 = 0;
    self->mUnk18 = 0;
    u64 r0 = LazyObjectOwner_Get(a2, (u64)(u32)a1, 0xFFFF);
    u32 v1 = (u32)a3->mUnk29;
    At<u8>(locC, 0x1C) = 0;
    u32 m8;
    if (v1 == 0) {
        CInputStream_Read(a3, locC + 0x1C, 1, 0);  // cold
        u32 v2 = At<u8>(locC, 0x1C);  // cold
        m8 = v2;  // cold
    } else {
        u8* v3 = (u8*)a3->mUnk20;
        u64 v4 = a3->mUnk08;
        u8* t5 = (u8*)((u64)(v3) + v4);
        u32 v5 = At<u8>(t5, 0);
        At<void*>(a3, 0x8) = (u8*)v4 + 0x1;
        u8* v6 = (u8*)a3->mUnk30;
        At<void*>(a3, 0x30) = v6 + 0x1;
        m8 = v5;
    }
    u64 v7 = (u64)(s32)At<u32>(self, 0x1C);
    u64 m19;
    if (v7 >= (u64)(u32)m8) {
        u64 v8 = self->mUnk20;  // cold
        m19 = v8;  // cold
    } else {
        u64 t6 = (u64)m8 << 2;
        u64 r2 = AllocTagged(t6, 2, 1, 8, kAllocTag, G_710139F555);
        u64 v9 = self->mUnk20;
        u64 v10 = (u64)(s32)At<u32>(self, 0x18);
        u64 m11;
        if ((u32)v10 != 0) {
            u64 t7 = v10 << 2;  // cold
            u8* l0 = (u8*)(v9);  // cold
            u64 l2 = r2;  // cold
            u8* e1 = (u8*)((u64)(l0 + (t7)));
            for (;;) {  // cold
                u32 v11 = At<u32>(l0, 0);  // cold
                At<u32>(l2, 0) = v11;  // cold
                u8* nl0 = l0 + 0x4;
                if (nl0 == e1) {  // cold
                    break;
                }
                u64 nl2 = (u64)l2 + 0x4;  // cold
                l0 = nl0;  // cold
                l2 = nl2;  // cold
            }
            u64 v12 = self->mUnk20;  // cold
            m11 = v12;  // cold
        } else {
            m11 = v9;
        }
        if (m11 != 0) {
            HeapFree((void*)m11);  // cold
        }
        self->mUnk20 = r2;
        At<u32>(self, 0x1C) = m8;
        m19 = r2;
    }
    At<u32>(self, 0x18) = m8;
    u32 m45;
    if (m8 == 0) {
        m45 = 1;
    } else {
        u64 t14 = (u64)m8 << 2;
        u32 m32;
        u64 l4 = m19;
        u64 l5 = 0;
        u64 l6 = t14;
        for (;;) {
            u32 v19 = (u32)a3->mUnk29;
            At<u8>(locC, 0) = 0;
            At<u32>(locC, 0x20) = 0;
            u32 m21;
            if (v19 == 0) {
                CInputStream_Read(a3, locC + 0x20, 4, 0);  // cold
                u32 v20 = At<u32>(locC, 0x20);  // cold
                m21 = v20;  // cold
            } else {
                u8* v21 = (u8*)a3->mUnk20;
                u64 v22 = a3->mUnk08;
                u8* t15 = (u8*)((u64)(v21) + v22);
                u32 v23 = At<u32>(t15, 0);
                At<void*>(a3, 0x8) = (u8*)v22 + 0x4;
                u8* v24 = (u8*)a3->mUnk30;
                At<void*>(a3, 0x30) = v24 + 0x4;
                m21 = v23;
            }
            u32 v25 = a3->mUnk38;
            u32 m22;
            if (v25 == 0) {
                u32 t16 = (u32)__builtin_bswap32(m21);  // cold
                m22 = t16;  // cold
            } else {
                m22 = m21;
            }
            u32 m25;
            u64 m24;
            if (m22 != 0x54525353u) {
                At<u8>(locC, 0) = 0;  // cold
                m25 = 0;  // cold
                m24 = 0;  // cold
            } else {
                u64 r5 = Init4B2C70(a2, a3, locC, JUNK_S(0));
                u32 v26 = At<u8>(locC, 0);
                m25 = v26;
                m24 = r5;
            }
            u32 v27 = At<u32>(r0, 0x58);
            u32 t17 = m25 | (u32)l5;
            u32 t18 = v27 + 1;
            At<u32>(r0, 0x58) = t18;
            u8* v28 = At<u8*>(r0, 0);
            u64 v29 = At<u64>(v28, 0x10);
            u64 r6 = ((u64 (*)(u64, u64, u32, u32, u64))v29)(r0, (u64)(u32)a1, 0xC, (u64)v27, m24);
            u64 t19 = l6 - 4;
            At<u32>(l4, 0) = (u32)r6;
            if (l6 == 4) {
                m32 = t17;
                break;
            }
            u64 nl4 = (u64)l4 + 0x4;
            u64 nl5 = (u64)t17;
            l4 = nl4;
            l5 = nl5;
            l6 = t19;
        }
        u32 m39;
        if ((s32)m32 <= (s32)0xFu) {
            u32 m36;
            if (m32 == 0xCu) {
                m36 = 2;  // cold
            } else {
                u32 m35;
                if (m32 == 0) {
                    m35 = 1;
                } else {
                    u32 m34;
                    if (m32 == 1) {
                        m34 = 5;  // cold
                    } else {
                        u32 t20 = (m32 == 2) ? 6 : 0;
                        m34 = t20;
                    }
                    m35 = m34;
                }
                m36 = m35;
            }
            m39 = m36;
        } else {
            u32 m38;
            if (m32 == 0x20u) {
                m38 = 4;  // cold
            } else {
                u32 m37;
                if (m32 != 0x10u) {
                    u32 t21 = (m32 == 2) ? 6 : 0;
                    m37 = t21;
                } else {
                    m37 = 3;
                }
                m38 = m37;
            }
            m39 = m38;
        }
        m45 = m39;
    }
    self->mUnk28 = m45;
}
