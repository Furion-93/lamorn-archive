// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapOwner.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100E6FCF4[] __asm__("g_7100E6FCF4");
extern u8 G_71013AF13D[] __asm__("g_71013AF13D");  // "RetroFMV Decoder Serial"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013CF240[] __asm__("g_71013CF240");
extern u8 G_71017B5740[] __asm__("g_71017B5740");
void Fn_7100B4F854(void*, void*) __asm__("Fn_7100B4F854");
Result Fn_7100BACF70(u64) __asm__("Fn_7100BACF70");
u64 Fn_MovieBufferHolder778708_Reset(u64) __asm__("_ZN23MovieBufferHolder7787085ResetEv");
u64 Fn_ThreadInit_C1Ev(void*) __asm__("_ZN10ThreadInitC1Ev");
void Fn_Thread_SetPriority(void*, s32) __asm__("_ZN6Thread11SetPriorityEi");
void Fn_Thread_Start(void*, void*, void*, void*, u32) __asm__("_ZN6Thread5StartERK6StringPFiPvES3_j");
u64 Fn__ZnamPKcPv(u32, void*, u64) __asm__("_ZnamPKcPv");
void Fn_memset(void*, int, u64) __asm__("memset");
void Fn_movie_MediaData(void*, u64) __asm__("_ZN5movie9MediaDataC1ERKS0_");
void Fn_movie_MediaData_3(void*) __asm__("_ZN5movie9MediaDataC1Ev");
void Fn_nn_os(void*, u32, s32) __asm__("_ZN2nn2os15InitializeMutexEPNS0_9MutexTypeEbi");
void Fn_nn_os_2(void*, u32, u64) __asm__("_ZN2nn2os15InitializeEventEPNS0_9EventTypeEbNS0_14EventClearModeE");
void Fn_nn_os_5(void*) __asm__("_ZN2nn2os27InitializeConditionVariableEPNS0_21ConditionVariableTypeE");

struct ObjE6F270 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u32 mUnk18;  // 0x18
    u8 mPad1C[0xC];
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u8 mPad68[0xC8];
    u64 mUnk130;  // 0x130
    u64 mUnk138;  // 0x138
    u64 mUnk140;  // 0x140
    u64 mUnk148;  // 0x148
    u8 mPad150[0x10];
    u64 mUnk160;  // 0x160
    u8 mPad168[0x58];
    u64 mUnk1C0;  // 0x1C0
    u64 mUnk1C8;  // 0x1C8
    u64 mUnk1D0;  // 0x1D0
    u64 mUnk1D8;  // 0x1D8
    u64 mUnk1E0;  // 0x1E0
    u64 mUnk1E8;  // 0x1E8
    u64 mUnk1F0;  // 0x1F0
    u64 mUnk1F8;  // 0x1F8
    u64 mUnk200;  // 0x200
    u64 mUnk208;  // 0x208
    u64 mUnk210;  // 0x210
    u64 mUnk218;  // 0x218
    u64 mUnk220;  // 0x220
    u64 mUnk228;  // 0x228
    u64 mUnk230;  // 0x230
    u64 mUnk238;  // 0x238
    u64 mUnk240;  // 0x240
    u64 mUnk248;  // 0x248
    u64 mUnk250;  // 0x250
    u64 mUnk258;  // 0x258
    u64 mUnk260;  // 0x260
    u64 mUnk268;  // 0x268
    u64 mUnk270;  // 0x270
    u64 mUnk278;  // 0x278
    u64 mUnk280;  // 0x280
    u8 mPad288[0x8];
    u64 mUnk290;  // 0x290
    u32 mUnk298;  // 0x298
    u32 mUnk29C;  // 0x29C
    u8 mPad2A0[0x160];
    u8 mUnk400;  // 0x400
};

void Fn_7100E6F270(ObjE6F270* self, u64 a1, u64 a2, u64 a3, u64 a4, u32 a5, u64 a6, u64 a7, u64 a8, u64 a9) __asm__("Fn_7100E6F270");

// 0x7100E6F270
void Fn_7100E6F270(ObjE6F270* self, u64 a1, u64 a2, u64 a3, u64 a4, u32 a5, u64 a6, u64 a7, u64 a8, u64 a9) {
    alignas(8) u8 loc8[0x18];
    self->mUnk10 = (u32)a1;
    self->mUnk14 = (u32)a2;
    self->mUnk00 = G_71017B5740;
    self->mUnk08 = 0x0;
    self->mUnk18 = (u32)a3;
    Fn_movie_MediaData((u8*)self + 0x20, a4);
    self->mUnk48 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk50 = 0x0;
    self->mUnk38 = 0x0;
    self->mUnk40 = 0x0;
    self->mUnk28 = 0x0;
    self->mUnk30 = 0x0;
    Fn_nn_os((u8*)self + 0x48, 0x0, 0x0);
    Fn_nn_os_2((u8*)self + 0x68, 0x0, 0x1);
    Fn_nn_os_2((u8*)self + 0x90, 0x0, 0x1);
    Fn_nn_os_2((u8*)self + 0xB8, 0x0, 0x1);
    Fn_nn_os_2((u8*)self + 0xE0, 0x0, 0x1);
    Fn_nn_os_2((u8*)self + 0x108, 0x0, 0x1);
    self->mUnk130 = a6;
    self->mUnk138 = a7;
    self->mUnk140 = a8;
    self->mUnk148 = a9;
    Fn_movie_MediaData_3((u8*)self + 0x150);
    Fn_movie_MediaData_3((u8*)self + 0x158);
    At<u32>(self, 0x16F) = 0x0;
    self->mUnk160 = 0x0;
    At<u64>(self, 0x168) = 0x0;
    Fn_memset((u8*)self + 0x178, 0x0, 0x48);
    Fn_nn_os((u8*)self + 0x1A0, 0x1, 0x0);
    self->mUnk1C0 = 0x0;
    Fn_nn_os_5((u8*)self + 0x1C0);
    self->mUnk1C8 = 0x0;
    self->mUnk1F0 = 0x0;
    self->mUnk1F8 = 0x0;
    self->mUnk1E0 = 0x0;
    self->mUnk1E8 = 0x0;
    self->mUnk1D0 = 0x0;
    self->mUnk1D8 = 0x0;
    Fn_nn_os((u8*)self + 0x1E0, 0x1, 0x0);
    self->mUnk200 = 0x0;
    Fn_nn_os_5((u8*)self + 0x200);
    self->mUnk208 = 0x0;
    self->mUnk230 = 0x0;
    self->mUnk238 = 0x0;
    self->mUnk220 = 0x0;
    self->mUnk228 = 0x0;
    self->mUnk210 = 0x0;
    self->mUnk218 = 0x0;
    Fn_nn_os((u8*)self + 0x220, 0x1, 0x0);
    self->mUnk240 = 0x0;
    Fn_nn_os_5((u8*)self + 0x240);
    self->mUnk278 = 0x0;
    self->mUnk270 = 0x0;
    self->mUnk268 = 0x0;
    self->mUnk260 = 0x0;
    self->mUnk258 = 0x0;
    self->mUnk250 = 0x0;
    self->mUnk248 = 0x0;
    Fn_nn_os((u8*)self + 0x260, 0x1, 0x0);
    self->mUnk280 = 0x0;
    Fn_nn_os_5((u8*)self + 0x280);
    self->mUnk298 = 0x0;
    self->mUnk290 = 0x0;
    At<u64>(self, 0x288) = 0x0;
    self->mUnk29C = (u32)a5;
    Fn_ThreadInit_C1Ev((u8*)self + 0x2A0);
    Fn_ThreadInit_C1Ev((u8*)self + 0x2F8);
    Fn_ThreadInit_C1Ev((u8*)self + 0x350);
    u64 r21 = Fn_ThreadInit_C1Ev((u8*)self + 0x3A8);
    u32 v0 = At<u32>(self, 0x28C);
    self->mUnk400 = 0x0;
    u64 m21;
    if (v0 == 0) {
        u64 r22 = Fn__ZnamPKcPv(0x8, G_71013B3A56, 0x0);  // cold
        u64 v1 = self->mUnk290;  // cold
        u64 v2 = (u64)(s32)At<u32>(self, 0x288);  // cold
        u64 m15;  // cold
        u64 m13;  // cold
        if ((u32)v2 == 0) {  // cold
            m15 = v1;  // cold
            m13 = r22;  // cold
        } else {
            u64 t0 = (u64)(v2 << 3);  // warm 1
            u64 l0 = v1;  // warm 1
            u8* l2 = (u8*)r22;  // warm 1
            u8* e1 = (u8*)((u64)(l2 + (t0)));
            for (;;) {  // warm 1
                u8* nl2 = l2 + 0x8;
                u64 nl0 = (u64)((u64)l0 + 0x8);
                u64 v3 = At<u64>((void*)l0, 0x0);  // warm 1
                At<u64>((void*)l0, 0x0) = 0x0;  // warm 1
                At<u64>(l2, 0x0) = v3;  // warm 1
                if (nl2 != e1) {  // warm 1
                    l0 = nl0;  // warm 1
                    l2 = nl2;  // warm 1
                    continue;
                } else {
                    break;
                }
            }
            u64 v4 = self->mUnk290;  // warm 1
            u64 v5 = (u64)(s32)At<u32>(self, 0x288);  // warm 1
            u64 m11;  // warm 1
            u64 m9;  // warm 1
            u64 t2 = (u64)(v5 << 3);
            u8* e4 = (u8*)((u64)((u8*)v4 + (t2)));
            if ((u8*)v4 == e4) {  // warm 1
                m11 = v4;  // warm 1
                m9 = r22;  // warm 1
            } else {
                u64 m6;  // warm 1
                u8* l3 = (u8*)(v4);  // warm 1
                for (;;) {  // warm 1
                    u8* nl3 = l3 + 0x8;
                    u64 r23 = Fn_MovieBufferHolder778708_Reset((u64)l3);  // warm 1
                    if (nl3 != e4) {  // warm 1
                        l3 = nl3;  // warm 1
                        continue;
                    } else {
                        m6 = r23;  // warm 1
                        break;
                    }
                }
                u64 v6 = self->mUnk290;  // warm 1
                m11 = v6;  // warm 1
                m9 = m6;  // warm 1
            }
            m15 = m11;  // warm 1
            m13 = m9;  // warm 1
        }
        u64 m19;  // warm 1
        if (m15 == 0) {  // warm 1
            m19 = m13;  // warm 1
        } else {
            u64 t8 = (u64)HeapOwner((void*)m15);  // warm 1
            u64 m17;  // warm 1
            if (t8 == 0) {  // warm 1
                m17 = t8;  // warm 1
            } else {
                u64 v11 = At<u64>((void*)t8, 0x0);  // warm 1
                u64 v12 = At<u64>((void*)v11, 0x30);  // warm 1
                u64 r24 = ((u64 (*)(u64, u64))v12)(t8, m15);  // warm 1
                m17 = r24;  // warm 1
            }
            m19 = m17;  // warm 1
        }
        self->mUnk290 = r22;  // warm 1
        At<u32>(self, 0x28C) = 0x1;  // warm 1
        m21 = m19;  // warm 1
    } else {
        m21 = r21;
    }
    new ((loc8 + 0x0)) Result(Fn_7100BACF70(m21));
    Fn_7100B4F854((u8*)self + 0x288, (loc8 + 0x0));
    Fn_MovieBufferHolder778708_Reset((u64)(u64)(loc8 + 0x0));
    u32 v13 = self->mUnk10;
    u32 t9 = (u32)(v13 - 0x1u);
    u64 m27;
    if (t9 > 0x4u) {
        m27 = (u64)(u64)G_71013AF13D;
    } else {
        u64 t10 = (u64)(G_71013CF240) + ((u64)(s32)t9 << 2);
        u64 v14 = (u64)(s32)At<u32>((void*)t10, 0x0);
        u64 t11 = (u64)((u64)(u64)G_71013CF240 + v14);
        m27 = t11;
    }
    At<u64>(loc8, 0x0) = m27;
    At<u64>(loc8, 0x8) = 0x0;
    u64 l5 = 0x0;
    for (;;) {
        u64 t12 = (u64)((u8*)m27) + l5;
        u32 v15 = (u32)At<u8>((void*)t12, 0x0);
        if (v15 != 0) {
            l5 = (u64)((u64)l5 + 0x1);
            continue;
        } else {
            break;
        }
    }
    u32 t13 = (u32)((u32)(u64)((u64)l5 + 0x1) - 0x1u);
    At<u64>(loc8, 0x10) = (u64)t13;
    Fn_Thread_Start((u8*)self + 0x2A0, (loc8 + 0x0), G_7100E6FCF4, self, 0x1);
    u64 v16 = At<u64>(loc8, 0x8);
    if (v16 != 0) {
        u32 m31;  // warm 1
        u32 t14 = __atomic_fetch_sub((u32*)((u8*)v16 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
        m31 = (u32)(t14 != 0x1u);  // warm 1
        if (!(m31 != 0)) {  // warm 1
            u64 v17 = At<u64>(loc8, 0x8);  // warm 1
            if (!(v17 == 0)) {  // warm 1
                u64 t22 = (u64)HeapOwner((void*)v17);  // warm 1
                if (!(t22 == 0)) {  // warm 1
                    u64 v22 = At<u64>((void*)t22, 0x0);  // warm 1
                    u64 v23 = At<u64>((void*)v22, 0x30);  // warm 1
                    ((void (*)(u64, u64))v23)(t22, v17);  // warm 1
                }
            }
        }
    }
    u32 v24 = self->mUnk29C;
    Fn_Thread_SetPriority((u8*)self + 0x2A0, (u64)v24);
}
