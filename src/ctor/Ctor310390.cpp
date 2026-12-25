// Status M: REAL-EQUAL with the hand-made states of tools/synth/Ctor310390.py (320, all count), 83 % / 80 %
// covered; --mutate 24: 16 caught, 6 not executed, 2 without effect: +0x2CC (size of a memcpy of 0x30 bytes, one bit
// changed: the bytes after the field are written later) and +0x394 (a stored position that the next reads overwrite
// before any call). Not reached: the copies of old arrays, which are always empty here (the vectors are new).
//   MP4_EQUIV_STRICT_BYTES=1 tools/equiv.py 0x7100310390 --real --no-step-in --max-insns 60000 --max-calls 600
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BF994[] __asm__("g_71013BF994");
extern u8 G_71013C2E70[] __asm__("g_71013C2E70") __attribute__((aligned(8)));
extern u8 G_71017B7500[] __asm__("g_71017B7500");
extern u8 G_71017B7530[] __asm__("g_71017B7530");
extern u8 G_71017B7560[] __asm__("g_71017B7560");
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
u64 Fn_71001024D4(void*) __asm__("Fn_71001024D4");
u64 Fn_7100144F8C(void*, void*) __asm__("Fn_7100144F8C");
u64 Fn_7100311B90(u64, u64) __asm__("Fn_7100311B90");
u64 Fn_71003137A4(void*, u64) __asm__("Fn_71003137A4");
u64 Fn_7100313850(void*, u64) __asm__("Fn_7100313850");
u64 Fn_7100313924(u64, u64) __asm__("Fn_7100313924");
u64 Fn_71007880BC(u64, u32) __asm__("Fn_71007880BC");
u64 Fn_AllocTagged(u64, s32, s32, u32, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 Fn_CInputStream_Read(void*, u64, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_CInputStream_ReadBuffered(void*, u64, u32) __asm__("_ZN12CInputStream12ReadBufferedEPvm");
u64 Fn_CInputStream_ReadLong(u64) __asm__("_ZN12CInputStream8ReadLongEv");
u64 Fn_CInputStream_Skip(u64, u64) __asm__("_ZN12CInputStream4SkipEm");
void Fn_ReadRecord311D24(void*, void*) __asm__("_Z16ReadRecord311D24P12Record311D24R12CInputStream");
void Fn_ReadTransform34(void*, void*) __asm__("_Z15ReadTransform34P11Transform34R12CInputStream");
u64 Fn_ReadU32x6(void*, void*) __asm__("_Z9ReadU32x6PjR12CInputStream");
u64 Fn_Record312194_C2EOS_(u64, u64) __asm__("_ZN12Record312194C2EOS_");
u64 Fn__ZnamPKcPv(u64, void*, u32) __asm__("_ZnamPKcPv");
u64 Fn__ZnwmPKcPv(u32, void*, u32) __asm__("_ZnwmPKcPv");
u64 Fn_b5_Dtor3120BC(u64) __asm__("_ZN2b510Dtor3120BCD1Ev");
u64 Fn_memcpy(u64, u64, u32) __asm__("memcpy");

struct Obj310390 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
    u8 mPad2A[0xE];
    u32 mUnk38;  // 0x38
};

struct Ret310390 {
    u8 mPad0[0x18];
};

Ret310390 Fn_7100310390(Obj310390* self, u64 a1) __asm__("Fn_7100310390");

// 0x7100310390
Ret310390 Fn_7100310390(Obj310390* self, u64 a1) {
    // frame: entry sp - 0x210
    alignas(16) u8 frame[0x210];
    Ret310390 ret;
    At<void*>(frame, 0x20) = &ret;
    u32 v0 = (u32)self->mUnk29;
    At<u16>(frame, 0xA0) = 0x0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(self, (u64)(u64)(frame + 0xA0), 0x2, 0x0);
        u32 v1 = (u32)At<u16>(frame, 0xA0);
        m6 = v1;
        m4 = r0;
    } else {
        u64 v2 = self->mUnk20;
        u64 v3 = At<u64>(self, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(self, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(self, 0x30);
        At<void*>(self, 0x30) = (u8*)v5 + 0x2;
        m6 = v4;
        m4 = (u64)(u64)self;
    }
    u32 v6 = self->mUnk38;
    u32 t1 = (u32)(u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8));
    At<u64>(frame, 0x38) = a1;
    u32 t2 = (u32)((v6 != 0x0u) ? m6 : t1);
    u64 m549;
    if (t2 != 0x3Au) {
        u64 v7 = At<u64>(frame, 0x20);
        At<u8>((void*)v7, 0x100) = 0x0;
        m549 = m4;
    } else {
        At<u64>(frame, 0xAC) = 0x0;
        At<u64>(frame, 0xA4) = 0x4C564E49FFFFFFFF;
        u64 v8 = At<u64>(G_71013C2E70, 0);
        u64 v9 = At<u64>(G_71013C2E70, 0x8);
        u64 v10 = At<u64>(G_71013C2E70, 0x10);
        At<u64>(frame, 0xB4) = 0x0;
        At<u16>(frame, 0xA0) = 0x3A;
        At<u64>(frame, 0xBC) = 0x0;
        At<u64>(frame, 0x10) = v10;
        At<u64>(frame, 0x18) = v9;
        At<u64>(frame, 0x114) = v10;
        At<u64>(frame, 0xC4) = 0x0;
        At<u16>(frame, 0xFC) = 0x1;
        At<u64>(frame, 0x28) = v8;
        At<u64>(frame, 0x104) = v8;
        At<u64>(frame, 0x10C) = v9;
        At<u32>(frame, 0x100) = 0x0;
        At<u32>(frame, 0x11C) = 0xFF02;
        At<u8>(frame, 0x120) = 0x0;
        u64 r1 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
        At<u32>((void*)r1, 0x8) = 0x1;
        At<void*>((void*)r1, 0x0) = G_71017B7500;
        At<u64>((void*)r1, 0x10) = 0x0;
        At<u64>((void*)r1, 0x18) = 0x0;
        At<void*>(frame, 0x128) = (u8*)r1 + 0x10;
        At<u64>(frame, 0x130) = r1;
        u64 r2 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
        At<u64>((void*)r2, 0x10) = 0x0;
        At<u32>((void*)r2, 0x8) = 0x1;
        At<void*>((void*)r2, 0x0) = G_71017B7530;
        At<u64>((void*)r2, 0x18) = 0x0;
        At<u8>(frame, 0x168) = 0x0;
        At<u64>(frame, 0x184) = 0x0;
        At<u16>(frame, 0xA0) = 0x3A;
        At<u16>(frame, 0x70) = 0x0;
        At<void*>(frame, 0x138) = (u8*)r2 + 0x10;
        At<u64>(frame, 0x140) = r2;
        At<u64>(frame, 0x16C) = 0x3C00000001;
        At<u64>(frame, 0x174) = 0x3C00000006;
        At<u64>(frame, 0x17C) = 0xE600000003;
        u32 v11 = (u32)self->mUnk29;
        At<u64>(frame, 0x148) = 0x0;
        At<u64>(frame, 0x150) = 0x0;
        At<u64>(frame, 0x158) = 0x0;
        At<u64>(frame, 0x160) = 0x0;
        At<u64>(frame, 0x190) = 0x0;
        At<u64>(frame, 0x198) = 0x0;
        u32 m9;
        if (v11 == 0) {
            Fn_CInputStream_Read(self, (u64)(u64)(frame + 0x70), 0x2, 0x0);
            u32 v12 = (u32)At<u16>(frame, 0x70);
            m9 = v12;
        } else {
            u64 v13 = self->mUnk20;
            u64 v14 = At<u64>(self, 0x8);
            u64 t3 = (u64)((u8*)v13) + v14;
            u32 v15 = (u32)At<u16>((void*)t3, 0x0);
            At<void*>(self, 0x8) = (u8*)v14 + 0x2;
            u64 v16 = At<u64>(self, 0x30);
            At<void*>(self, 0x30) = (u8*)v16 + 0x2;
            m9 = v15;
        }
        u32 v17 = self->mUnk38;
        u32 m18;
        u64 m17;
        if (v17 == 0) {
            u32 t4 = (u32)(u32)(((m9 >> 8) & 0x00FF00FF) | ((m9 & 0x00FF00FF) << 8));
            At<u32>(frame, 0xA4) = t4;
            u64 r4 = Fn_71001024D4(self);
            u64 v18 = At<u64>(frame, 0x38);
            u32 t5 = (u32)__builtin_bswap32((u32)r4);
            m18 = t5;
            m17 = v18;
        } else {
            At<u32>(frame, 0xA4) = m9;
            u32 v19 = (u32)self->mUnk29;
            u64 v20 = At<u64>(frame, 0x38);
            At<u32>(frame, 0x70) = 0x0;
            u32 m13;
            if (v19 == 0) {
                Fn_CInputStream_Read(self, (u64)(u64)(frame + 0x70), 0x4, 0x0);
                u32 v21 = self->mUnk38;
                u32 v22 = At<u32>(frame, 0x70);
                u32 m10;
                if (v21 != 0) {
                    m10 = v22;
                } else {
                    u32 t6 = (u32)__builtin_bswap32(v22);
                    m10 = t6;
                }
                m13 = m10;
            } else {
                u64 v23 = self->mUnk20;
                u64 v24 = At<u64>(self, 0x8);
                u64 t7 = (u64)((u8*)v23) + v24;
                u32 v25 = At<u32>((void*)t7, 0x0);
                At<void*>(self, 0x8) = (u8*)v24 + 0x4;
                u64 v26 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v26 + 0x4;
                m13 = v25;
            }
            m18 = m13;
            m17 = v20;
        }
        At<u32>(frame, 0xA8) = m18;
        Fn_7100144F8C((frame + 0x70), self);
        u64 v27 = At<u64>(frame, 0x70);
        u64 v28 = At<u64>(frame, 0x78);
        At<u64>(frame, 0xAC) = v27;
        At<u64>(frame, 0xB4) = v28;
        Fn_7100144F8C((frame + 0x70), self);
        u64 v29 = At<u64>(frame, 0x70);
        u64 v30 = At<u64>(frame, 0x78);
        At<u64>(frame, 0xBC) = v29;
        At<u64>(frame, 0xC4) = v30;
        Fn_ReadTransform34((frame + 0x70), self);
        u64 r9 = Fn_memcpy((u64)(u64)(frame + 0xCC), (u64)(u64)(frame + 0x70), 0x30);
        u32 v31 = (u32)self->mUnk29;
        At<u16>(frame, 0x70) = 0x0;
        u32 m25;
        u64 m23;
        if (v31 == 0) {
            u64 r10 = Fn_CInputStream_Read(self, (u64)(u64)(frame + 0x70), 0x2, 0x0);
            u32 v32 = (u32)At<u16>(frame, 0x70);
            m25 = v32;
            m23 = r10;
        } else {
            u64 v33 = self->mUnk20;
            u64 v34 = At<u64>(self, 0x8);
            u64 t8 = (u64)((u8*)v33) + v34;
            u32 v35 = (u32)At<u16>((void*)t8, 0x0);
            At<void*>(self, 0x8) = (u8*)v34 + 0x2;
            u64 v36 = At<u64>(self, 0x30);
            At<void*>(self, 0x30) = (u8*)v36 + 0x2;
            m25 = v35;
            m23 = r9;
        }
        u32 v37 = self->mUnk38;
        u32 m26;
        if (v37 == 0) {
            u32 t9 = (u32)(u32)(((m25 >> 8) & 0x00FF00FF) | ((m25 & 0x00FF00FF) << 8));
            m26 = t9;
        } else {
            m26 = m25;
        }
        At<u16>(frame, 0xFC) = (u16)m26;
        u32 v38 = (u32)self->mUnk29;
        At<u8>(frame, 0x70) = 0x0;
        u32 m73;
        u64 m71;
        u64 m74;
        if (v38 == 0) {
            u64 r11 = Fn_CInputStream_Read(self, (u64)(u64)(frame + 0x70), 0x1, 0x0);
            u32 v39 = (u32)At<u8>(frame, 0x70);
            At<u8>(frame, 0x70) = 0x0;
            At<u8>(frame, 0x11C) = (u8)v39;
            u32 v40 = (u32)self->mUnk29;
            u32 m65;
            u64 m63;
            u64 m66;
            if (v40 != 0) {
                u64 v41 = self->mUnk20;
                u64 v42 = At<u64>(self, 0x8);
                u64 v43 = At<u64>(self, 0x30);
                u64 t10 = (u64)((u8*)v41) + v42;
                u32 v44 = (u32)At<u8>((void*)t10, 0x0);
                At<void*>(self, 0x8) = (u8*)v42 + 0x1;
                At<void*>(self, 0x30) = (u8*)v43 + 0x1;
                At<u8>(frame, 0x70) = 0x0;
                At<u8>(frame, 0x11D) = (u8)v44;
                u64 t11 = (u64)((u8*)v41) + (u64)((u64)v42 + 0x1);
                u32 v45 = (u32)At<u8>((void*)t11, 0x0);
                At<void*>(self, 0x8) = (u8*)v42 + 0x2;
                At<void*>(self, 0x30) = (u8*)v43 + 0x2;
                At<u8>(frame, 0x70) = 0x0;
                u32 t12 = (u32)((v45 != 0x0u) ? 1 : 0);
                At<u8>(frame, 0x11E) = (u8)t12;
                u64 t13 = (u64)((u8*)v41) + (u64)((u64)v42 + 0x2);
                u32 v46 = (u32)At<u8>((void*)t13, 0x0);
                At<void*>(self, 0x8) = (u8*)v42 + 0x3;
                At<void*>(self, 0x30) = (u8*)v43 + 0x3;
                At<u8>(frame, 0x70) = 0x0;
                u32 t14 = (u32)((v46 != 0x0u) ? 1 : 0);
                At<u8>(frame, 0x11F) = (u8)t14;
                u64 t15 = (u64)((u8*)v41) + (u64)((u64)v42 + 0x3);
                u32 v47 = (u32)At<u8>((void*)t15, 0x0);
                At<void*>(self, 0x8) = (u8*)v42 + 0x4;
                At<void*>(self, 0x30) = (u8*)v43 + 0x4;
                At<u32>(frame, 0x70) = 0x0;
                u32 t16 = (u32)((v47 != 0x0u) ? 1 : 0);
                At<u8>(frame, 0x120) = (u8)t16;
                u64 t17 = (u64)((u8*)v41) + (u64)((u64)v42 + 0x4);
                u32 v48 = At<u32>((void*)t17, 0x0);
                At<void*>(self, 0x8) = (u8*)v42 + 0x8;
                At<void*>(self, 0x30) = (u8*)v43 + 0x8;
                m65 = v48;
                m63 = r11;
                m66 = m17;
            } else {
                u64 r12 = Fn_CInputStream_Read(self, (u64)(u64)(frame + 0x70), 0x1, 0x0);
                u32 v49 = (u32)At<u8>(frame, 0x70);
                At<u8>(frame, 0x70) = 0x0;
                At<u8>(frame, 0x11D) = (u8)v49;
                u32 v50 = (u32)self->mUnk29;
                u32 m57;
                u64 m55;
                u64 m58;
                if (v50 == 0) {
                    u64 r13 = Fn_CInputStream_Read(self, (u64)(u64)(frame + 0x70), 0x1, 0x0);
                    u32 v51 = (u32)At<u8>(frame, 0x70);
                    At<u8>(frame, 0x70) = 0x0;
                    u32 t18 = (u32)((v51 != 0x0u) ? 1 : 0);
                    At<u8>(frame, 0x11E) = (u8)t18;
                    u32 v52 = (u32)self->mUnk29;
                    u32 m49;
                    u64 m47;
                    u64 m50;
                    if (v52 != 0) {
                        u64 v53 = self->mUnk20;
                        u64 v54 = At<u64>(self, 0x8);
                        u64 v55 = At<u64>(self, 0x30);
                        u64 v56 = At<u64>(frame, 0x38);
                        u64 t19 = (u64)((u8*)v53) + v54;
                        u32 v57 = (u32)At<u8>((void*)t19, 0x0);
                        At<void*>(self, 0x8) = (u8*)v54 + 0x1;
                        At<void*>(self, 0x30) = (u8*)v55 + 0x1;
                        At<u8>(frame, 0x70) = 0x0;
                        u32 t20 = (u32)((v57 != 0x0u) ? 1 : 0);
                        At<u8>(frame, 0x11F) = (u8)t20;
                        u64 t21 = (u64)((u8*)v53) + (u64)((u64)v54 + 0x1);
                        u32 v58 = (u32)At<u8>((void*)t21, 0x0);
                        At<void*>(self, 0x8) = (u8*)v54 + 0x2;
                        At<void*>(self, 0x30) = (u8*)v55 + 0x2;
                        At<u32>(frame, 0x70) = 0x0;
                        u32 t22 = (u32)((v58 != 0x0u) ? 1 : 0);
                        At<u8>(frame, 0x120) = (u8)t22;
                        u64 t23 = (u64)((u8*)v53) + (u64)((u64)v54 + 0x2);
                        u32 v59 = At<u32>((void*)t23, 0x0);
                        At<void*>(self, 0x8) = (u8*)v54 + 0x6;
                        At<void*>(self, 0x30) = (u8*)v55 + 0x6;
                        m49 = v59;
                        m47 = r13;
                        m50 = v56;
                    } else {
                        u64 r14 = Fn_CInputStream_Read(self, (u64)(u64)(frame + 0x70), 0x1, 0x0);
                        u32 v60 = (u32)At<u8>(frame, 0x70);
                        At<u8>(frame, 0x70) = 0x0;
                        u32 t24 = (u32)((v60 != 0x0u) ? 1 : 0);
                        At<u8>(frame, 0x11F) = (u8)t24;
                        u32 v61 = (u32)self->mUnk29;
                        u32 m41;
                        u64 m39;
                        u64 m42;
                        if (v61 != 0) {
                            u64 v62 = self->mUnk20;
                            u64 v63 = At<u64>(self, 0x8);
                            u64 v64 = At<u64>(self, 0x30);
                            u64 v65 = At<u64>(frame, 0x38);
                            u64 t25 = (u64)((u8*)v62) + v63;
                            u32 v66 = (u32)At<u8>((void*)t25, 0x0);
                            At<void*>(self, 0x8) = (u8*)v63 + 0x1;
                            At<void*>(self, 0x30) = (u8*)v64 + 0x1;
                            At<u32>(frame, 0x70) = 0x0;
                            u32 t26 = (u32)((v66 != 0x0u) ? 1 : 0);
                            At<u8>(frame, 0x120) = (u8)t26;
                            u64 t27 = (u64)((u8*)v62) + (u64)((u64)v63 + 0x1);
                            u32 v67 = At<u32>((void*)t27, 0x0);
                            At<void*>(self, 0x8) = (u8*)v63 + 0x5;
                            At<void*>(self, 0x30) = (u8*)v64 + 0x5;
                            m41 = v67;
                            m39 = r14;
                            m42 = v65;
                        } else {
                            u64 r15 = Fn_CInputStream_Read(self, (u64)(u64)(frame + 0x70), 0x1, 0x0);
                            u32 v68 = (u32)At<u8>(frame, 0x70);
                            At<u32>(frame, 0x70) = 0x0;
                            u32 t28 = (u32)((v68 != 0x0u) ? 1 : 0);
                            At<u8>(frame, 0x120) = (u8)t28;
                            u32 v69 = (u32)self->mUnk29;
                            u32 m33;
                            u64 m31;
                            u64 m34;
                            if (v69 != 0) {
                                u64 v70 = self->mUnk20;
                                u64 v71 = At<u64>(self, 0x8);
                                u64 v72 = At<u64>(self, 0x30);
                                u64 v73 = At<u64>(frame, 0x38);
                                u64 t29 = (u64)((u8*)v70) + v71;
                                u32 v74 = At<u32>((void*)t29, 0x0);
                                At<void*>(self, 0x8) = (u8*)v71 + 0x4;
                                At<void*>(self, 0x30) = (u8*)v72 + 0x4;
                                m33 = v74;
                                m31 = r15;
                                m34 = v73;
                            } else {
                                u64 r16 = Fn_CInputStream_Read(self, (u64)(u64)(frame + 0x70), 0x4, 0x0);
                                u32 v75 = At<u32>(frame, 0x70);
                                u64 v76 = At<u64>(frame, 0x38);
                                m33 = v75;
                                m31 = r16;
                                m34 = v76;
                            }
                            m41 = m33;
                            m39 = m31;
                            m42 = m34;
                        }
                        m49 = m41;
                        m47 = m39;
                        m50 = m42;
                    }
                    m57 = m49;
                    m55 = m47;
                    m58 = m50;
                } else {
                    u64 v77 = self->mUnk20;
                    u64 v78 = At<u64>(self, 0x8);
                    u64 v79 = At<u64>(self, 0x30);
                    u64 t30 = (u64)((u8*)v77) + v78;
                    u32 v80 = (u32)At<u8>((void*)t30, 0x0);
                    At<void*>(self, 0x8) = (u8*)v78 + 0x1;
                    At<void*>(self, 0x30) = (u8*)v79 + 0x1;
                    At<u8>(frame, 0x70) = 0x0;
                    u32 t31 = (u32)((v80 != 0x0u) ? 1 : 0);
                    At<u8>(frame, 0x11E) = (u8)t31;
                    u64 t32 = (u64)((u8*)v77) + (u64)((u64)v78 + 0x1);
                    u32 v81 = (u32)At<u8>((void*)t32, 0x0);
                    At<void*>(self, 0x8) = (u8*)v78 + 0x2;
                    At<void*>(self, 0x30) = (u8*)v79 + 0x2;
                    At<u8>(frame, 0x70) = 0x0;
                    u32 t33 = (u32)((v81 != 0x0u) ? 1 : 0);
                    At<u8>(frame, 0x11F) = (u8)t33;
                    u64 t34 = (u64)((u8*)v77) + (u64)((u64)v78 + 0x2);
                    u32 v82 = (u32)At<u8>((void*)t34, 0x0);
                    At<void*>(self, 0x8) = (u8*)v78 + 0x3;
                    At<void*>(self, 0x30) = (u8*)v79 + 0x3;
                    At<u32>(frame, 0x70) = 0x0;
                    u32 t35 = (u32)((v82 != 0x0u) ? 1 : 0);
                    At<u8>(frame, 0x120) = (u8)t35;
                    u64 t36 = (u64)((u8*)v77) + (u64)((u64)v78 + 0x3);
                    u32 v83 = At<u32>((void*)t36, 0x0);
                    At<void*>(self, 0x8) = (u8*)v78 + 0x7;
                    At<void*>(self, 0x30) = (u8*)v79 + 0x7;
                    m57 = v83;
                    m55 = r12;
                    m58 = m17;
                }
                m65 = m57;
                m63 = m55;
                m66 = m58;
            }
            m73 = m65;
            m71 = m63;
            m74 = m66;
        } else {
            u64 v84 = self->mUnk20;
            u64 v85 = At<u64>(self, 0x8);
            u64 v86 = At<u64>(self, 0x30);
            u64 t37 = (u64)((u8*)v84) + v85;
            u32 v87 = (u32)At<u8>((void*)t37, 0x0);
            At<u8>(frame, 0x70) = 0x0;
            At<void*>(self, 0x8) = (u8*)v85 + 0x1;
            At<void*>(self, 0x30) = (u8*)v86 + 0x1;
            At<u8>(frame, 0x11C) = (u8)v87;
            u64 t38 = (u64)((u8*)v84) + (u64)((u64)v85 + 0x1);
            u32 v88 = (u32)At<u8>((void*)t38, 0x0);
            At<void*>(self, 0x8) = (u8*)v85 + 0x2;
            At<void*>(self, 0x30) = (u8*)v86 + 0x2;
            At<u8>(frame, 0x70) = 0x0;
            At<u8>(frame, 0x11D) = (u8)v88;
            u64 t39 = (u64)((u8*)v84) + (u64)((u64)v85 + 0x2);
            u32 v89 = (u32)At<u8>((void*)t39, 0x0);
            At<void*>(self, 0x8) = (u8*)v85 + 0x3;
            At<void*>(self, 0x30) = (u8*)v86 + 0x3;
            At<u8>(frame, 0x70) = 0x0;
            u32 t40 = (u32)((v89 != 0x0u) ? 1 : 0);
            At<u8>(frame, 0x11E) = (u8)t40;
            u64 t41 = (u64)((u8*)v84) + (u64)((u64)v85 + 0x3);
            u32 v90 = (u32)At<u8>((void*)t41, 0x0);
            At<void*>(self, 0x8) = (u8*)v85 + 0x4;
            At<void*>(self, 0x30) = (u8*)v86 + 0x4;
            At<u8>(frame, 0x70) = 0x0;
            u32 t42 = (u32)((v90 != 0x0u) ? 1 : 0);
            At<u8>(frame, 0x11F) = (u8)t42;
            u64 t43 = (u64)((u8*)v84) + (u64)((u64)v85 + 0x4);
            u32 v91 = (u32)At<u8>((void*)t43, 0x0);
            At<void*>(self, 0x8) = (u8*)v85 + 0x5;
            At<void*>(self, 0x30) = (u8*)v86 + 0x5;
            At<u32>(frame, 0x70) = 0x0;
            u32 t44 = (u32)((v91 != 0x0u) ? 1 : 0);
            At<u8>(frame, 0x120) = (u8)t44;
            u64 t45 = (u64)((u8*)v84) + (u64)((u64)v85 + 0x5);
            u32 v92 = At<u32>((void*)t45, 0x0);
            At<void*>(self, 0x8) = (u8*)v85 + 0x9;
            At<void*>(self, 0x30) = (u8*)v86 + 0x9;
            m73 = v92;
            m71 = m23;
            m74 = m17;
        }
        u32 v93 = self->mUnk38;
        u32 m75;
        if (v93 == 0) {
            u32 t46 = (u32)__builtin_bswap32(m73);
            m75 = t46;
        } else {
            m75 = m73;
        }
        u64 m243;
        if ((s32)m75 >= (s32)0x1u) {
            u64 v94 = At<u64>(frame, 0x128);
            At<u64>(frame, 0x30) = (u64)m75;
            u64 v95 = (u64)(s32)At<u32>((void*)v94, 0x4);
            u64 m107;
            u64 m112;
            if (v95 >= (u64)(u32)m75) {
                m107 = m71;
                m112 = (u64)m75;
            } else {
                u64 t47 = (u64)((u64)m75 + ((u64)m75 << 1));
                u64 t48 = (u64)(t47 << 5);
                u64 r17 = Fn_AllocTagged(t48, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
                u64 v96 = At<u64>((void*)v94, 0x8);
                u64 v97 = (u64)(s32)At<u32>((void*)v94, 0x0);
                u64 m100;
                u64 m98;
                u64 m102;
                if ((u32)v97 != 0) {
                    u64 t49 = (u64)(v97 + (v97 << 1));
                    u64 t50 = (u64)(t49 << 5);
                    u64 m80;
                    u64 l0 = v96;
                    u64 l1 = r17;
                    u64 l2 = t50;
                    for (;;) {
                        u64 r18 = Fn_Record312194_C2EOS_(l1, l0);
                        u64 t51 = (u64)(l2 - 0x60ull);
                        if (l2 != 0x60ull) {
                            u64 nl0 = (u64)((u64)l0 + 0x60);
                            u64 nl1 = (u64)((u64)l1 + 0x60);
                            u64 nl2 = t51;
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            continue;
                        } else {
                            m80 = r18;
                            break;
                        }
                    }
                    u64 v98 = At<u64>((void*)v94, 0x8);
                    u64 v99 = (u64)(s32)At<u32>((void*)v94, 0x0);
                    u64 m96;
                    u64 m94;
                    if ((u32)v99 == 0) {
                        m96 = v98;
                        m94 = m80;
                    } else {
                        u64 t52 = (u64)(v99 + (v99 << 1));
                        u64 t53 = (u64)(t52 << 5);
                        u64 m87;
                        u64 l3 = m80;
                        u64 l4 = v98;
                        u64 l5 = t53;
                        for (;;) {
                            u64 r19 = Fn_b5_Dtor3120BC(l4);
                            u64 t54 = (u64)(l5 - 0x60ull);
                            if (l5 != 0x60ull) {
                                u64 nl3 = r19;
                                u64 nl4 = (u64)((u64)l4 + 0x60);
                                u64 nl5 = t54;
                                l3 = nl3;
                                l4 = nl4;
                                l5 = nl5;
                                continue;
                            } else {
                                m87 = r19;
                                break;
                            }
                        }
                        u64 v100 = At<u64>((void*)v94, 0x8);
                        m96 = v100;
                        m94 = m87;
                    }
                    u64 v101 = At<u64>(frame, 0x30);
                    m100 = m96;
                    m98 = m94;
                    m102 = v101;
                } else {
                    m100 = v96;
                    m98 = r17;
                    m102 = (u64)m75;
                }
                u64 m105;
                if (m100 != 0) {
                    u64 v102 = At<u64>(G_710182C348, 0x10);
                    u64 v103 = At<u64>(G_710182C348, 0);
                    u64 t55 = (u64)(m100 - v103);
                    u64 t56 = (u64)(t55 >> 17);
                    u64 t57 = (u64)(t56 & 0x7FFFFFFFFFF8ull);
                    u64 t58 = (u64)((u8*)v102) + t57;
                    u64 v104 = At<u64>((void*)t58, 0x0);
                    u64 v105 = At<u64>(G_710182C368, 0);
                    u64 t59 = (u64)((v104 == 0x0ull) ? v105 : v104);
                    u64 m103;
                    if (t59 == 0) {
                        m103 = t59;
                    } else {
                        u64 v106 = At<u64>((void*)t59, 0x0);
                        u64 v107 = At<u64>((void*)v106, 0x30);
                        u64 r20 = ((u64 (*)(u64, u64))v107)(t59, m100);
                        m103 = r20;
                    }
                    m105 = m103;
                } else {
                    m105 = m98;
                }
                At<u64>((void*)v94, 0x8) = r17;
                At<u32>((void*)v94, 0x4) = m75;
                m107 = m105;
                m112 = m102;
            }
            u64 m234;
            u64 l6 = m107;
            u64 l7 = 0x0;
            u64 l8 = m112;
            for (;;) {
                Fn_7100144F8C((frame + 0x70), self);
                u32 v108 = (u32)self->mUnk29;
                At<u32>(frame, 0x60) = 0x0;
                u32 m119;
                if (v108 == 0) {
                    Fn_CInputStream_Read(self, (u64)(u64)(frame + 0x60), 0x4, 0x0);
                    u32 v109 = At<u32>(frame, 0x60);
                    m119 = v109;
                } else {
                    u64 v110 = self->mUnk20;
                    u64 v111 = At<u64>(self, 0x8);
                    u64 t60 = (u64)((u8*)v110) + v111;
                    u32 v112 = At<u32>((void*)t60, 0x0);
                    At<void*>(self, 0x8) = (u8*)v111 + 0x4;
                    u64 v113 = At<u64>(self, 0x30);
                    At<void*>(self, 0x30) = (u8*)v113 + 0x4;
                    m119 = v112;
                }
                u32 v114 = self->mUnk38;
                u32 m120;
                if (v114 == 0) {
                    u32 t61 = (u32)__builtin_bswap32(m119);
                    m120 = t61;
                } else {
                    m120 = m119;
                }
                u64 m128;
                void* m129;
                u64 m127;
                if ((s32)m120 >= (s32)0x1u) {
                    u32 t62 = (u32)(m120 + 0x1u);
                    u64 t63 = (u64)((u64)t62 + 0x10ull);
                    u64 r23 = Fn__ZnamPKcPv(t63, G_71013B3A56, 0x0);
                    At<u64>((void*)r23, 0x0) = (u64)t62;
                    At<u32>((void*)r23, 0x8) = 0x1;
                    Fn_CInputStream_Read(self, (u64)((u64)r23 + 0x10), (u64)m120, 0x0);
                    u64 t64 = (u64)((u8*)r23 + 0x10) + (u64)(u32)m120;
                    At<u8>((void*)t64, 0x0) = 0x0;
                    m128 = (u64)m120;
                    m129 = (u8*)r23 + 0x10;
                    m127 = r23;
                } else {
                    m128 = 0x0;
                    m129 = G_71013BF994;
                    m127 = 0x0;
                }
                Fn_7100144F8C((frame + 0x60), self);
                At<u64>(frame, 0x50) = 0x0;
                At<u64>(frame, 0x58) = 0x0;
                u64 r26 = Fn_7100144F8C((frame + 0x50), self);
                u32 v115 = (u32)self->mUnk29;
                At<u8>(frame, 0x40) = 0x0;
                u32 m146;
                u32 m144;
                u64 m142;
                u64 m145;
                if (v115 == 0) {
                    u64 r27 = Fn_CInputStream_Read(self, (u64)(u64)(frame + 0x40), 0x1, 0x0);
                    u32 v116 = (u32)At<u8>(frame, 0x40);
                    At<u8>(frame, 0x40) = 0x0;
                    u32 v117 = (u32)self->mUnk29;
                    u32 t65 = (u32)((v116 != 0x0u) ? 1 : 0);
                    u32 m137;
                    u64 m134;
                    u64 m136;
                    if (v117 != 0) {
                        u64 v118 = self->mUnk20;
                        u64 v119 = At<u64>(self, 0x8);
                        u64 v120 = At<u64>(self, 0x30);
                        u64 v121 = At<u64>(frame, 0x30);
                        u64 t66 = (u64)((u8*)v118) + v119;
                        u32 v122 = (u32)At<u8>((void*)t66, 0x0);
                        At<void*>(self, 0x8) = (u8*)v119 + 0x1;
                        At<void*>(self, 0x30) = (u8*)v120 + 0x1;
                        m137 = v122;
                        m134 = r27;
                        m136 = v121;
                    } else {
                        u64 r28 = Fn_CInputStream_Read(self, (u64)(u64)(frame + 0x40), 0x1, 0x0);
                        u32 v123 = (u32)At<u8>(frame, 0x40);
                        u64 v124 = At<u64>(frame, 0x30);
                        m137 = v123;
                        m134 = r28;
                        m136 = v124;
                    }
                    m146 = m137;
                    m144 = t65;
                    m142 = m134;
                    m145 = m136;
                } else {
                    u64 v125 = self->mUnk20;
                    u64 v126 = At<u64>(self, 0x8);
                    u64 v127 = At<u64>(self, 0x30);
                    u64 t67 = (u64)((u8*)v125) + v126;
                    u32 v128 = (u32)At<u8>((void*)t67, 0x0);
                    At<u8>(frame, 0x40) = 0x0;
                    At<void*>(self, 0x8) = (u8*)v126 + 0x1;
                    At<void*>(self, 0x30) = (u8*)v127 + 0x1;
                    u32 t68 = (u32)((v128 != 0x0u) ? 1 : 0);
                    u64 t69 = (u64)((u8*)v125) + (u64)((u64)v126 + 0x1);
                    u32 v129 = (u32)At<u8>((void*)t69, 0x0);
                    At<void*>(self, 0x8) = (u8*)v126 + 0x2;
                    At<void*>(self, 0x30) = (u8*)v127 + 0x2;
                    m146 = v129;
                    m144 = t68;
                    m142 = r26;
                    m145 = l8;
                }
                u64 v130 = At<u64>(frame, 0x128);
                u32 t70 = (u32)((m146 != 0x0u) ? 1 : 0);
                u32 v131 = At<u32>((void*)v130, 0x0);
                u32 v132 = At<u32>((void*)v130, 0x4);
                u64 m153;
                u32 m154;
                u64 m151;
                if ((s32)v131 >= (s32)v132) {
                    u32 t71 = (u32)(v132 << 1);
                    At<u64>(frame, 0x8) = v130;
                    u32 t72 = (u32)((v132 == 0x0u) ? 0x4u : t71);
                    u64 t73 = (u64)(s32)t72;
                    u64 r29 = Fn_7100313924(v130, t73);
                    u64 v133 = At<u64>(frame, 0x8);
                    u32 v134 = At<u32>((void*)v133, 0x0);
                    m153 = v133;
                    m154 = v134;
                    m151 = r29;
                } else {
                    m153 = v130;
                    m154 = v131;
                    m151 = m142;
                }
                u64 v135 = At<u64>((void*)m153, 0x8);
                u32 t74 = (u32)(m154 + 0x1u);
                At<u32>((void*)m153, 0x0) = t74;
                u64 v136 = At<u64>(frame, 0x70);
                u64 v137 = At<u64>(frame, 0x78);
                u64 t75 = (u64)(v135 + (u64)(s64)(s32)m154 * (u64)(s64)(s32)0x60u);
                At<u64>((void*)t75, 0x0) = v136;
                At<u64>((void*)t75, 0x8) = v137;
                u64 v138 = At<u64>(frame, 0x60);
                u64 v139 = At<u64>(frame, 0x68);
                At<u64>((void*)t75, 0x10) = v138;
                At<u64>((void*)t75, 0x18) = v139;
                u64 v140 = At<u64>(frame, 0x50);
                u64 v141 = At<u64>(frame, 0x58);
                At<u64>((void*)t75, 0x40) = m128;
                At<void*>((void*)t75, 0x30) = m129;
                At<u64>((void*)t75, 0x38) = m127;
                At<u64>((void*)t75, 0x20) = v140;
                At<u64>((void*)t75, 0x28) = v141;
                if (m127 != 0) {
                    __atomic_add_fetch((u32*)((u8*)m127 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                }
                u64 t80 = (u64)(s32)m154;
                u64 t81 = (u64)(v135 + (u64)(s64)(s32)(u32)t80 * (u64)(s64)(s32)0x60u);
                At<u8>((void*)t81, 0x58) = (u8)m144;
                At<u64>((void*)t81, 0x48) = 0x0;
                At<u64>((void*)t81, 0x50) = 0x0;
                At<u8>((void*)t81, 0x59) = (u8)t70;
                At<u32>(frame, 0x40) = 0x0;
                u64 v142 = At<u64>(frame, 0x128);
                u64 v143 = At<u64>((void*)v142, 0x8);
                u32 v144 = (u32)self->mUnk29;
                u32 m166;
                u64 m164;
                if (v144 == 0) {
                    u64 r30 = Fn_CInputStream_Read(self, (u64)(u64)(frame + 0x40), 0x4, 0x0);
                    u32 v145 = At<u32>(frame, 0x40);
                    m166 = v145;
                    m164 = r30;
                } else {
                    u64 v146 = self->mUnk20;
                    u64 v147 = At<u64>(self, 0x8);
                    u64 t82 = (u64)((u8*)v146) + v147;
                    u32 v148 = At<u32>((void*)t82, 0x0);
                    At<void*>(self, 0x8) = (u8*)v147 + 0x4;
                    u64 v149 = At<u64>(self, 0x30);
                    At<void*>(self, 0x30) = (u8*)v149 + 0x4;
                    m166 = v148;
                    m164 = m151;
                }
                u32 v150 = self->mUnk38;
                u32 m167;
                if (v150 == 0) {
                    u32 t83 = (u32)__builtin_bswap32(m166);
                    m167 = t83;
                } else {
                    m167 = m166;
                }
                u64 prod1 = v143 + l7 * 0x60ull;
                u64 t84 = (u64)(prod1);
                u32 v151 = At<u32>((void*)t84, 0x4C);
                u64 m178;
                u64 m181;
                if (v151 >= m167) {
                    m178 = m164;
                    m181 = m145;
                } else {
                    u64 t85 = (u64)((u64)(s64)(s32)m167 * (u64)(s64)(s32)0x14u);
                    u64 r31 = Fn_AllocTagged(t85, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
                    u64 t86 = (u64)(v143 + l7 * 0x60ull);
                    u64 v152 = (u64)(s32)At<u32>((void*)t84, 0x48);
                    u64 v153 = At<u64>((void*)t86, 0x50);
                    u64 m172;
                    if ((u32)v152 != 0) {
                        u64 t87 = (u64)(v152 + (v152 << 2));
                        u64 t88 = (u64)(t87 << 2);
                        u64 l9 = v153;
                        u64 l10 = t88;
                        u64 l11 = r31;
                        for (;;) {
                            u64 v154 = At<u64>((void*)l9, 0x0);
                            u64 v155 = At<u64>((void*)l9, 0x8);
                            u64 t89 = (u64)(l10 - 0x14ull);
                            u32 v156 = At<u32>((void*)l9, 0x10);
                            At<u32>((void*)l11, 0x10) = v156;
                            At<u64>((void*)l11, 0x0) = v154;
                            At<u64>((void*)l11, 0x8) = v155;
                            if (l10 != 0x14ull) {
                                u64 nl9 = (u64)((u64)l9 + 0x14);
                                u64 nl10 = t89;
                                u64 nl11 = (u64)((u64)l11 + 0x14);
                                l9 = nl9;
                                l10 = nl10;
                                l11 = nl11;
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 v157 = At<u64>((void*)t86, 0x50);
                        m172 = v157;
                    } else {
                        m172 = v153;
                    }
                    u64 m176;
                    if (m172 != 0) {
                        u64 v158 = At<u64>(G_710182C348, 0x10);
                        u64 v159 = At<u64>(G_710182C348, 0);
                        u64 t90 = (u64)(m172 - v159);
                        u64 t91 = (u64)(t90 >> 17);
                        u64 t92 = (u64)(t91 & 0x7FFFFFFFFFF8ull);
                        u64 t93 = (u64)((u8*)v158) + t92;
                        u64 v160 = At<u64>((void*)t93, 0x0);
                        u64 v161 = At<u64>(G_710182C368, 0);
                        u64 t94 = (u64)((v160 == 0x0ull) ? v161 : v160);
                        u64 m174;
                        if (t94 == 0) {
                            m174 = t94;
                        } else {
                            u64 v162 = At<u64>((void*)t94, 0x0);
                            u64 v163 = At<u64>((void*)v162, 0x30);
                            u64 r32 = ((u64 (*)(u64, u64))v163)(t94, m172);
                            m174 = r32;
                        }
                        m176 = m174;
                    } else {
                        m176 = r31;
                    }
                    At<u64>((void*)t86, 0x50) = r31;
                    u64 v164 = At<u64>(frame, 0x30);
                    At<u32>((void*)t84, 0x4C) = m167;
                    m178 = m176;
                    m181 = v164;
                }
                u64 m215;
                if ((s32)m167 >= (s32)0x1u) {
                    u64 t95 = (u64)(v143 + l7 * 0x60ull);
                    u64 t96 = (u64)(t95 + 0x50ull);
                    u64 m207;
                    u64 l12 = m178;
                    u64 l13 = (u64)m167;
                    for (;;) {
                        At<u64>(frame, 0x40) = 0x0;
                        At<u64>(frame, 0x48) = 0x0;
                        u64 r33 = Fn_7100144F8C((frame + 0x40), self);
                        u32 v165 = (u32)self->mUnk29;
                        At<u32>(frame, 0x1A4) = 0x0;
                        u32 m188;
                        u64 m186;
                        if (v165 == 0) {
                            u64 r34 = Fn_CInputStream_Read(self, (u64)(u64)(frame + 0x1A4), 0x4, 0x0);
                            u32 v166 = At<u32>(frame, 0x1A4);
                            m188 = v166;
                            m186 = r34;
                        } else {
                            u64 v167 = self->mUnk20;
                            u64 v168 = At<u64>(self, 0x8);
                            u64 t97 = (u64)((u8*)v167) + v168;
                            u32 v169 = At<u32>((void*)t97, 0x0);
                            At<void*>(self, 0x8) = (u8*)v168 + 0x4;
                            u64 v170 = At<u64>(self, 0x30);
                            At<void*>(self, 0x30) = (u8*)v170 + 0x4;
                            m188 = v169;
                            m186 = r33;
                        }
                        u32 v171 = self->mUnk38;
                        u32 m189;
                        if (v171 == 0) {
                            u32 t98 = (u32)__builtin_bswap32(m188);
                            m189 = t98;
                        } else {
                            m189 = m188;
                        }
                        u64 v172 = At<u64>(frame, 0x38);
                        u64 m194;
                        if (v172 != 0) {
                            u64 v173 = At<u64>(frame, 0x38);
                            u64 r35 = Fn_71007880BC(v173, 0x1);
                            m194 = r35;
                        } else {
                            m194 = m186;
                        }
                        u32 v174 = At<u32>((void*)t84, 0x48);
                        u32 v175 = At<u32>((void*)t84, 0x4C);
                        u32 m202;
                        u64 m200;
                        if ((s32)v174 >= (s32)v175) {
                            u32 t99 = (u32)(v175 << 1);
                            u32 t100 = (u32)((v175 == 0x0u) ? 0x4u : t99);
                            u64 t101 = (u64)(s32)t100;
                            u64 r36 = Fn_71003137A4((u8*)t84 + 0x48, t101);
                            u32 v176 = At<u32>((void*)t84, 0x48);
                            m202 = v176;
                            m200 = r36;
                        } else {
                            m202 = v174;
                            m200 = m194;
                        }
                        u64 v177 = At<u64>((void*)t96, 0x0);
                        u32 t102 = (u32)(m202 + 0x1u);
                        At<u32>((void*)t84, 0x48) = t102;
                        u32 t103 = (u32)((u32)l13 - 0x1u);
                        u64 t104 = (u64)(v177 + (u64)(s64)(s32)m202 * (u64)(s64)(s32)0x14u);
                        u64 v178 = At<u64>(frame, 0x40);
                        u64 v179 = At<u64>(frame, 0x48);
                        At<u32>((void*)t104, 0x10) = m189;
                        At<u64>((void*)t104, 0x0) = v178;
                        At<u64>((void*)t104, 0x8) = v179;
                        if ((u32)l13 == 0x1u) {
                            m207 = m200;
                            break;
                        } else {
                            u64 nl12 = m200;
                            u64 nl13 = (u64)t103;
                            l12 = nl12;
                            l13 = nl13;
                            continue;
                        }
                    }
                    m215 = m207;
                } else {
                    m215 = m178;
                }
                u64 m227;
                if (m127 != 0) {
                    u32 m222;
                    u32 t105 = __atomic_fetch_sub((u32*)((u8*)m127 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m222 = (u32)(t105 != 0x1u);
                    u64 m225;
                    if (m222 != 0) {
                        m225 = m215;
                    } else {
                        u64 v180 = At<u64>(G_710182C348, 0x10);
                        u64 v181 = At<u64>(G_710182C348, 0);
                        u64 t109 = (u64)(m127 - v181);
                        u64 t110 = (u64)(t109 >> 17);
                        u64 t111 = (u64)(t110 & 0x7FFFFFFFFFF8ull);
                        u64 t112 = (u64)((u8*)v180) + t111;
                        u64 v182 = At<u64>((void*)t112, 0x0);
                        u64 v183 = At<u64>(G_710182C368, 0);
                        u64 t113 = (u64)((v182 == 0x0ull) ? v183 : v182);
                        u64 m223;
                        if (t113 == 0) {
                            m223 = t113;
                        } else {
                            u64 v184 = At<u64>((void*)t113, 0x0);
                            u64 v185 = At<u64>((void*)v184, 0x30);
                            u64 r37 = ((u64 (*)(u64, u64))v185)(t113, m127);
                            m223 = r37;
                        }
                        m225 = m223;
                    }
                    m227 = m225;
                } else {
                    m227 = m215;
                }
                u64 v186 = At<u64>(frame, 0x38);
                if ((u64)((u64)l7 + 0x1) != m181) {
                    u64 nl6 = m227;
                    u64 nl7 = (u64)((u64)l7 + 0x1);
                    u64 nl8 = m181;
                    l6 = nl6;
                    l7 = nl7;
                    l8 = nl8;
                    continue;
                } else {
                    m234 = v186;
                    break;
                }
            }
            m243 = m234;
        } else {
            m243 = m74;
        }
        u32 v187 = (u32)self->mUnk29;
        At<u32>(frame, 0x70) = 0x0;
        u32 m246;
        if (v187 == 0) {
            Fn_CInputStream_Read(self, (u64)(u64)(frame + 0x70), 0x4, 0x0);
            u32 v188 = At<u32>(frame, 0x70);
            m246 = v188;
        } else {
            u64 v189 = self->mUnk20;
            u64 v190 = At<u64>(self, 0x8);
            u64 t114 = (u64)((u8*)v189) + v190;
            u32 v191 = At<u32>((void*)t114, 0x0);
            At<void*>(self, 0x8) = (u8*)v190 + 0x4;
            u64 v192 = At<u64>(self, 0x30);
            At<void*>(self, 0x30) = (u8*)v192 + 0x4;
            m246 = v191;
        }
        u32 v193 = self->mUnk38;
        u32 m247;
        if (v193 == 0) {
            u32 t115 = (u32)__builtin_bswap32(m246);
            m247 = t115;
        } else {
            m247 = m246;
        }
        At<u32>(frame, 0x100) = m247;
        u64 r39 = Fn_ReadU32x6((frame + 0x70), self);
        u64 v194 = At<u64>(frame, 0x80);
        u64 v195 = At<u64>(frame, 0x70);
        u64 v196 = At<u64>(frame, 0x78);
        At<u64>(frame, 0x10C) = v196;
        At<u64>(frame, 0x114) = v194;
        At<u64>(frame, 0x104) = v195;
        f32 v197 = At<f32>(frame, 0x104);
        f32 v198 = At<f32>(frame, 0x110);
        f32 v199 = At<f32>(frame, 0x108);
        f32 v200 = At<f32>(frame, 0x10C);
        f32 t116 = v198 - v197;
        f32 v201 = At<f32>(frame, 0x114);
        f32 v202 = At<f32>(frame, 0x118);
        f32 t117 = v201 - v199;
        f32 t118 = v202 - v200;
        f32 t119 = t116 * t117;
        f32 v203 = At<f32>(G_71013BEEAC, 0);
        f32 t120 = t119 * t118;
        f32 t121 = __builtin_fabsf(t120);
        if (t121 < v203) {
            u64 v204 = At<u64>(frame, 0x28);
            u64 v205 = At<u64>(frame, 0x18);
            At<u64>(frame, 0x104) = v204;
            At<u64>(frame, 0x10C) = v205;
            u64 v206 = At<u64>(frame, 0x10);
            At<u64>(frame, 0x114) = v206;
        }
        u32 v207 = (u32)self->mUnk29;
        At<u32>(frame, 0x70) = 0x0;
        u32 m256;
        u64 m254;
        if (v207 == 0) {
            u64 r40 = Fn_CInputStream_Read(self, (u64)(u64)(frame + 0x70), 0x4, 0x0);
            u32 v208 = At<u32>(frame, 0x70);
            m256 = v208;
            m254 = r40;
        } else {
            u64 v209 = self->mUnk20;
            u64 v210 = At<u64>(self, 0x8);
            u64 t122 = (u64)((u8*)v209) + v210;
            u32 v211 = At<u32>((void*)t122, 0x0);
            At<void*>(self, 0x8) = (u8*)v210 + 0x4;
            u64 v212 = At<u64>(self, 0x30);
            At<void*>(self, 0x30) = (u8*)v212 + 0x4;
            m256 = v211;
            m254 = r39;
        }
        u32 v213 = self->mUnk38;
        u32 m257;
        if (v213 == 0) {
            u32 t123 = (u32)__builtin_bswap32(m256);
            m257 = t123;
        } else {
            m257 = m256;
        }
        u64 v214 = At<u64>(G_7101822E08, 0);
        u64 m341;
        u64 m344;
        if ((s32)m257 < (s32)0x1u) {
            m341 = m254;
            m344 = m243;
        } else {
            u64 v215 = At<u64>(frame, 0x138);
            Fn_7100311B90(v215, (u64)m257);
            At<u32>(frame, 0x28) = m257;
            u64 m332;
            u64 m336;
            u64 l14 = m243;
            u64 l15 = (u64)m257;
            u64 l16 = 0x0;
            for (;;) {
                u64 r42 = Fn_7100144F8C((frame + 0x70), self);
                u32 v216 = (u32)self->mUnk29;
                At<u16>(frame, 0x60) = 0x0;
                u32 m264;
                u64 m262;
                if (v216 == 0) {
                    u64 r43 = Fn_CInputStream_Read(self, (u64)(u64)(frame + 0x60), 0x2, 0x0);
                    u32 v217 = (u32)At<u16>(frame, 0x60);
                    m264 = v217;
                    m262 = r43;
                } else {
                    u64 v218 = self->mUnk20;
                    u64 v219 = At<u64>(self, 0x8);
                    u64 t124 = (u64)((u8*)v218) + v219;
                    u32 v220 = (u32)At<u16>((void*)t124, 0x0);
                    At<void*>(self, 0x8) = (u8*)v219 + 0x2;
                    u64 v221 = At<u64>(self, 0x30);
                    At<void*>(self, 0x30) = (u8*)v221 + 0x2;
                    m264 = v220;
                    m262 = r42;
                }
                u32 v222 = self->mUnk38;
                u32 m265;
                if (v222 == 0) {
                    u32 t125 = (u32)(u32)(((m264 >> 8) & 0x00FF00FF) | ((m264 & 0x00FF00FF) << 8));
                    m265 = t125;
                } else {
                    m265 = m264;
                }
                __atomic_add_fetch((u32*)((u8*)v214 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u32 v223 = (u32)self->mUnk29;
                At<u32>(frame, 0x60) = 0x0;
                u32 m275;
                u32 m274;
                u64 m272;
                if (v223 == 0) {
                    u64 r44 = Fn_CInputStream_Read(self, (u64)(u64)(frame + 0x60), 0x4, 0x0);
                    u32 v224 = At<u32>(frame, 0x60);
                    m275 = v224;
                    m274 = m265;
                    m272 = r44;
                } else {
                    u64 v225 = self->mUnk20;
                    u64 v226 = At<u64>(self, 0x8);
                    u64 t130 = (u64)((u8*)v225) + v226;
                    u32 v227 = At<u32>((void*)t130, 0x0);
                    At<void*>(self, 0x8) = (u8*)v226 + 0x4;
                    u64 v228 = At<u64>(self, 0x30);
                    At<void*>(self, 0x30) = (u8*)v228 + 0x4;
                    m275 = v227;
                    m274 = m265;
                    m272 = m262;
                }
                u32 v229 = self->mUnk38;
                u32 m276;
                if (v229 == 0) {
                    u32 t131 = (u32)__builtin_bswap32(m275);
                    m276 = t131;
                } else {
                    m276 = m275;
                }
                u64 m308;
                u32 m306;
                u64 m307;
                u64 m310;
                u64 m309;
                u64 m304;
                if (m276 == 0) {
                    m308 = l14;
                    m306 = m274;
                    m307 = v214;
                    m310 = 0x0;
                    m309 = l15;
                    m304 = m272;
                } else {
                    At<u32>(frame, 0x30) = m274;
                    u64 r45 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
                    At<u64>((void*)r45, 0x18) = 0x0;
                    At<u32>((void*)r45, 0x8) = 0x1;
                    At<void*>((void*)r45, 0x0) = G_71017B7560;
                    At<u64>((void*)r45, 0x10) = 0x0;
                    u64 r46 = Fn__ZnamPKcPv((u64)m276, G_71013B3A56, 0x0);
                    u64 v230 = At<u64>((void*)r45, 0x18);
                    u64 v231 = (u64)(s32)At<u32>((void*)r45, 0x10);
                    u64 m279;
                    if ((u32)v231 != 0) {
                        u64 l17 = v230;
                        u64 l18 = v231;
                        u64 l19 = r46;
                        for (;;) {
                            u32 v232 = (u32)At<u8>((void*)l17, 0x0);
                            u64 t132 = (u64)(l18 - 0x1ull);
                            At<u8>((void*)l19, 0x0) = (u8)v232;
                            if (l18 != 0x1ull) {
                                u64 nl17 = (u64)((u64)l17 + 0x1);
                                u64 nl18 = t132;
                                u64 nl19 = (u64)((u64)l19 + 0x1);
                                l17 = nl17;
                                l18 = nl18;
                                l19 = nl19;
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 v233 = At<u64>((void*)r45, 0x18);
                        m279 = v233;
                    } else {
                        m279 = v230;
                    }
                    if (m279 != 0) {
                        u64 v234 = At<u64>(G_710182C348, 0x10);
                        u64 v235 = At<u64>(G_710182C348, 0);
                        u64 t133 = (u64)(m279 - v235);
                        u64 t134 = (u64)(t133 >> 17);
                        u64 t135 = (u64)(t134 & 0x7FFFFFFFFFF8ull);
                        u64 t136 = (u64)((u8*)v234) + t135;
                        u64 v236 = At<u64>((void*)t136, 0x0);
                        u64 v237 = At<u64>(G_710182C368, 0);
                        u64 t137 = (u64)((v236 == 0x0ull) ? v237 : v236);
                        if (!(t137 == 0)) {
                            u64 v238 = At<u64>((void*)t137, 0x0);
                            u64 v239 = At<u64>((void*)v238, 0x30);
                            ((void (*)(u64, u64))v239)(t137, m279);
                        }
                    }
                    At<u64>((void*)r45, 0x18) = r46;
                    At<u32>((void*)r45, 0x10) = m276;
                    At<u32>((void*)r45, 0x14) = m276;
                    u64 r48 = Fn_CInputStream_ReadBuffered(self, r46, (u64)m276);
                    __atomic_add_fetch((u32*)((u8*)r45 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    u32 v240 = At<u32>(frame, 0x28);
                    u32 v241 = At<u32>(frame, 0x30);
                    u32 m288;
                    u32 t143 = __atomic_sub_fetch((u32*)((u8*)v214 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m288 = t143;
                    u32 m291;
                    u64 m289;
                    if ((s32)m288 <= (s32)0x0u) {
                        u64 v242 = At<u64>((void*)v214, 0x0);
                        u64 v243 = At<u64>((void*)v242, 0x8);
                        u64 r49 = ((u64 (*)(u64))v243)(v214);
                        u32 v244 = At<u32>(frame, 0x30);
                        m291 = v244;
                        m289 = r49;
                    } else {
                        m291 = v241;
                        m289 = r48;
                    }
                    __atomic_add_fetch((u32*)((u8*)v214 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    u32 m295;
                    u32 t151 = __atomic_sub_fetch((u32*)((u8*)v214 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m295 = t151;
                    u32 m298;
                    u64 m296;
                    if ((s32)m295 <= (s32)0x0u) {
                        u64 v245 = At<u64>((void*)v214, 0x0);
                        u64 v246 = At<u64>((void*)v245, 0x8);
                        u64 r50 = ((u64 (*)(u64))v246)(v214);
                        u32 v247 = At<u32>(frame, 0x30);
                        m298 = v247;
                        m296 = r50;
                    } else {
                        m298 = m291;
                        m296 = m289;
                    }
                    u32 m299;
                    u32 t155 = __atomic_sub_fetch((u32*)((u8*)r45 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m299 = t155;
                    u32 m303;
                    u64 m301;
                    if ((s32)m299 <= (s32)0x0u) {
                        u64 v248 = At<u64>((void*)r45, 0x0);
                        u64 v249 = At<u64>((void*)v248, 0x8);
                        u64 r51 = ((u64 (*)(u64))v249)(r45);
                        u32 v250 = At<u32>(frame, 0x30);
                        m303 = v250;
                        m301 = r51;
                    } else {
                        m303 = m298;
                        m301 = m296;
                    }
                    u64 v251 = At<u64>(frame, 0x38);
                    m308 = v251;
                    m306 = m303;
                    m307 = r45;
                    m310 = (u64)((u64)r45 + 0x10);
                    m309 = (u64)v240;
                    m304 = m301;
                }
                u32 m313;
                u64 m311;
                if (m308 != 0) {
                    u64 r52 = Fn_CInputStream_ReadLong(m308);
                    u64 r53 = Fn_CInputStream_Skip(m308, (u64)(u32)r52);
                    m313 = m306;
                    m311 = r53;
                } else {
                    m313 = m306;
                    m311 = m304;
                }
                u64 v252 = At<u64>(frame, 0x138);
                u32 v253 = At<u32>((void*)v252, 0x0);
                u32 v254 = At<u32>((void*)v252, 0x4);
                u32 m317;
                u32 m318;
                u64 m315;
                if ((s32)v253 >= (s32)v254) {
                    u32 t158 = (u32)(v254 << 1);
                    u32 t159 = (u32)((v254 == 0x0u) ? 0x4u : t158);
                    u64 t160 = (u64)(s32)t159;
                    u64 r54 = Fn_7100311B90(v252, t160);
                    u32 v255 = At<u32>((void*)v252, 0x0);
                    m317 = v255;
                    m318 = m313;
                    m315 = r54;
                } else {
                    m317 = v253;
                    m318 = m313;
                    m315 = m311;
                }
                u64 v256 = At<u64>((void*)v252, 0x8);
                u32 t161 = (u32)(m317 + 0x1u);
                At<u32>((void*)v252, 0x0) = t161;
                u64 t162 = (u64)(s32)m317;
                u64 t163 = (u64)(v256 + (u64)(s64)(s32)m317 * (u64)(s64)(s32)0x28u);
                __atomic_add_fetch((u32*)((u8*)m307 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 v257 = At<u64>(frame, 0x70);
                u64 v258 = At<u64>(frame, 0x78);
                At<u64>((void*)t163, 0x0) = v257;
                At<u64>((void*)t163, 0x8) = v258;
                u64 t168 = (u64)(v256 + (u64)(s64)(s32)(u32)t162 * (u64)(s64)(s32)0x28u);
                At<u16>((void*)t168, 0x10) = (u16)m318;
                At<u64>((void*)t168, 0x18) = m310;
                At<u64>((void*)t168, 0x20) = m307;
                __atomic_add_fetch((u32*)((u8*)m307 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u32 m324;
                u32 t174 = __atomic_sub_fetch((u32*)((u8*)m307 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m324 = t174;
                u64 m326;
                if ((s32)m324 <= (s32)0x0u) {
                    u64 v259 = At<u64>((void*)m307, 0x0);
                    u64 v260 = At<u64>((void*)v259, 0x8);
                    u64 r55 = ((u64 (*)(u64))v260)(m307);
                    m326 = r55;
                } else {
                    m326 = m315;
                }
                u32 m328;
                u32 t178 = __atomic_sub_fetch((u32*)((u8*)m307 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m328 = t178;
                u64 m330;
                if ((s32)m328 <= (s32)0x0u) {
                    u64 v261 = At<u64>((void*)m307, 0x0);
                    u64 v262 = At<u64>((void*)v261, 0x8);
                    u64 r56 = ((u64 (*)(u64))v262)(m307);
                    m330 = r56;
                } else {
                    m330 = m326;
                }
                u32 t181 = (u32)((u32)l16 + 0x1u);
                if (t181 != (u32)m309) {
                    u64 nl14 = m308;
                    u64 nl15 = m309;
                    u64 nl16 = (u64)t181;
                    l14 = nl14;
                    l15 = nl15;
                    l16 = nl16;
                    continue;
                } else {
                    m332 = m330;
                    m336 = m308;
                    break;
                }
            }
            m341 = m332;
            m344 = m336;
        }
        u32 v263 = (u32)self->mUnk29;
        At<u16>(frame, 0x70) = 0x0;
        u32 m348;
        u64 m346;
        if (v263 == 0) {
            u64 r57 = Fn_CInputStream_Read(self, (u64)(u64)(frame + 0x70), 0x2, 0x0);
            u32 v264 = (u32)At<u16>(frame, 0x70);
            m348 = v264;
            m346 = r57;
        } else {
            u64 v265 = self->mUnk20;
            u64 v266 = At<u64>(self, 0x8);
            u64 t182 = (u64)((u8*)v265) + v266;
            u32 v267 = (u32)At<u16>((void*)t182, 0x0);
            At<void*>(self, 0x8) = (u8*)v266 + 0x2;
            u64 v268 = At<u64>(self, 0x30);
            At<void*>(self, 0x30) = (u8*)v268 + 0x2;
            m348 = v267;
            m346 = m341;
        }
        u32 v269 = self->mUnk38;
        u32 m349;
        if (v269 == 0) {
            u32 t183 = (u32)(u32)(((m348 >> 8) & 0x00FF00FF) | ((m348 & 0x00FF00FF) << 8));
            m349 = t183;
        } else {
            m349 = m348;
        }
        u64 v270 = (u64)(s32)At<u32>(frame, 0x148);
        u64 t184 = (u64)((u64)m349 + ((u64)m349 << 3));
        At<u32>(frame, 0x90) = 0x0;
        At<u64>(frame, 0x80) = 0x0;
        At<u64>(frame, 0x88) = 0x0;
        At<u64>(frame, 0x70) = 0x0;
        At<u64>(frame, 0x78) = 0x0;
        u64 m388;
        u64 m391;
        if (v270 != (u64)(u32)m349) {
            u64 m383;
            if (v270 >= (u64)m349) {
                m383 = m346;
            } else {
                u64 v271 = (u64)(s32)At<u32>(frame, 0x14C);
                u64 m370;
                u64 m367;
                u64 m365;
                if (v271 >= (u64)m349) {
                    u64 v272 = At<u64>(frame, 0x150);
                    m370 = v270;
                    m367 = v272;
                    m365 = m346;
                } else {
                    u64 t185 = (u64)(t184 << 2);
                    u64 r58 = Fn_AllocTagged(t185, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
                    u64 v273 = (u64)(s32)At<u32>(frame, 0x148);
                    u64 v274 = At<u64>(frame, 0x150);
                    u64 m359;
                    u64 m357;
                    if ((u32)v273 != 0) {
                        u64 t186 = (u64)(v273 + (v273 << 3));
                        u64 t187 = (u64)(t186 << 2);
                        u64 m354;
                        u64 l20 = v274;
                        u64 l21 = r58;
                        u64 l22 = t187;
                        for (;;) {
                            u64 r59 = Fn_memcpy(l21, l20, 0x24);
                            u64 t188 = (u64)(l22 - 0x24ull);
                            if (l22 != 0x24ull) {
                                u64 nl20 = (u64)((u64)l20 + 0x24);
                                u64 nl21 = (u64)((u64)l21 + 0x24);
                                u64 nl22 = t188;
                                l20 = nl20;
                                l21 = nl21;
                                l22 = nl22;
                                continue;
                            } else {
                                m354 = r59;
                                break;
                            }
                        }
                        u64 v275 = At<u64>(frame, 0x150);
                        m359 = v275;
                        m357 = m354;
                    } else {
                        m359 = v274;
                        m357 = r58;
                    }
                    u64 m363;
                    if (m359 != 0) {
                        u64 v276 = At<u64>(G_710182C348, 0x10);
                        u64 v277 = At<u64>(G_710182C348, 0);
                        u64 t189 = (u64)(m359 - v277);
                        u64 t190 = (u64)(t189 >> 17);
                        u64 t191 = (u64)(t190 & 0x7FFFFFFFFFF8ull);
                        u64 t192 = (u64)((u8*)v276) + t191;
                        u64 v278 = At<u64>((void*)t192, 0x0);
                        u64 v279 = At<u64>(G_710182C368, 0);
                        u64 t193 = (u64)((v278 == 0x0ull) ? v279 : v278);
                        u64 m361;
                        if (t193 == 0) {
                            m361 = t193;
                        } else {
                            u64 v280 = At<u64>((void*)t193, 0x0);
                            u64 v281 = At<u64>((void*)v280, 0x30);
                            u64 r60 = ((u64 (*)(u64, u64))v281)(t193, m359);
                            m361 = r60;
                        }
                        m363 = m361;
                    } else {
                        m363 = m357;
                    }
                    u64 v282 = (u64)(s32)At<u32>(frame, 0x148);
                    At<u64>(frame, 0x150) = r58;
                    At<u32>(frame, 0x14C) = m349;
                    m370 = v282;
                    m367 = r58;
                    m365 = m363;
                }
                u64 t194 = (u64)((u64)m349 - m370);
                u64 m378;
                if ((s64)t194 < (s64)0x1ull) {
                    m378 = m365;
                } else {
                    u64 t195 = (u64)(m367 + (u64)(s64)(s32)(u32)m370 * (u64)(s64)(s32)0x24u);
                    u64 m375;
                    u64 l23 = m365;
                    u64 l24 = t195;
                    u64 l25 = t194;
                    for (;;) {
                        u64 r61 = Fn_memcpy(l24, (u64)(u64)(frame + 0x70), 0x24);
                        u64 t196 = (u64)(l25 - 0x1ull);
                        if (l25 != 0x1ull) {
                            u64 nl23 = r61;
                            u64 nl24 = (u64)((u64)l24 + 0x24);
                            u64 nl25 = t196;
                            l23 = nl23;
                            l24 = nl24;
                            l25 = nl25;
                            continue;
                        } else {
                            m375 = r61;
                            break;
                        }
                    }
                    m378 = m375;
                }
                m383 = m378;
            }
            u64 v283 = At<u64>(frame, 0x38);
            At<u32>(frame, 0x148) = m349;
            m388 = m383;
            m391 = v283;
        } else {
            m388 = m346;
            m391 = m344;
        }
        u64 m454;
        if (m349 == 0) {
            m454 = m388;
        } else {
            u64 t197 = (u64)(t184 << 2);
            u64 m451;
            u64 l26 = m388;
            u64 l27 = 0x0;
            for (;;) {
                u64 v284 = At<u64>(frame, 0x150);
                u64 t198 = (u64)(v284 + l27);
                u64 r62 = Fn_7100144F8C((frame + 0x70), self);
                u64 v285 = At<u64>(frame, 0x70);
                u64 v286 = At<u64>(frame, 0x78);
                At<u64>((void*)t198, 0x0) = v285;
                At<u64>((void*)t198, 0x8) = v286;
                At<u32>(frame, 0x70) = 0x0;
                u32 v287 = (u32)self->mUnk29;
                u32 m399;
                u64 m397;
                if (v287 == 0) {
                    u64 r63 = Fn_CInputStream_Read(self, (u64)(u64)(frame + 0x70), 0x4, 0x0);
                    u32 v288 = At<u32>(frame, 0x70);
                    m399 = v288;
                    m397 = r63;
                } else {
                    u64 v289 = self->mUnk20;
                    u64 v290 = At<u64>(self, 0x8);
                    u64 t199 = (u64)((u8*)v289) + v290;
                    u32 v291 = At<u32>((void*)t199, 0x0);
                    At<void*>(self, 0x8) = (u8*)v290 + 0x4;
                    u64 v292 = At<u64>(self, 0x30);
                    At<void*>(self, 0x30) = (u8*)v292 + 0x4;
                    m399 = v291;
                    m397 = r62;
                }
                u32 v293 = self->mUnk38;
                u32 m400;
                if (v293 == 0) {
                    u32 t200 = (u32)__builtin_bswap32(m399);
                    m400 = t200;
                } else {
                    m400 = m399;
                }
                At<u32>((void*)t198, 0x14) = m400;
                At<u32>((void*)t198, 0x18) = m400;
                u32 v294 = (u32)self->mUnk29;
                At<u32>(frame, 0x70) = 0x0;
                u32 m407;
                u64 m405;
                if (v294 == 0) {
                    u64 r64 = Fn_CInputStream_Read(self, (u64)(u64)(frame + 0x70), 0x4, 0x0);
                    u32 v295 = At<u32>(frame, 0x70);
                    m407 = v295;
                    m405 = r64;
                } else {
                    u64 v296 = self->mUnk20;
                    u64 v297 = At<u64>(self, 0x8);
                    u64 t201 = (u64)((u8*)v296) + v297;
                    u32 v298 = At<u32>((void*)t201, 0x0);
                    At<void*>(self, 0x8) = (u8*)v297 + 0x4;
                    u64 v299 = At<u64>(self, 0x30);
                    At<void*>(self, 0x30) = (u8*)v299 + 0x4;
                    m407 = v298;
                    m405 = m397;
                }
                u32 v300 = self->mUnk38;
                u32 m408;
                if (v300 == 0) {
                    u32 t202 = (u32)__builtin_bswap32(m407);
                    m408 = t202;
                } else {
                    m408 = m407;
                }
                At<u32>((void*)t198, 0x10) = m408;
                u32 m423;
                u64 m421;
                if (((m408 >> 0) & 1) != 0) {
                    u32 v301 = (u32)self->mUnk29;
                    At<u32>(frame, 0x70) = 0x0;
                    u32 m415;
                    u64 m413;
                    if (v301 == 0) {
                        u64 r65 = Fn_CInputStream_Read(self, (u64)(u64)(frame + 0x70), 0x4, 0x0);
                        u32 v302 = At<u32>(frame, 0x70);
                        m415 = v302;
                        m413 = r65;
                    } else {
                        u64 v303 = self->mUnk20;
                        u64 v304 = At<u64>(self, 0x8);
                        u64 t203 = (u64)((u8*)v303) + v304;
                        u32 v305 = At<u32>((void*)t203, 0x0);
                        At<void*>(self, 0x8) = (u8*)v304 + 0x4;
                        u64 v306 = At<u64>(self, 0x30);
                        At<void*>(self, 0x30) = (u8*)v306 + 0x4;
                        m415 = v305;
                        m413 = m405;
                    }
                    u32 v307 = self->mUnk38;
                    u32 m416;
                    if (v307 == 0) {
                        u32 t204 = (u32)__builtin_bswap32(m415);
                        m416 = t204;
                    } else {
                        m416 = m415;
                    }
                    At<u32>((void*)t198, 0x1C) = m416;
                    u32 v308 = At<u32>((void*)t198, 0x10);
                    m423 = v308;
                    m421 = m413;
                } else {
                    m423 = m408;
                    m421 = m405;
                }
                u64 m437;
                if (((m423 >> 1) & 1) != 0) {
                    u32 v309 = (u32)self->mUnk29;
                    At<u32>(frame, 0x70) = 0x0;
                    u32 m431;
                    u64 m429;
                    if (v309 == 0) {
                        u64 r66 = Fn_CInputStream_Read(self, (u64)(u64)(frame + 0x70), 0x4, 0x0);
                        u32 v310 = At<u32>(frame, 0x70);
                        m431 = v310;
                        m429 = r66;
                    } else {
                        u64 v311 = self->mUnk20;
                        u64 v312 = At<u64>(self, 0x8);
                        u64 t205 = (u64)((u8*)v311) + v312;
                        u32 v313 = At<u32>((void*)t205, 0x0);
                        At<void*>(self, 0x8) = (u8*)v312 + 0x4;
                        u64 v314 = At<u64>(self, 0x30);
                        At<void*>(self, 0x30) = (u8*)v314 + 0x4;
                        m431 = v313;
                        m429 = m421;
                    }
                    u32 v315 = self->mUnk38;
                    u32 m432;
                    if (v315 == 0) {
                        u32 t206 = (u32)__builtin_bswap32(m431);
                        m432 = t206;
                    } else {
                        m432 = m431;
                    }
                    At<u32>((void*)t198, 0x20) = m432;
                    m437 = m429;
                } else {
                    m437 = m421;
                }
                u64 m445;
                if (m391 != 0) {
                    Fn_71007880BC(m391, 0x1);
                    u64 r68 = Fn_71007880BC(m391, 0x1);
                    m445 = r68;
                } else {
                    m445 = m437;
                }
                if (t197 != (u64)((u64)l27 + 0x24)) {
                    u64 nl26 = m445;
                    u64 nl27 = (u64)((u64)l27 + 0x24);
                    l26 = nl26;
                    l27 = nl27;
                    continue;
                } else {
                    m451 = m445;
                    break;
                }
            }
            m454 = m451;
        }
        u32 v316 = (u32)self->mUnk29;
        At<u32>(frame, 0x70) = 0x0;
        u32 m461;
        u64 m459;
        if (v316 == 0) {
            u64 r69 = Fn_CInputStream_Read(self, (u64)(u64)(frame + 0x70), 0x4, 0x0);
            u32 v317 = At<u32>(frame, 0x70);
            m461 = v317;
            m459 = r69;
        } else {
            u64 v318 = self->mUnk20;
            u64 v319 = At<u64>(self, 0x8);
            u64 t207 = (u64)((u8*)v318) + v319;
            u32 v320 = At<u32>((void*)t207, 0x0);
            At<void*>(self, 0x8) = (u8*)v319 + 0x4;
            u64 v321 = At<u64>(self, 0x30);
            At<void*>(self, 0x30) = (u8*)v321 + 0x4;
            m461 = v320;
            m459 = m454;
        }
        u32 v322 = self->mUnk38;
        u32 m462;
        if (v322 == 0) {
            u32 t208 = (u32)__builtin_bswap32(m461);
            m462 = t208;
        } else {
            m462 = m461;
        }
        if ((s32)m462 > (s32)0x0u) {
            u64 v323 = (u64)(s32)At<u32>(frame, 0x15C);
            u64 m474;
            if (v323 >= (u64)(u32)m462) {
                m474 = m459;
            } else {
                u64 t209 = (u64)((u64)m462 << 5);
                u64 r70 = Fn__ZnamPKcPv(t209, G_71013B3A56, 0x0);
                u64 v324 = At<u64>(frame, 0x160);
                u64 v325 = (u64)(s32)At<u32>(frame, 0x158);
                u64 m468;
                if ((u32)v325 != 0) {
                    u64 t210 = (u64)(v325 << 5);
                    u64 l28 = v324;
                    u64 l29 = t210;
                    u64 l30 = r70;
                    for (;;) {
                        u64 v326 = At<u64>((void*)l28, 0x0);
                        u64 v327 = At<u64>((void*)l28, 0x8);
                        u64 t211 = (u64)(l29 - 0x20ull);
                        u64 v328 = At<u64>((void*)l28, 0x10);
                        u64 v329 = At<u64>((void*)l28, 0x18);
                        At<u64>((void*)l30, 0x10) = v328;
                        At<u64>((void*)l30, 0x18) = v329;
                        At<u64>((void*)l30, 0x0) = v326;
                        At<u64>((void*)l30, 0x8) = v327;
                        if (l29 != 0x20ull) {
                            u64 nl28 = (u64)((u64)l28 + 0x20);
                            u64 nl29 = t211;
                            u64 nl30 = (u64)((u64)l30 + 0x20);
                            l28 = nl28;
                            l29 = nl29;
                            l30 = nl30;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v330 = At<u64>(frame, 0x160);
                    m468 = v330;
                } else {
                    m468 = v324;
                }
                u64 m472;
                if (m468 != 0) {
                    u64 v331 = At<u64>(G_710182C348, 0x10);
                    u64 v332 = At<u64>(G_710182C348, 0);
                    u64 t212 = (u64)(m468 - v332);
                    u64 t213 = (u64)(t212 >> 17);
                    u64 t214 = (u64)(t213 & 0x7FFFFFFFFFF8ull);
                    u64 t215 = (u64)((u8*)v331) + t214;
                    u64 v333 = At<u64>((void*)t215, 0x0);
                    u64 v334 = At<u64>(G_710182C368, 0);
                    u64 t216 = (u64)((v333 == 0x0ull) ? v334 : v333);
                    u64 m470;
                    if (t216 == 0) {
                        m470 = t216;
                    } else {
                        u64 v335 = At<u64>((void*)t216, 0x0);
                        u64 v336 = At<u64>((void*)v335, 0x30);
                        u64 r71 = ((u64 (*)(u64, u64))v336)(t216, m468);
                        m470 = r71;
                    }
                    m472 = m470;
                } else {
                    m472 = r70;
                }
                At<u64>(frame, 0x160) = r70;
                At<u32>(frame, 0x15C) = m462;
                m474 = m472;
            }
            u64 v337 = At<u64>(frame, 0x38);
            u64 l31 = m474;
            u64 l32 = (u64)m462;
            for (;;) {
                At<u64>(frame, 0x80) = 0x0;
                At<u64>(frame, 0x88) = 0x0;
                At<u64>(frame, 0x70) = 0x0;
                At<u64>(frame, 0x78) = 0x0;
                Fn_7100144F8C((frame + 0x70), self);
                u64 r73 = Fn_7100144F8C((frame + 0x60), self);
                u64 v338 = At<u64>(frame, 0x60);
                u64 v339 = At<u64>(frame, 0x68);
                At<u64>(frame, 0x80) = v338;
                At<u64>(frame, 0x88) = v339;
                u64 m481;
                if (v337 != 0) {
                    u64 r74 = Fn_71007880BC(v337, 0x1);
                    m481 = r74;
                } else {
                    m481 = r73;
                }
                u32 v340 = At<u32>(frame, 0x158);
                u32 v341 = At<u32>(frame, 0x15C);
                u32 m489;
                u64 m487;
                if ((s32)v340 >= (s32)v341) {
                    u32 t217 = (u32)(v341 << 1);
                    u32 t218 = (u32)((v341 == 0x0u) ? 0x4u : t217);
                    u64 t219 = (u64)(s32)t218;
                    u64 r75 = Fn_7100313850((frame + 0x158), t219);
                    u32 v342 = At<u32>(frame, 0x158);
                    m489 = v342;
                    m487 = r75;
                } else {
                    m489 = v340;
                    m487 = m481;
                }
                u64 v343 = At<u64>(frame, 0x160);
                u32 t220 = (u32)(m489 + 0x1u);
                u64 t221 = (u64)(s32)m489;
                u64 v344 = At<u64>(frame, 0x70);
                u64 v345 = At<u64>(frame, 0x78);
                At<u32>(frame, 0x158) = t220;
                u64 v346 = At<u64>(frame, 0x80);
                u64 v347 = At<u64>(frame, 0x88);
                u32 t222 = (u32)((u32)l32 - 0x1u);
                u64 t223 = (u64)(v343 + (t221 << 5));
                At<u64>((void*)t223, 0x10) = v346;
                At<u64>((void*)t223, 0x18) = v347;
                At<u64>((void*)t223, 0x0) = v344;
                At<u64>((void*)t223, 0x8) = v345;
                if ((u32)l32 != 0x1u) {
                    u64 nl31 = m487;
                    u64 nl32 = (u64)t222;
                    l31 = nl31;
                    l32 = nl32;
                    continue;
                } else {
                    break;
                }
            }
        }
        u32 v348 = (u32)self->mUnk29;
        At<u32>(frame, 0x70) = 0x0;
        u32 m510;
        if (v348 == 0) {
            Fn_CInputStream_Read(self, (u64)(u64)(frame + 0x70), 0x4, 0x0);
            u32 v349 = At<u32>(frame, 0x70);
            m510 = v349;
        } else {
            u64 v350 = self->mUnk20;
            u64 v351 = At<u64>(self, 0x8);
            u64 t224 = (u64)((u8*)v350) + v351;
            u32 v352 = At<u32>((void*)t224, 0x0);
            At<void*>(self, 0x8) = (u8*)v351 + 0x4;
            u64 v353 = At<u64>(self, 0x30);
            At<void*>(self, 0x30) = (u8*)v353 + 0x4;
            m510 = v352;
        }
        u32 v354 = self->mUnk38;
        u32 m511;
        if (v354 == 0) {
            u32 t225 = (u32)__builtin_bswap32(m510);
            m511 = t225;
        } else {
            m511 = m510;
        }
        u32 v355 = At<u32>(frame, 0x194);
        u64 t226 = (u64)(s32)m511;
        if (!(v355 >= m511)) {
            u64 r77 = Fn_AllocTagged(t226, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
            u64 v356 = At<u64>(frame, 0x198);
            u64 v357 = (u64)(s32)At<u32>(frame, 0x190);
            u64 m514;
            if ((u32)v357 != 0) {
                u64 l33 = v356;
                u64 l34 = v357;
                u64 l35 = r77;
                for (;;) {
                    u32 v358 = (u32)At<u8>((void*)l33, 0x0);
                    u64 t227 = (u64)(l34 - 0x1ull);
                    At<u8>((void*)l35, 0x0) = (u8)v358;
                    if (l34 != 0x1ull) {
                        u64 nl33 = (u64)((u64)l33 + 0x1);
                        u64 nl34 = t227;
                        u64 nl35 = (u64)((u64)l35 + 0x1);
                        l33 = nl33;
                        l34 = nl34;
                        l35 = nl35;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v359 = At<u64>(frame, 0x198);
                m514 = v359;
            } else {
                m514 = v356;
            }
            if (m514 != 0) {
                u64 v360 = At<u64>(G_710182C348, 0x10);
                u64 v361 = At<u64>(G_710182C348, 0);
                u64 t228 = (u64)(m514 - v361);
                u64 t229 = (u64)(t228 >> 17);
                u64 t230 = (u64)(t229 & 0x7FFFFFFFFFF8ull);
                u64 t231 = (u64)((u8*)v360) + t230;
                u64 v362 = At<u64>((void*)t231, 0x0);
                u64 v363 = At<u64>(G_710182C368, 0);
                u64 t232 = (u64)((v362 == 0x0ull) ? v363 : v362);
                if (!(t232 == 0)) {
                    u64 v364 = At<u64>((void*)t232, 0x0);
                    u64 v365 = At<u64>((void*)v364, 0x30);
                    ((void (*)(u64, u64))v365)(t232, m514);
                }
            }
            At<u64>(frame, 0x198) = r77;
            At<u32>(frame, 0x194) = m511;
        }
        At<u32>(frame, 0x190) = m511;
        if (!(m511 == 0)) {
            u64 v366 = At<u64>(frame, 0x198);
            Fn_CInputStream_Read(self, v366, t226, 0x0);
        }
        Fn_ReadRecord311D24((frame + 0x168), self);
        u64 v367 = At<u64>(frame, 0x20);
        At<u8>((void*)v367, 0x100) = 0x1;
        Fn_memcpy(v367, (u64)(u64)(frame + 0xA0), 0x81);
        u64 v368 = At<u64>(frame, 0x128);
        u64 v369 = At<u64>(frame, 0x130);
        At<u64>(frame, 0x128) = 0x0;
        At<u64>(frame, 0x130) = v214;
        At<u64>((void*)v367, 0x88) = v368;
        At<u64>((void*)v367, 0x90) = v369;
        __atomic_add_fetch((u32*)((u8*)v214 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u64 v370 = At<u64>(frame, 0x138);
        u64 v371 = At<u64>(frame, 0x140);
        At<u64>(frame, 0x138) = 0x0;
        At<u64>(frame, 0x140) = v214;
        At<u64>((void*)v367, 0x98) = v370;
        At<u64>((void*)v367, 0xA0) = v371;
        __atomic_add_fetch((u32*)((u8*)v214 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u32 v372 = At<u32>(frame, 0x148);
        u32 v373 = At<u32>(frame, 0x14C);
        At<u32>((void*)v367, 0xA8) = v372;
        At<u32>((void*)v367, 0xAC) = v373;
        u32 v374 = At<u32>(frame, 0x158);
        u32 v375 = At<u32>(frame, 0x15C);
        u64 v376 = At<u64>(frame, 0x150);
        At<u64>(frame, 0x148) = 0x0;
        At<u64>(frame, 0x150) = 0x0;
        At<u64>((void*)v367, 0xB0) = v376;
        At<u32>((void*)v367, 0xB8) = v374;
        At<u32>((void*)v367, 0xBC) = v375;
        u64 v377 = At<u64>(frame, 0x160);
        At<u64>((void*)v367, 0xC0) = v377;
        At<u64>(frame, 0x158) = 0x0;
        At<u64>(frame, 0x160) = 0x0;
        u64 r82 = Fn_memcpy((u64)((u64)v367 + 0xC8), (u64)(u64)(frame + 0x168), 0x24);
        u32 v378 = At<u32>(frame, 0x190);
        u32 v379 = At<u32>(frame, 0x194);
        At<u32>((void*)v367, 0xF0) = v378;
        At<u32>((void*)v367, 0xF4) = v379;
        u64 v380 = At<u64>(frame, 0x140);
        u64 v381 = At<u64>(frame, 0x198);
        At<u64>((void*)v367, 0xF8) = v381;
        At<u64>(frame, 0x190) = 0x0;
        At<u64>(frame, 0x198) = 0x0;
        u32 m530;
        u32 t242 = __atomic_sub_fetch((u32*)((u8*)v380 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m530 = t242;
        u64 m535;
        if ((s32)m530 <= (s32)0x0u) {
            u64 v382 = At<u64>(frame, 0x140);
            u64 v383 = At<u64>((void*)v382, 0x0);
            u64 v384 = At<u64>((void*)v383, 0x8);
            u64 r83 = ((u64 (*)(u64))v384)(v382);
            m535 = r83;
        } else {
            m535 = r82;
        }
        u64 v385 = At<u64>(frame, 0x130);
        u32 m538;
        u32 t246 = __atomic_sub_fetch((u32*)((u8*)v385 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m538 = t246;
        u64 m543;
        if ((s32)m538 <= (s32)0x0u) {
            u64 v386 = At<u64>(frame, 0x130);
            u64 v387 = At<u64>((void*)v386, 0x0);
            u64 v388 = At<u64>((void*)v387, 0x8);
            u64 r84 = ((u64 (*)(u64))v388)(v386);
            m543 = r84;
        } else {
            m543 = m535;
        }
        m549 = m543;
    }
    return ret;
}
