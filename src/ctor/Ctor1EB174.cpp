// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
    f32 f0, f1, f2, f3;
};

extern u8 G_71013A0772[] __asm__("g_71013A0772");
extern u64 G_7101823390 __asm__("g_7101823390");
void NvnErrorLog(void*, u64, u64, u64, u64, u64, u64, u64, f32, f32, f32, f32, f32, f32, f32,
                 f32) __asm__("_Z11NvnErrorLogPKcz");
Floats4f LockMutex(void*) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
void UnlockMutex(void*) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");

struct Obj1EB174 {
    u8 mPad00[0x10];
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u32 mUnk18;  // 0x18
    u8 mPad1C[0xC];
    u64 mUnk28;  // 0x28
    u32 mUnk30;  // 0x30
};

u32 Fn_71001EB174(Obj1EB174* self, u64 a1, u32 a2) __asm__("Fn_71001EB174");

// 0x71001EB174
u32 Fn_71001EB174(Obj1EB174* self, u64 a1, u32 a2) {
    Floats4f r0 = LockMutex((u8*)self + 0xA0);
    u64 m14;
    if ((u32)a2 == 0) {
        m14 = 1;
    } else {
        u8* v0 = (u8*)G_7101823390;
        u64 m6;
        f32 l0 = r0.f0;
        f32 l1 = r0.f1;
        f32 l2 = r0.f2;
        f32 l3 = r0.f3;
        u64 l4 = 0;
        u64 l5 = 0;
        for (;;) {
        cont0:;
            u32 v1 = self->mUnk14;
            u32 v2 = self->mUnk18;
            u32 t0 = (u32)(v1 >> 5);
            u64 v3 = self->mUnk28;
            u64 l6 = (u64)v2;
            for (;;) {
                u32 t1 = (u32)((u32)l6 + 1);
                u32 t2 = (u32)(t0 == 0 ? 0 : t1 / t0);
                u32 t3 = (u32)(t1 - t2 * t0);
                if (t3 == v2) {
                    u8* t4 = (u8*)((u64)&((f32*)(v3))[(u64)v2]);  // cold
                    u32 v4 = At<u32>(t4, 0);  // cold
                    if ((u32)(v4 + 1) != 0) {  // cold
                        u32 t5 = (u32)(v4 & 0xFFFFu);  // cold
                        u32 t6 = (u32)(v4 >> 16);  // cold
                        u32 t7 = (u32)((t5 == 0xFFFFu) ? t6 : v4);  // cold
                        u32 t8 = (u32)((t5 == 0xFFFFu) ? 1 : 0);  // cold
                        u32 t9 = (u32)((8 & ~((u32)1 << 4)) | ((t8 & 1) << 4));  // cold
                        u32 t10 = (u32)(t7 & 0xFFu);  // cold
                        u32 t11 = (u32)(t8 << 4);  // cold
                        u32 t12 = (u32)(t7 >> 8);  // cold
                        u32 t13 = (u32)((t10 == 0xFFu) ? t12 : t7);  // cold
                        u32 t14 = (u32)((t10 == 0xFFu) ? t9 : t11);  // cold
                        u32 t15 = (u32)(t13 & 0xFu);  // cold
                        u32 t16 = (u32)(t13 >> 4);  // cold
                        u32 t17 = (u32)(t14 | 4);  // cold
                        u32 t18 = (u32)((t15 == 0xFu) ? t16 : t13);  // cold
                        u32 t19 = (u32)((t15 == 0xFu) ? t17 : t14);  // cold
                        u32 t20 = (u32)(t18 & 3);  // cold
                        u32 t21 = (u32)(t18 >> 2);  // cold
                        u32 t22 = (u32)(t19 | 2);  // cold
                        u32 t23 = (u32)((t20 == 3) ? t21 : t18);  // cold
                        u32 t24 = (u32)((t20 == 3) ? t22 : t19);  // cold
                        u32 t25 = (u32)(t23 & 1);  // cold
                        u32 t26 = (u32)(t25 + t24);  // cold
                        u32 t27 = (u32)(1 << (t26 & 31));  // cold
                        u32 t28 = (u32)(t27 | v4);  // cold
                        u8* t29 = (u8*)((u64)&((f32*)(v3))[(u64)v2]);  // cold
                        At<u32>(t29, 0) = t28;  // cold
                        self->mUnk18 = v2;  // cold
                        u32 v5 = self->mUnk30;  // cold
                        u32 v6 = self->mUnk10;  // cold
                        u32 t30 = (u32)(v5 + 1);  // cold
                        u32 t31 = (u32)(v6 + (v2 << 5));  // cold
                        self->mUnk30 = t30;  // cold
                        u32 t32 = (u32)(t31 + t26);  // cold
                        if ((u32)(t32 + 1) == 0) {  // cold
                            u32 v7 = self->mUnk14;  // cold
                            NvnErrorLog(G_71013A0772, (u64)v6, (u64)v7, (u64)t30, JUNK_X(4), JUNK_X(5), JUNK_X(6), JUNK_X(7), l0, l1, l2, l3, JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));  // cold
                            m6 = l4;  // cold
                            goto brk0;  // cold
                        } else {
                            u64 t33 = (u64)((u64)a1 + l5 * 0x168ull);  // cold
                            u64 v8 = At<u64>(v0, 0);  // cold
                            u64 v9 = At<u64>((void*)t33, 0x38);  // cold
                            u64 t34 = t33 + 0x48ull;  // cold
                            Floats4f r2 = ((Floats4f (*)(void*, u64, u64, u64))v8)((u8*)self + 0x60, (u64)t32, v9, t34);  // cold
                            At<u32>((void*)t33, 0x68) = t32;  // cold
                            u32 t35 = (u32)(((u64)((u64)l5 + 0x1) >= (u64)(u32)a2) ? 1 : 0);  // cold
                            if ((u64)l5 + 0x1 != (u64)(u32)a2) {  // cold
                                f32 nl0 = r2.f0;  // cold
                                f32 nl1 = r2.f1;  // cold
                                f32 nl2 = r2.f2;  // cold
                                f32 nl3 = r2.f3;  // cold
                                u64 nl4 = (u64)t35;  // cold
                                u64 nl5 = (u64)((u64)l5 + 0x1);  // cold
                                l0 = nl0;  // cold
                                l1 = nl1;  // cold
                                l2 = nl2;  // cold
                                l3 = nl3;  // cold
                                l4 = nl4;  // cold
                                l5 = nl5;  // cold
                                goto cont0;  // cold
                            } else {
                                m6 = (u64)t35;  // cold
                                goto brk0;  // cold
                            }
                        }
                    } else {
                        u32 v10 = self->mUnk10;  // cold
                        u32 v11 = self->mUnk30;  // cold
                        NvnErrorLog(G_71013A0772, (u64)v10, (u64)v1, (u64)v11, JUNK_X(4), JUNK_X(5), JUNK_X(6), JUNK_X(7), l0, l1, l2, l3, JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));  // cold
                        m6 = l4;  // cold
                        goto brk0;  // cold
                    }
                } else {
                    u8* t36 = (u8*)((u64)&((f32*)(v3))[(u64)(u32)t3]);
                    u32 v12 = At<u32>(t36, 0);
                    if ((u32)(v12 + 1) == 0) {
                        l6 = (u64)t3;
                        continue;
                    }
                    u32 t37 = (u32)(v12 & 0xFFFFu);
                    u32 t38 = (u32)(v12 >> 16);
                    u32 t39 = (u32)((t37 == 0xFFFFu) ? t38 : v12);
                    u32 t40 = (u32)((t37 == 0xFFFFu) ? 1 : 0);
                    u32 t41 = (u32)((8 & ~((u32)1 << 4)) | ((t40 & 1) << 4));
                    u32 t42 = (u32)(t39 & 0xFFu);
                    u32 t43 = (u32)(t40 << 4);
                    u32 t44 = (u32)(t39 >> 8);
                    u32 t45 = (u32)((t42 == 0xFFu) ? t44 : t39);
                    u32 t46 = (u32)((t42 == 0xFFu) ? t41 : t43);
                    u32 t47 = (u32)(t45 & 0xFu);
                    u32 t48 = (u32)(t45 >> 4);
                    u32 t49 = (u32)(t46 | 4);
                    u32 t50 = (u32)((t47 == 0xFu) ? t48 : t45);
                    u32 t51 = (u32)((t47 == 0xFu) ? t49 : t46);
                    u32 t52 = (u32)(t50 & 3);
                    u32 t53 = (u32)(t50 >> 2);
                    u32 t54 = (u32)(t51 | 2);
                    u32 t55 = (u32)((t52 == 3) ? t53 : t50);
                    u32 t56 = (u32)((t52 == 3) ? t54 : t51);
                    u32 t57 = (u32)(t55 & 1);
                    u32 t58 = (u32)(t57 + t56);
                    u32 t59 = (u32)(1 << (t58 & 31));
                    u32 t60 = (u32)(t59 | v12);
                    u8* t61 = (u8*)((u64)&((f32*)(v3))[(u64)t3]);
                    At<u32>(t61, 0) = t60;
                    self->mUnk18 = t3;
                    u32 v13 = self->mUnk30;
                    u32 v14 = self->mUnk10;
                    u32 t62 = (u32)(v13 + 1);
                    u32 t63 = (u32)(v14 + (t3 << 5));
                    self->mUnk30 = t62;
                    u32 t64 = (u32)(t63 + t58);
                    if ((u32)(t64 + 1) == 0) {
                        u32 v15 = self->mUnk14;  // cold
                        NvnErrorLog(G_71013A0772, (u64)v14, (u64)v15, (u64)t62, JUNK_X(4), JUNK_X(5), JUNK_X(6), JUNK_X(7), l0, l1, l2, l3, JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));  // cold
                        m6 = l4;  // cold
                        goto brk0;  // cold
                    } else {
                        u64 t65 = (u64)((u64)a1 + l5 * 0x168ull);
                        u64 v16 = At<u64>(v0, 0);
                        u64 v17 = At<u64>((void*)t65, 0x38);
                        u64 t66 = t65 + 0x48ull;
                        Floats4f r5 = ((Floats4f (*)(void*, u64, u64, u64))v16)((u8*)self + 0x60, (u64)t64, v17, t66);
                        At<u32>((void*)t65, 0x68) = t64;
                        u32 t67 = (u32)(((u64)((u64)l5 + 0x1) >= (u64)(u32)a2) ? 1 : 0);
                        if ((u64)l5 + 0x1 != (u64)(u32)a2) {
                            f32 nl0 = r5.f0;
                            f32 nl1 = r5.f1;
                            f32 nl2 = r5.f2;
                            f32 nl3 = r5.f3;
                            u64 nl4 = (u64)t67;
                            u64 nl5 = (u64)((u64)l5 + 0x1);
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            l3 = nl3;
                            l4 = nl4;
                            l5 = nl5;
                            goto cont0;
                        } else {
                            m6 = (u64)t67;
                            goto brk0;
                        }
                    }
                }
            }
        }
        brk0:;
        m14 = m6;
    }
    UnlockMutex((u8*)self + 0xA0);
    u32 t68 = (u32)((u32)m14 & 1);
    return t68;
}
