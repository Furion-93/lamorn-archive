// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/InlineRelease.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 Fn_7100085A70(void*, void*, u64, void*) __asm__("Fn_7100085A70");  // reads no floats
u64 Fn_FireConnection(void*, void*, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
u64 Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj79F960 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x60];
    u32 mUnk88;  // 0x88
    u32 mUnk8C;  // 0x8C
};

void Fn_710079F960(Obj79F960* self, u8* a1, u8* a2, u64 a3, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_710079F960");

// 0x710079F960
void Fn_710079F960(Obj79F960* self, u8* a1, u8* a2, u64 a3, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(8) u8 loc8[0xA8];
    u64 v0 = self->mUnk10;
    At<u32>(loc8, 0x88) = 0x3EEAA5E1;
    At<u32>(loc8, 0x98) = 0x79E2181;
    At<void*>(loc8, 0x10) = (loc8 + 0x68);
    u64 v1 = At<u64>((void*)v0, 0x58);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0x50);
    At<void*>(loc8, 0x68) = (u8*)a1 + 0x38;
    At<void*>(loc8, 0x70) = (u8*)v0 + 0x40;
    At<u64>(loc8, 0x90) = 0x0;
    At<u64>(loc8, 0xA0) = 0x0;
    u64 t0 = (u64)(v1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x30u);
    At<u8>(loc8, 0x30) = 0x0;
    At<void*>(loc8, 0x78) = self;
    At<void*>(loc8, 0x80) = (u8*)a1 + 0x38;
    At<u32>(loc8, 0x38) = 0xFFFFFFFF;
    At<u32>(loc8, 0x60) = 0xFFFFFFFF;
    At<u64>(loc8, 0x40) = 0x0;
    At<u64>(loc8, 0x48) = 0x0;
    At<u64>(loc8, 0x50) = 0x0;
    At<u64>(loc8, 0x58) = 0x0;
    At<u64>(loc8, 0x0) = v1;
    At<u64>(loc8, 0x8) = t0;
    u64 m135;
    if ((u32)v2 == 0) {
        m135 = (u64)(u64)self;
    } else {
        u64 r0 = Fn_7100085A70((loc8 + 0x68), (loc8 + 0x0), t0, (loc8 + 0x18));
        u64 v3 = At<u64>(loc8, 0x0);
        u64 v4 = At<u64>(loc8, 0x8);
        u64 m116;
        if (v3 == v4) {
            m116 = r0;
        } else {
            u32 v5 = At<u32>(loc8, 0x60);
            u64 m102;
            if ((u32)(v5 + 0x1u) == 0) {
                m102 = r0;
            } else {
                u32 v6 = self->mUnk18;
                u64 v7 = (u64)Got_7101822E08;
                __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                At<u32>(loc8, 0x0) = v6;
                At<u32>(loc8, 0x4) = v5;
                u32 v8 = At<u32>(a2, 0x0);
                At<u32>(loc8, 0x8) = v8;
                u32 v9 = (u32)At<u8>(a2, 0x34);
                At<u8>(loc8, 0x3C) = (u8)v9;
                if (!(v9 == 0)) {
                    Fn_memcpy((loc8 + 0xC), (u64)((u64)a2 + 0x4), 0x30);
                }
                At<u32>(loc8, 0x40) = (u32)a3;
                At<u32>(loc8, 0x44) = 0x0;
                At<u64>(loc8, 0x48) = 0x0;
                At<u64>(loc8, 0x50) = v7;
                __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 v10 = self->mUnk20;
                u64 v11 = At<u64>((void*)v10, 0x90);
                u64 v12 = At<u64>((void*)v11, 0x3FF0);
                u64 v13 = At<u64>((void*)v11, 0x3FF8);
                u64 v14 = At<u64>((void*)v11, 0x4000);
                u64 t9 = (u64)(v12 + (u64)((s64)v14 >> 1));
                u64 m14;
                if ((((u32)v14 >> 0) & 1) == 0) {
                    m14 = v13;
                } else {
                    u64 v15 = At<u64>((void*)t9, 0x0);
                    u64 t10 = (u64)((u8*)v15) + v13;
                    u64 v16 = At<u64>((void*)t10, 0x0);
                    m14 = v16;
                }
                ((void (*)(u64, void*))m14)(t9, (loc8 + 0x0));
                ReleaseRefAtWarm1((u8*)loc8 + 0x50);
                ReleaseRefWarm1((void*)v7);
                u64 v23 = self->mUnk20;
                u32 v24 = self->mUnk18;
                At<u32>(loc8, 0x0) = v24;
                u64 v25 = At<u64>((void*)v23, 0x38);
                At<u8>(loc8, 0x34) = 0x1;
                u64 r5 = Fn_memcpy((loc8 + 0x4), v25, 0x30);
                At<u64>(loc8, 0x68) = 0x0;
                At<u64>(loc8, 0x70) = v7;
                __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 v26 = self->mUnk10;
                u64 v27 = (u64)(s32)At<u32>((void*)v26, 0x30);
                u64 m59;
                if ((u32)v27 == 0) {
                    m59 = r5;
                } else {
                    u64 v28 = At<u64>((void*)v26, 0x38);
                    u64 t23 = (u64)(v27 << 6);
                    u64 m51;
                    u64 l0 = v28;
                    u64 l1 = t23;
                    for (;;) {
                        u32 v29 = At<u32>((void*)l0, 0x0);
                        u64 m44;
                        if (v29 == 0xBF22DA77u) {
                            u64 r6 = Fn_FireConnection(self, a1, l0, (loc8 + 0x68), (loc8 + 0x0));  // warm 10
                            m44 = r6;  // warm 10
                        } else {
                            m44 = 0x0;
                        }
                        u64 t24 = (u64)(l1 - 0x40ull);
                        if (l1 != 0x40ull) {
                            u64 nl0 = (u64)((u64)l0 + 0x40);
                            u64 nl1 = t24;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            m51 = m44;
                            break;
                        }
                    }
                    m59 = m51;
                }
                u64 v30 = At<u64>(loc8, 0x70);
                u32 m68;
                u32 t26 = __atomic_sub_fetch((u32*)((u8*)v30 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m68 = t26;
                u64 m73;
                if ((s32)m68 <= (s32)0x0u) {
                    u64 v31 = At<u64>(loc8, 0x70);  // cold
                    u64 v32 = At<u64>((void*)v31, 0x0);  // cold
                    u64 v33 = At<u64>((void*)v32, 0x8);  // cold
                    u64 r7 = ((u64 (*)(u64))v33)(v31);  // cold
                    m73 = r7;  // cold
                } else {
                    m73 = m59;
                }
                self->mUnk8C = v5;
                u32 v34 = At<u32>(a2, 0x0);
                u64 m95;
                u64 m82;
                u64 m92;
                if ((u32)(v34 + 0x1u) == 0) {
                    m82 = m73;  // cold
                    goto tail0;  // cold
                }
                {
                    EntityBase* ent0 = FindAliveTypedEntity((EntityWorld*)a1, v34, 0xC9EEBC83u);
                    if (!ent0) {
                        m82 = m73;  // cold
                        goto tail0;  // cold
                    } else {
                        u64 v35 = (u64)ent0;
                        u64 r8 = 0xC9EEBC83u;
                        m95 = v35;
                        m92 = r8;
                        goto tail2;
                    }
                }
                tail0:;
                {
                    m95 = 0x0;
                    m92 = m82;
                }
                tail2:;
                u64 t33 = (u64)((m95 == 0x0ull) ? (u64)(u64)G_71013CE3C0 : (u64)((u64)m95 + 0x18));
                u32 v40 = At<u32>((void*)t33, 0x0);
                self->mUnk88 = v40;
                m102 = m92;
            }
            m116 = m102;
        }
        m135 = m116;
    }
    (void)m135;
}
