// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71008F4570[] __asm__("g_71008F4570");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 Fn_71003514C8(u64, void*) __asm__("Fn_71003514C8");
u64 Fn_710049BE64(u64) __asm__("Fn_710049BE64");
void Fn_710049F2C0(void*, u64) __asm__("Fn_710049F2C0");
u64 Fn_710049F340(void*, void*) __asm__("Fn_710049F340");
void Fn_710049F414(u64, void*, u64, u64, u32, u32) __asm__("Fn_710049F414");
void Fn_71004A1744(void*, u64) __asm__("Fn_71004A1744");
void Fn_71005CB794(u64, u64, u64, u64, u64, void*, u32, f32, f32) __asm__("Fn_71005CB794");
u64 Fn_71006878C0(void*, u64, u64, u64) __asm__("Fn_71006878C0");
u64 Fn_FindEntity4A1648(u64, void*) __asm__("_Z16FindEntity4A1648RK8ParamSetP11EntityWorld");
void Fn_PruneEntries406FE8(void*) __asm__("_Z18PruneEntries406FE8P15EntryUser406FE8");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj49F0FC {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x48];
    u64 mUnk80;  // 0x80
};

u64 Init49F0FC(Obj49F0FC* self, u8* a1);

// 0x710049F0FC
u64 Init49F0FC(Obj49F0FC* self, u8* a1) {
    alignas(16) u8 frame[0x60];
    Fn_PruneEntries406FE8(self);
    u64 v0 = self->mUnk30;
    u32 v1 = (u32)At<u8>((void*)v0, 0x38);
    if (v1 != 0) {
        u64 v2 = self->mUnk20;
        u64 r1 = Fn_FindEntity4A1648(v2, a1);
        if (r1 != 0) {
            At<void*>(frame, 0x0) = self;
            At<void*>(frame, 0x8) = G_71008F4570;
            u64 v3 = self->mUnk20;
            At<u64>(frame, 0x10) = 0x0;
            At<u64>(frame, 0x18) = 0x0;
            u64 v4 = At<u64>((void*)v3, 0x90);
            u64 r2 = Fn_71003514C8(v4, (frame + 0x0));
            return r2;
        } else {
            u32 v5 = self->mUnk18;
            return Fn_71006878C0((u8*)a1 + 0x38, (u64)v5, 0x0, 0x0);
        }
    } else {
        u64 v6 = At<u64>((void*)v0, 0x8);
        if (v6 == 0) {
            u64 v7 = At<u64>((void*)v0, 0x10);
            if (v7 != 0) {
                u64 r4 = Fn_710049F340(self, a1);
                u64 r5 = Fn__ZnwmPKcPv(0x4D0, G_71013B3A56, 0x0);
                u64 v8 = self->mUnk20;
                u64 v9 = self->mUnk30;
                u64 v10 = At<u64>((void*)v8, 0x90);
                u64 r6 = Fn_710049BE64(v8);
                Fn_710049F414(r5, (u8*)v9 + 0x8, v10, r6, 0x0, 0x0);
                Fn_710049F2C0((u8*)self + 0x80, r5);
                if (r4 != 0) {
                    u64 v11 = self->mUnk20;
                    u64 r9 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
                    u64 v12 = (u64)Got_7101822E08;
                    u64 v13 = self->mUnk80;
                    At<u64>(frame, 0x0) = 0x0;
                    At<u64>(frame, 0x8) = v12;
                    for (;;) {
                        u32 t0 = __atomic_load_n((u32*)((u8*)v12 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t1 = (u32)(t0 + 0x1u);
                        u32 t2 = t0;
                        u32 t3 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v12 + 0x8), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t3 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    Fn_71005CB794(r9, v11, r4, 0x0, v13, (frame + 0x0), 0x0, 1200.0f, 1.0f);
                    Fn_71004A1744((u8*)self + 0x88, r9);
                    u64 v14 = At<u64>(frame, 0x8);
                    u32 m3;
                    for (;;) {
                        u32 t4 = __atomic_load_n((u32*)((u8*)v14 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t5 = (u32)(t4 - 0x1u);
                        u32 t6 = t4;
                        u32 t7 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v14 + 0x8), &t6, t5, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t7 != 0) {
                            continue;
                        } else {
                            m3 = t5;
                            break;
                        }
                    }
                    if (!((s32)m3 > (s32)0x0u)) {
                        u64 v15 = At<u64>(frame, 0x8);
                        u64 v16 = At<u64>((void*)v15, 0x0);
                        u64 v17 = At<u64>((void*)v16, 0x8);
                        ((void (*)(u64))v17)(v15);
                    }
                }
                At<void*>(frame, 0x0) = self;
                At<void*>(frame, 0x8) = G_71008F4570;
                u64 v18 = self->mUnk20;
                At<u64>(frame, 0x10) = 0x0;
                At<u64>(frame, 0x18) = 0x0;
                u64 v19 = At<u64>((void*)v18, 0x90);
                u64 r13 = Fn_71003514C8(v19, (frame + 0x0));
                return r13;
            } else {
                u32 v20 = self->mUnk18;
                return Fn_71006878C0((u8*)a1 + 0x38, (u64)v20, 0x0, 0x0);
            }
        } else {
            u64 r15 = Fn_710049F340(self, a1);
            u64 r16 = Fn__ZnwmPKcPv(0x4D0, G_71013B3A56, 0x0);
            u64 v21 = self->mUnk20;
            u64 v22 = self->mUnk30;
            u64 v23 = At<u64>((void*)v21, 0x90);
            u64 r17 = Fn_710049BE64(v21);
            Fn_710049F414(r16, (u8*)v22 + 0x8, v23, r17, 0x0, 0x0);
            Fn_710049F2C0((u8*)self + 0x80, r16);
            if (r15 != 0) {
                u64 v24 = self->mUnk20;
                u64 r20 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
                u64 v25 = (u64)Got_7101822E08;
                u64 v26 = self->mUnk80;
                At<u64>(frame, 0x0) = 0x0;
                At<u64>(frame, 0x8) = v25;
                for (;;) {
                    u32 t8 = __atomic_load_n((u32*)((u8*)v25 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t9 = (u32)(t8 + 0x1u);
                    u32 t10 = t8;
                    u32 t11 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v25 + 0x8), &t10, t9, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t11 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                Fn_71005CB794(r20, v24, r15, 0x0, v26, (frame + 0x0), 0x0, 1200.0f, 1.0f);
                Fn_71004A1744((u8*)self + 0x88, r20);
                u64 v27 = At<u64>(frame, 0x8);
                u32 m13;
                for (;;) {
                    u32 t12 = __atomic_load_n((u32*)((u8*)v27 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t13 = (u32)(t12 - 0x1u);
                    u32 t14 = t12;
                    u32 t15 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v27 + 0x8), &t14, t13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t15 != 0) {
                        continue;
                    } else {
                        m13 = t13;
                        break;
                    }
                }
                if (!((s32)m13 > (s32)0x0u)) {
                    u64 v28 = At<u64>(frame, 0x8);
                    u64 v29 = At<u64>((void*)v28, 0x0);
                    u64 v30 = At<u64>((void*)v29, 0x8);
                    ((void (*)(u64))v30)(v28);
                }
            }
            At<void*>(frame, 0x0) = self;
            At<void*>(frame, 0x8) = G_71008F4570;
            u64 v31 = self->mUnk20;
            At<u64>(frame, 0x10) = 0x0;
            At<u64>(frame, 0x18) = 0x0;
            u64 v32 = At<u64>((void*)v31, 0x90);
            u64 r24 = Fn_71003514C8(v32, (frame + 0x0));
            return r24;
        }
    }
}
