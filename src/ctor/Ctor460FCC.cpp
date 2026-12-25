// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71001C1200[] __asm__("g_71001C1200");
extern u8 G_7100B7C570[] __asm__("g_7100B7C570");
extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017737E0[] __asm__("g_71017737E0");
extern u8 G_7101775308[] __asm__("g_7101775308");
extern u8 G_710182C868[] __asm__("g_710182C868");
u64 Fn_AllocTagged(u64, s32, s32, u64, void*, u64) __asm__("_Z11AllocTaggedmiimPKcPKv");
void Fn_nn_os(void*) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
u64 Fn_nn_os_2(void*) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");

struct Obj460FCC {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u16 mUnk28;  // 0x28
    u8 mUnk2A;  // 0x2A
    u8 mPad2B[0x5];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
};

u64 Fn_7100460FCC(Obj460FCC* self, u64 a1) __asm__("Fn_7100460FCC");

// 0x7100460FCC
u64 Fn_7100460FCC(Obj460FCC* self, u64 a1) {
    self->mUnk00 = G_71017737E0;
    self->mUnk08 = 0x0;
    self->mUnk10 = 0x0;
    self->mUnk18 = 0x1000;
    u64 r0 = Fn_AllocTagged(0x1000, 0x0, 0x1, 0x8, G_71013B3A56, (u32)0x0);
    self->mUnk20 = r0;
    self->mUnk28 = 0x1;
    self->mUnk2A = 0x0;
    self->mUnk00 = G_7101775308;
    u64 v0 = At<u64>(G_710182C868, 0x28);
    self->mUnk30 = 0x0;
    self->mUnk38 = 0x1;
    self->mUnk40 = a1;
    u64 m44;
    if (v0 == (0x1ull << 12)) {
        Fn_nn_os(G_710182C868 + 0x38);
        u64 v1 = At<u64>(G_710182C868, 0x10);
        u64 m6;
        if (v1 == 0) {
            Fn_nn_os_2(G_710182C868 + 0x38);
            u64 r3 = Fn_AllocTagged(0x1000, 0x0, 0x1, 0x8, G_71013B3A56, ((u64)(u64)G_710139F555));
            m6 = r3;
        } else {
            u64 v2 = At<u64>((void*)v1, 0x0);
            At<u64>(G_710182C868, 0x10) = v2;
            Fn_nn_os_2(G_710182C868 + 0x38);
            m6 = v1;
        }
        m44 = m6;
    } else {
        u64 v3 = At<u64>(G_710182C868, 0x80);
        u64 m35;
        if (v3 == (0x1ull << 12)) {
            Fn_nn_os(G_710182C868 + 0x90);
            u64 v4 = At<u64>(G_710182C868, 0x68);
            u64 m13;
            if (v4 == 0) {
                Fn_nn_os_2(G_710182C868 + 0x90);
                u64 r7 = Fn_AllocTagged(0x1000, 0x0, 0x1, 0x8, G_71013B3A56, ((u64)(u64)G_710139F555));
                m13 = r7;
            } else {
                u64 v5 = At<u64>((void*)v4, 0x0);
                At<u64>(G_710182C868, 0x68) = v5;
                Fn_nn_os_2(G_710182C868 + 0x90);
                m13 = v4;
            }
            m35 = m13;
        } else {
            u64 v6 = At<u64>(G_710182C868, 0xD8);
            u64 m27;
            if (v6 != (0x1ull << 12)) {
                u64 r9 = Fn_AllocTagged(0x1000, 0x0, 0x1, 0x8, G_71013B3A56, ((u64)(u64)G_710139F555));
                m27 = r9;
            } else {
                Fn_nn_os(G_710182C868 + 0xE8);
                u64 v7 = At<u64>(G_710182C868, 0xC0);
                u64 m20;
                if (v7 == 0) {
                    Fn_nn_os_2(G_710182C868 + 0xE8);
                    u64 r12 = Fn_AllocTagged(0x1000, 0x0, 0x1, 0x8, G_71013B3A56, ((u64)(u64)G_710139F555));
                    m20 = r12;
                } else {
                    u64 v8 = At<u64>((void*)v7, 0x0);
                    At<u64>(G_710182C868, 0xC0) = v8;
                    Fn_nn_os_2(G_710182C868 + 0xE8);
                    m20 = v7;
                }
                m27 = m20;
            }
            m35 = m27;
        }
        m44 = m35;
    }
    u64 v9 = At<u64>(G_710182C868, 0x28);
    self->mUnk48 = m44;
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    u64 m91;
    u64 m89;
    if (v9 == 0x176E8ull) {
        Fn_nn_os(G_710182C868 + 0x38);
        u64 v10 = At<u64>(G_710182C868, 0x10);
        u64 m53;
        u64 m51;
        if (v10 == 0) {
            Fn_nn_os_2(G_710182C868 + 0x38);
            u64 r16 = Fn_AllocTagged(0x176E8, 0x0, 0x1, 0x8, G_71013B3A56, ((u64)(u64)G_710139F555));
            if (r16 != 0) {
                At<u64>((void*)r16, 0x75C0) = 0x0;
                At<void*>((void*)r16, 0x75B0) = G_7100B7C570;
                At<void*>((void*)r16, 0x75B8) = G_71001C1200;
                u64 t0 = (u64)(r16 + 0x7598ull);
                u64 t1 = (u64)(r16 + 0x761Cull);
                At<u64>((void*)r16, 0x75D8) = 0x0;
                At<u64>((void*)t1, 0x0) = 0x0;
                At<u64>((void*)t1, 0x8) = 0x0;
                At<u32>((void*)t1, 0x10) = 0x0;
                At<u32>((void*)t0, 0x48) = 0x1;
                At<u64>((void*)r16, 0x74D8) = 0x0;
                At<u64>((void*)t0, 0x64) = 0x0;
                At<u64>((void*)r16, 0x7648) = 0x0;
                u64 t2 = (u64)((u8*)r16) + 0x176D8ull;
                At<u64>((void*)t2, 0x0) = 0x0;
                At<u64>((void*)t0, 0xD4) = 0x0;
                At<u64>((void*)r16, 0x75E8) = 0x0;
                At<u64>((void*)r16, 0x75F0) = 0x0;
                At<u64>((void*)r16, 0x7608) = 0x0;
                At<u64>((void*)r16, 0x7638) = 0x8000001;
                At<u64>((void*)t0, 0x0) = 0x0;
                At<u64>((void*)r16, 0x7610) = 0x0;
                At<u32>((void*)t0, 0x80) = 0x0;
            }
            m53 = r16;
            m51 = r16;
        } else {
            u64 v11 = At<u64>((void*)v10, 0x0);
            At<u64>(G_710182C868, 0x10) = v11;
            u64 r17 = Fn_nn_os_2(G_710182C868 + 0x38);
            At<u64>((void*)v10, 0x75C0) = 0x0;
            At<void*>((void*)v10, 0x75B0) = G_7100B7C570;
            At<void*>((void*)v10, 0x75B8) = G_71001C1200;
            u64 t3 = (u64)(v10 + 0x7598ull);
            u64 t4 = (u64)(v10 + 0x761Cull);
            At<u64>((void*)v10, 0x75D8) = 0x0;
            At<u64>((void*)t4, 0x0) = 0x0;
            At<u64>((void*)t4, 0x8) = 0x0;
            At<u32>((void*)t4, 0x10) = 0x0;
            At<u32>((void*)t3, 0x48) = 0x1;
            At<u64>((void*)v10, 0x74D8) = 0x0;
            At<u64>((void*)t3, 0x64) = 0x0;
            At<u64>((void*)v10, 0x7648) = 0x0;
            u64 t5 = (u64)((u8*)v10) + 0x176D8ull;
            At<u64>((void*)t5, 0x0) = 0x0;
            At<u64>((void*)t3, 0xD4) = 0x0;
            At<u64>((void*)v10, 0x75E8) = 0x0;
            At<u64>((void*)v10, 0x75F0) = 0x0;
            At<u64>((void*)v10, 0x7608) = 0x0;
            At<u64>((void*)v10, 0x7638) = 0x8000001;
            At<u64>((void*)t3, 0x0) = 0x0;
            At<u64>((void*)v10, 0x7610) = 0x0;
            At<u32>((void*)t3, 0x80) = 0x0;
            m53 = v10;
            m51 = r17;
        }
        m91 = m53;
        m89 = m51;
    } else {
        u64 v12 = At<u64>(G_710182C868, 0x80);
        u64 m82;
        u64 m80;
        if (v12 == 0x176E8ull) {
            Fn_nn_os(G_710182C868 + 0x90);
            u64 v13 = At<u64>(G_710182C868, 0x68);
            u64 m60;
            u64 m58;
            if (v13 == 0) {
                Fn_nn_os_2(G_710182C868 + 0x90);
                u64 r20 = Fn_AllocTagged(0x176E8, 0x0, 0x1, 0x8, G_71013B3A56, ((u64)(u64)G_710139F555));
                if (r20 != 0) {
                    At<u64>((void*)r20, 0x75C0) = 0x0;
                    At<void*>((void*)r20, 0x75B0) = G_7100B7C570;
                    At<void*>((void*)r20, 0x75B8) = G_71001C1200;
                    u64 t6 = (u64)(r20 + 0x7598ull);
                    u64 t7 = (u64)(r20 + 0x761Cull);
                    At<u64>((void*)r20, 0x75D8) = 0x0;
                    At<u64>((void*)t7, 0x0) = 0x0;
                    At<u64>((void*)t7, 0x8) = 0x0;
                    At<u32>((void*)t7, 0x10) = 0x0;
                    At<u32>((void*)t6, 0x48) = 0x1;
                    At<u64>((void*)r20, 0x74D8) = 0x0;
                    At<u64>((void*)t6, 0x64) = 0x0;
                    At<u64>((void*)r20, 0x7648) = 0x0;
                    u64 t8 = (u64)((u8*)r20) + 0x176D8ull;
                    At<u64>((void*)t8, 0x0) = 0x0;
                    At<u64>((void*)t6, 0xD4) = 0x0;
                    At<u64>((void*)r20, 0x75E8) = 0x0;
                    At<u64>((void*)r20, 0x75F0) = 0x0;
                    At<u64>((void*)r20, 0x7608) = 0x0;
                    At<u64>((void*)r20, 0x7638) = 0x8000001;
                    At<u64>((void*)t6, 0x0) = 0x0;
                    At<u64>((void*)r20, 0x7610) = 0x0;
                    At<u32>((void*)t6, 0x80) = 0x0;
                }
                m60 = r20;
                m58 = r20;
            } else {
                u64 v14 = At<u64>((void*)v13, 0x0);
                At<u64>(G_710182C868, 0x68) = v14;
                u64 r21 = Fn_nn_os_2(G_710182C868 + 0x90);
                At<u64>((void*)v13, 0x75C0) = 0x0;
                At<void*>((void*)v13, 0x75B0) = G_7100B7C570;
                At<void*>((void*)v13, 0x75B8) = G_71001C1200;
                u64 t9 = (u64)(v13 + 0x7598ull);
                u64 t10 = (u64)(v13 + 0x761Cull);
                At<u64>((void*)v13, 0x75D8) = 0x0;
                At<u64>((void*)t10, 0x0) = 0x0;
                At<u64>((void*)t10, 0x8) = 0x0;
                At<u32>((void*)t10, 0x10) = 0x0;
                At<u32>((void*)t9, 0x48) = 0x1;
                At<u64>((void*)v13, 0x74D8) = 0x0;
                At<u64>((void*)t9, 0x64) = 0x0;
                At<u64>((void*)v13, 0x7648) = 0x0;
                u64 t11 = (u64)((u8*)v13) + 0x176D8ull;
                At<u64>((void*)t11, 0x0) = 0x0;
                At<u64>((void*)t9, 0xD4) = 0x0;
                At<u64>((void*)v13, 0x75E8) = 0x0;
                At<u64>((void*)v13, 0x75F0) = 0x0;
                At<u64>((void*)v13, 0x7608) = 0x0;
                At<u64>((void*)v13, 0x7638) = 0x8000001;
                At<u64>((void*)t9, 0x0) = 0x0;
                At<u64>((void*)v13, 0x7610) = 0x0;
                At<u32>((void*)t9, 0x80) = 0x0;
                m60 = v13;
                m58 = r21;
            }
            m82 = m60;
            m80 = m58;
        } else {
            u64 v15 = At<u64>(G_710182C868, 0xD8);
            u64 m74;
            u64 m72;
            if (v15 != 0x176E8ull) {
                u64 r22 = Fn_AllocTagged(0x176E8, 0x0, 0x1, 0x8, G_71013B3A56, ((u64)(u64)G_710139F555));
                if (r22 != 0) {
                    At<u64>((void*)r22, 0x75C0) = 0x0;
                    At<void*>((void*)r22, 0x75B0) = G_7100B7C570;
                    At<void*>((void*)r22, 0x75B8) = G_71001C1200;
                    u64 t12 = (u64)(r22 + 0x7598ull);
                    u64 t13 = (u64)(r22 + 0x761Cull);
                    At<u64>((void*)r22, 0x75D8) = 0x0;
                    At<u64>((void*)t13, 0x0) = 0x0;
                    At<u64>((void*)t13, 0x8) = 0x0;
                    At<u32>((void*)t13, 0x10) = 0x0;
                    At<u32>((void*)t12, 0x48) = 0x1;
                    At<u64>((void*)r22, 0x74D8) = 0x0;
                    At<u64>((void*)t12, 0x64) = 0x0;
                    At<u64>((void*)r22, 0x7648) = 0x0;
                    u64 t14 = (u64)((u8*)r22) + 0x176D8ull;
                    At<u64>((void*)t14, 0x0) = 0x0;
                    At<u64>((void*)t12, 0xD4) = 0x0;
                    At<u64>((void*)r22, 0x75E8) = 0x0;
                    At<u64>((void*)r22, 0x75F0) = 0x0;
                    At<u64>((void*)r22, 0x7608) = 0x0;
                    At<u64>((void*)r22, 0x7638) = 0x8000001;
                    At<u64>((void*)t12, 0x0) = 0x0;
                    At<u64>((void*)r22, 0x7610) = 0x0;
                    At<u32>((void*)t12, 0x80) = 0x0;
                }
                m74 = r22;
                m72 = r22;
            } else {
                Fn_nn_os(G_710182C868 + 0xE8);
                u64 v16 = At<u64>(G_710182C868, 0xC0);
                u64 m67;
                u64 m65;
                if (v16 == 0) {
                    Fn_nn_os_2(G_710182C868 + 0xE8);
                    u64 r25 = Fn_AllocTagged(0x176E8, 0x0, 0x1, 0x8, G_71013B3A56, ((u64)(u64)G_710139F555));
                    if (r25 != 0) {
                        At<u64>((void*)r25, 0x75C0) = 0x0;
                        At<void*>((void*)r25, 0x75B0) = G_7100B7C570;
                        At<void*>((void*)r25, 0x75B8) = G_71001C1200;
                        u64 t15 = (u64)(r25 + 0x7598ull);
                        u64 t16 = (u64)(r25 + 0x761Cull);
                        At<u64>((void*)r25, 0x75D8) = 0x0;
                        At<u64>((void*)t16, 0x0) = 0x0;
                        At<u64>((void*)t16, 0x8) = 0x0;
                        At<u32>((void*)t16, 0x10) = 0x0;
                        At<u32>((void*)t15, 0x48) = 0x1;
                        At<u64>((void*)r25, 0x74D8) = 0x0;
                        At<u64>((void*)t15, 0x64) = 0x0;
                        At<u64>((void*)r25, 0x7648) = 0x0;
                        u64 t17 = (u64)((u8*)r25) + 0x176D8ull;
                        At<u64>((void*)t17, 0x0) = 0x0;
                        At<u64>((void*)t15, 0xD4) = 0x0;
                        At<u64>((void*)r25, 0x75E8) = 0x0;
                        At<u64>((void*)r25, 0x75F0) = 0x0;
                        At<u64>((void*)r25, 0x7608) = 0x0;
                        At<u64>((void*)r25, 0x7638) = 0x8000001;
                        At<u64>((void*)t15, 0x0) = 0x0;
                        At<u64>((void*)r25, 0x7610) = 0x0;
                        At<u32>((void*)t15, 0x80) = 0x0;
                    }
                    m67 = r25;
                    m65 = r25;
                } else {
                    u64 v17 = At<u64>((void*)v16, 0x0);
                    At<u64>(G_710182C868, 0xC0) = v17;
                    u64 r26 = Fn_nn_os_2(G_710182C868 + 0xE8);
                    At<u64>((void*)v16, 0x75C0) = 0x0;
                    At<void*>((void*)v16, 0x75B0) = G_7100B7C570;
                    At<void*>((void*)v16, 0x75B8) = G_71001C1200;
                    u64 t18 = (u64)(v16 + 0x7598ull);
                    u64 t19 = (u64)(v16 + 0x761Cull);
                    At<u64>((void*)v16, 0x75D8) = 0x0;
                    At<u64>((void*)t19, 0x0) = 0x0;
                    At<u64>((void*)t19, 0x8) = 0x0;
                    At<u32>((void*)t19, 0x10) = 0x0;
                    At<u32>((void*)t18, 0x48) = 0x1;
                    At<u64>((void*)v16, 0x74D8) = 0x0;
                    At<u64>((void*)t18, 0x64) = 0x0;
                    At<u64>((void*)v16, 0x7648) = 0x0;
                    u64 t20 = (u64)((u8*)v16) + 0x176D8ull;
                    At<u64>((void*)t20, 0x0) = 0x0;
                    At<u64>((void*)t18, 0xD4) = 0x0;
                    At<u64>((void*)v16, 0x75E8) = 0x0;
                    At<u64>((void*)v16, 0x75F0) = 0x0;
                    At<u64>((void*)v16, 0x7608) = 0x0;
                    At<u64>((void*)v16, 0x7638) = 0x8000001;
                    At<u64>((void*)t18, 0x0) = 0x0;
                    At<u64>((void*)v16, 0x7610) = 0x0;
                    At<u32>((void*)t18, 0x80) = 0x0;
                    m67 = v16;
                    m65 = r26;
                }
                m74 = m67;
                m72 = m65;
            }
            m82 = m74;
            m80 = m72;
        }
        m91 = m82;
        m89 = m80;
    }
    self->mUnk60 = m91;
    u64 t21 = (u64)((u8*)m91) + 0x761Cull;
    u32 v18 = At<u32>((void*)t21, 0x0);
    if (!(v18 != 0)) {
        At<u64>((void*)m91, 0x7638) = 0x20000;
    }
    return m89;
}
