// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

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

extern u8 G_7101336934[] __asm__("g_7101336934");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017C2E50[] __asm__("g_71017C2E50");
extern u8 G_71017CD938[] __asm__("g_71017CD938");
extern u8 G_710181E690[] __asm__("g_710181E690");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");
Result Fn_710058BBB4(u64) __asm__("Fn_710058BBB4");
Result Fn_710066AA94(u64) __asm__("Fn_710066AA94");
Result Fn_71007BC9F8(void*) __asm__("Fn_71007BC9F8");
u64 Fn_7100816A5C(void*, void*) __asm__("Fn_7100816A5C");
Result Fn_7100AF2B9C(u64) __asm__("Fn_7100AF2B9C");
void Fn_7100AF2BC0(void*, void*) __asm__("Fn_7100AF2BC0");
u64 Fn_ReserveHeapMaybeOwned816AD0(void*, u64) __asm__("_Z27ReserveHeapMaybeOwned816AD0P21MaybeOwnedArray88F0D4m");
void Fn_ReserveHeapSharedInline81C730(void*, u64) __asm__("_Z29ReserveHeapSharedInline81C730P12PolicyVectorI10TSharedPtrIvE16HeapInlinePolicyEm");
void Fn_ReserveRefPairsAF2C50(void*, u64) __asm__("_Z21ReserveRefPairsAF2C50P18RefPairArrayAEE4E0m");
void Fn_SharedPtrArray81C730_PushMove(void*, void*) __asm__("_ZN20SharedPtrArray81C7308PushMoveEP10TSharedPtrIvE");
void Fn_SharedRaw7BCA1C_C2EPv(void*, u64) __asm__("_ZN15SharedRaw7BCA1CC2EPv");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjAF27D4 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x28];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    void* mUnk68;  // 0x68
    void* mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    u32 mUnkB8;  // 0xB8
    u8 mPadBC[0x14];
    u8 mUnkD0;  // 0xD0
    u8 mPadD1[0x7];
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
    u64 mUnkF0;  // 0xF0
    u8 mPadF8[0x10];
    u64 mUnk108;  // 0x108
    u64 mUnk110;  // 0x110
    u64 mUnk118;  // 0x118
    u64 mUnk120;  // 0x120
    u8 mPad128[0xC];
    u8 mUnk134;  // 0x134
    u8 mPad135[0x3];
    u64 mUnk138;  // 0x138
    u32 mUnk140;  // 0x140
    u8 mPad144[0x8];
    u32 mUnk14C;  // 0x14C
    u8 mUnk150;  // 0x150
    u8 mPad151[0x4];
    u8 mUnk155;  // 0x155
};

void Fn_7100AF27D4(ObjAF27D4* self, u64 a1) __asm__("Fn_7100AF27D4");

// 0x7100AF27D4
void Fn_7100AF27D4(ObjAF27D4* self, u64 a1) {
    alignas(16) u8 frame[0x20];
    Fn_7100283BC0(self, a1);
    self->mUnkD0 = 0x0;
    self->mUnk00 = G_710181E690;
    self->mUnk70 = G_7101336934;
    self->mUnk78 = 0x0;
    self->mUnkB0 = 0xFFFFFFFFFFFFFFFF;
    self->mUnkD8 = 0x0;
    self->mUnkB8 = 0xFFFFFFFF;
    self->mUnkE0 = 0x0;
    self->mUnkE8 = 0x0;
    self->mUnkF0 = 0x7F7FFFFF;
    u64 v0 = self->mUnk30;
    self->mUnk40 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = self;
    self->mUnk80 = 0x0;
    self->mUnk88 = 0x0;
    self->mUnk90 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk98 = 0xFFFFFFFFFFFFFFFF;
    self->mUnkA0 = 0xFFFFFFFFFFFFFFFF;
    self->mUnkA8 = 0xFFFFFFFFFFFFFFFF;
    new ((frame + 0x10)) Result(Fn_71007BC9F8((u8*)v0 + 0x28));
    u32 v1 = (u32)At<u8>(frame, 0x10);
    u64 m0;
    if (v1 == 0) {
        m0 = 0x0;
    } else {
        u64 v2 = At<u64>(frame, 0x18);
        At<u8>(frame, 0x10) = 0x0;
        m0 = v2;
    }
    Fn_SharedRaw7BCA1C_C2EPv((u8*)self + 0xF8, m0);
    u32 v3 = (u32)At<u8>(frame, 0x10);
    if (v3 != 0) {
        u64 v4 = At<u64>(frame, 0x18);  // cold
        if (!(v4 == 0)) {  // cold
            u64 v5 = At<u64>((void*)v4, 0x0);  // cold
            u64 v6 = At<u64>((void*)v5, 0x8);  // cold
            ((void (*)(u64))v6)(v4);  // cold
        }
    }
    self->mUnk134 = 0x0;
    At<u64>(self, 0x144) = 0xFFFFFFFFFFFFFFFF;
    self->mUnk14C = 0xFFFFFFFF;
    u64 v7 = self->mUnk30;
    self->mUnk108 = 0x0;
    self->mUnk110 = 0x0;
    self->mUnk138 = 0x0;
    self->mUnk140 = 0x0;
    self->mUnk118 = 0x0;
    self->mUnk120 = 0x0;
    u32 v8 = (u32)At<u8>((void*)v7, 0xB8);
    self->mUnk155 = 0x0;
    self->mUnk150 = (u8)v8;
    At<u32>(self, 0x151) = 0x0;
    u64 v9 = (u64)(s32)At<u32>((void*)v7, 0x48);
    Fn_ReserveRefPairsAF2C50((u8*)self + 0xD8, v9);
    u64 v10 = self->mUnk30;
    u64 v11 = (u64)(s32)At<u32>((void*)v10, 0x48);
    u64 m52;
    if ((u32)v11 == 0) {
        m52 = v10;
    } else {
        u64 v12 = At<u64>((void*)v10, 0x50);
        u64 t0 = (u64)(v12 + (v11 << 4));
        u64 l0 = v12;
        for (;;) {
            new ((frame + 0x0)) Result(Fn_7100AF2B9C(l0));
            u32 v13 = (u32)At<u8>(frame, 0x0);
            if (v13 == 0) {
                At<u64>(frame, 0x10) = 0x0;
                u64 v14 = (u64)Got_7101822E08;
                At<u64>(frame, 0x18) = v14;
                for (;;) {
                    u64 v15 = (u64)Got_7101822E08;  // cold
                    u32 t1 = __atomic_load_n((u32*)((u8*)v15 + 0x8), __ATOMIC_ACQUIRE);  // cold
                    u32 t2 = (u32)(t1 + 0x1u);  // cold
                    u32 t3 = t1;  // cold
                    u32 t4 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v15 + 0x8), &t3, t2, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);  // cold
                    if (t4 != 0) {  // cold
                        continue;
                    } else {
                        break;
                    }
                }
            } else {
                u64 v16 = At<u64>(frame, 0x8);
                At<u8>(frame, 0x0) = 0x0;
                At<u64>(frame, 0x10) = v16;
                if (v16 == 0) {
                    u64 v17 = (u64)Got_7101822E08;  // cold
                    At<u64>(frame, 0x18) = v17;  // cold
                    for (;;) {  // cold
                        u64 v18 = (u64)Got_7101822E08;  // cold
                        u32 t5 = __atomic_load_n((u32*)((u8*)v18 + 0x8), __ATOMIC_ACQUIRE);  // cold
                        u32 t6 = (u32)(t5 + 0x1u);  // cold
                        u32 t7 = t5;  // cold
                        u32 t8 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v18 + 0x8), &t7, t6, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);  // cold
                        if (t8 != 0) {  // cold
                            continue;
                        } else {
                            break;
                        }
                    }
                } else {
                    u64 r6 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
                    At<u32>((void*)r6, 0x8) = 0x1;
                    At<void*>((void*)r6, 0x0) = G_71017CD938;
                    At<u64>((void*)r6, 0x10) = v16;
                    At<u64>(frame, 0x18) = r6;
                }
            }
            Fn_7100AF2BC0((u8*)self + 0xD8, (frame + 0x10));
            ReleaseRefAt((u8*)frame + 0x18);
            u32 v23 = (u32)At<u8>(frame, 0x0);
            if (v23 != 0) {
                u64 v24 = At<u64>(frame, 0x8);  // cold
                if (!(v24 == 0)) {  // cold
                    u64 v25 = At<u64>((void*)v24, 0x0);  // cold
                    u64 v26 = At<u64>((void*)v25, 0x8);  // cold
                    ((void (*)(u64))v26)(v24);  // cold
                }
            }
            if ((u64)((u64)l0 + 0x10) != t0) {
                l0 = (u64)((u64)l0 + 0x10);
                continue;
            } else {
                break;
            }
        }
        u64 v27 = self->mUnk30;
        m52 = v27;
    }
    u64 v28 = (u64)(s32)At<u32>((void*)m52, 0x18);
    Fn_ReserveHeapSharedInline81C730((u8*)self + 0x108, v28);
    u64 v29 = self->mUnk30;
    u64 v30 = (u64)(s32)At<u32>((void*)v29, 0x18);
    u64 m91;
    if ((u32)v30 != 0) {
        u64 v31 = At<u64>((void*)v29, 0x20);  // cold
        u64 v32 = (u64)Got_7101822E08;  // cold
        u64 t13 = (u64)(v31 + (v30 << 4));  // cold
        u64 l1 = v31;  // cold
        for (;;) {  // cold
            new ((frame + 0x0)) Result(Fn_710066AA94(l1));  // cold
            u32 v33 = (u32)At<u8>(frame, 0x0);  // cold
            if (v33 == 0) {  // cold
                At<u64>(frame, 0x10) = 0x0;  // cold
                At<u64>(frame, 0x18) = v32;  // cold
                __atomic_add_fetch((u32*)((u8*)v32 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
            } else {
                u64 v34 = At<u64>(frame, 0x8);  // cold
                At<u8>(frame, 0x0) = 0x0;  // cold
                At<u64>(frame, 0x10) = v34;  // cold
                At<u64>(frame, 0x18) = 0x0;  // cold
                if (v34 == 0) {  // cold
                    At<u64>(frame, 0x18) = v32;  // cold
                    __atomic_add_fetch((u32*)((u8*)v32 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                } else {
                    u64 r12 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);  // cold
                    At<u32>((void*)r12, 0x8) = 0x1;  // cold
                    At<void*>((void*)r12, 0x0) = G_71017C2E50;  // cold
                    At<u64>((void*)r12, 0x10) = v34;  // cold
                    At<u64>(frame, 0x18) = r12;  // cold
                }
            }
            Fn_SharedPtrArray81C730_PushMove((u8*)self + 0x108, (frame + 0x10));  // cold
            u64 v35 = At<u64>(frame, 0x18);  // cold
            u32 m58;  // cold
            u32 t23 = __atomic_sub_fetch((u32*)((u8*)v35 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
            m58 = t23;  // cold
            if ((s32)m58 <= (s32)0x0u) {  // cold
                u64 v36 = At<u64>(frame, 0x18);  // cold
                u64 v37 = At<u64>((void*)v36, 0x0);  // cold
                u64 v38 = At<u64>((void*)v37, 0x8);  // cold
                ((void (*)(u64))v38)(v36);  // cold
            }
            u32 v39 = (u32)At<u8>(frame, 0x0);  // cold
            if (v39 != 0) {  // cold
                u64 v40 = At<u64>(frame, 0x8);  // cold
                if (!(v40 == 0)) {  // cold
                    u64 v41 = At<u64>((void*)v40, 0x0);  // cold
                    u64 v42 = At<u64>((void*)v41, 0x8);  // cold
                    ((void (*)(u64))v42)(v40);  // cold
                }
            }
            if ((u64)((u64)l1 + 0x10) == t13) {  // cold
                break;
            } else {
                l1 = (u64)((u64)l1 + 0x10);  // cold
                continue;
            }
        }
        u64 v43 = self->mUnk30;  // cold
        m91 = v43;  // cold
    } else {
        m91 = v29;
    }
    u64 v44 = (u64)(s32)At<u32>((void*)m91, 0x68);
    Fn_ReserveHeapMaybeOwned816AD0((u8*)self + 0x118, v44);
    u64 v45 = self->mUnk30;
    u64 v46 = (u64)(s32)At<u32>((void*)v45, 0x68);
    u64 v47 = At<u64>((void*)v45, 0x70);
    u64 t26 = (u64)(v46 << 4);
    u8* e3 = (u8*)((u64)((u8*)v47 + (t26)));
    if ((u8*)v47 != e3) {
        u8* l2 = (u8*)(v47);  // cold
        for (;;) {  // cold
            new ((frame + 0x10)) Result(Fn_710058BBB4((u64)l2));  // cold
            Fn_7100816A5C((u8*)self + 0x118, (frame + 0x10));  // cold
            u32 v48 = (u32)At<u8>(frame, 0x10);  // cold
            if (v48 != 0) {  // cold
                u64 v49 = At<u64>(frame, 0x18);  // cold
                if (!(v49 == 0)) {
                    u64 v50 = At<u64>((void*)v49, 0x0);  // cold
                    u64 v51 = At<u64>((void*)v50, 0x8);  // cold
                    ((u64 (*)(u64))v51)(v49);  // cold
                }
            }
            u8* nl2 = l2 + 0x10;
            if (nl2 == e3) {  // cold
                break;
            } else {
                l2 = nl2;  // cold
                continue;
            }
        }
    }
}
