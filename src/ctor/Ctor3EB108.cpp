// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

struct Pair2 {
    u64 x, y;
};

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

extern u8 G_71003EBBCC[] __asm__("g_71003EBBCC");
extern u8 G_71007A0850[] __asm__("g_71007A0850");
extern u8 G_71007A091C[] __asm__("g_71007A091C");
extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71013CFD4C[] __asm__("g_71013CFD4C");
extern u8 G_710182C348[] __asm__("g_710182C348");
extern u64 G_710182C368 __asm__("g_710182C368");
void Fn_71003821FC(u64, void*) __asm__("Fn_71003821FC");
u64 Fn_71003EB964(u64, u64, u32, void*) __asm__("Fn_71003EB964");
Result Fn_71003EB98C(u64, u32, void*) __asm__("Fn_71003EB98C");
u64 Fn_71003EB9B8(u64, u64) __asm__("Fn_71003EB9B8");
void Fn_71003EBA04(u64, void*) __asm__("Fn_71003EBA04");
u64 Fn_71003EBB00(u64, u32) __asm__("Fn_71003EBB00");
void Fn_71003EBBCC(void*, u64, u64) __asm__("Fn_71003EBBCC");
void Fn_710051C034(void*, u64) __asm__("Fn_710051C034");
Pair2 Fn_71006B5EB0(void*, u64) __asm__("Fn_71006B5EB0");
u64 Fn_AllocTagged(u64, u32, u32, u32, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
Pair2 Fn_ReserveOwnedPtrs(void*, u64) __asm__("_Z16ReserveOwnedPtrsP12PolicyVectorI15OwnedVirtualPtr16HeapInlinePolicyEm");
Pair2 Fn_ReserveU32HeapArray(u64, u64) __asm__("_Z19ReserveU32HeapArrayP9HeapArrayIjEm");
void Fn_memcpy(void*, u64, u32) __asm__("memcpy");

struct Obj3EB108 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x30];
    u32 mUnk40;  // 0x40
    u32 mUnk44;  // 0x44
    u64 mUnk48;  // 0x48
    u8 mPad50[0x10];
    u32 mUnk60;  // 0x60
    u8 mUnk64;  // 0x64
    u8 mPad65[0x3];
    u32 mUnk68;  // 0x68
    u8 mPad6C[0x58];
    u32 mUnkC4;  // 0xC4
    u64 mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
    u32 mUnkD8;  // 0xD8
    u8 mUnkDC;  // 0xDC
    u8 mPadDD[0x3];
    u32 mUnkE0;  // 0xE0
    u8 mPadE4[0x5C];
    u64 mUnk140;  // 0x140
    u64 mUnk148;  // 0x148
    u8 mPad150[0x8];
    u64 mUnk158;  // 0x158
    u8 mPad160[0x358];
    u32 mUnk4B8;  // 0x4B8
    u8 mPad4BC[0x10];
    u32 mUnk4CC;  // 0x4CC
    u32 mUnk4D0;  // 0x4D0
    u8 mPad4D4[0x30];
    u8 mUnk504;  // 0x504
    u8 mPad505[0x33];
    u32 mUnk538;  // 0x538
    u8 mPad53C[0x4];
    u64 mUnk540;  // 0x540
    u32 mUnk548;  // 0x548
    u8 mPad54C[0x10];
    u8 mUnk55C;  // 0x55C
};

void Fn_71003EB108(Obj3EB108* self, u64 a1, u8* a2) __asm__("Fn_71003EB108");

// 0x71003EB108
void Fn_71003EB108(Obj3EB108* self, u64 a1, u8* a2) {
    alignas(16) u8 loc0[0x18];
    alignas(8) u8 loc18[0x20];
    alignas(8) u8 loc38[0x88];
    At<u64>(loc0, 0x10) = a1;
    Fn_710051C034(self, a1);
    self->mUnk55C = 0x0;
    u64 v0 = At<u64>(G_71013CFD4C, 0);
    u64 v1 = At<u64>(G_71013CFD4C, 0x8);
    At<u64>(self, 0x4BC) = v0;
    At<u64>(self, 0x4C4) = v1;
    u32 v2 = At<u32>(G_71013CFD4C, 0x10);
    self->mUnk4CC = v2;
    u64 v3 = self->mUnk00;
    u32 v4 = At<u32>((void*)v3, 0x18);
    self->mUnk504 = 0x0;
    self->mUnk4D0 = v4;
    u64 v5 = At<u64>((void*)v3, 0x20);
    u64 v6 = At<u64>((void*)v5, 0x38);
    Fn_memcpy((u8*)self + 0x508, v6, 0x30);
    self->mUnk540 = 0x0;
    self->mUnk548 = 0x0;
    self->mUnk538 = 0xFFFFFFFF;
    u64 v7 = self->mUnk08;
    u32 v8 = At<u32>((void*)v7, 0x98);
    u32 m26;
    void* m25;
    if ((s32)v8 >= (s32)0x1u) {
        u64 v9 = At<u64>(a2, 0x20);  // cold
        u64 v10 = At<u64>((void*)v9, 0xF0);  // cold
        u64 v11 = (u64)(s32)At<u32>((void*)v9, 0xE8);  // cold
        u64 m3;  // cold
        u64 m12;  // cold
        u64 t0 = (u64)(v11 << 2);
        u8* e1 = (u8*)((u64)((u8*)v10 + (t0)));
        if ((u8*)v10 == e1) {  // cold
            m3 = v10;  // cold
            goto tail0;  // cold
        }
        {
            u8* l0 = (u8*)(v10);  // warm 1
            for (;;) {  // warm 1
                u32 v12 = At<u32>(l0, 0x0);  // warm 1
                if (v12 == 0x6548CFCCu) {  // warm 1
                    m3 = (u64)l0;  // warm 1
                    goto tail0;  // warm 1
                } else {
                    u8* nl0 = l0 + 0x4;
                    if (nl0 != e1) {  // warm 2
                        l0 = nl0;  // warm 2
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m12 = (u64)(u64)G_71013CE3C0;  // warm 3
            goto tail1;  // warm 3
        }
        tail0:;
        {
            u64 t2 = (u64)&((f32*)(v10))[v11];  // warm 4
            u64 m8;  // warm 4
            if (m3 == t2) {  // warm 4
                m8 = (u64)(u64)G_71013CE3C0;  // warm 4
            } else {
                u64 v13 = At<u64>((void*)v9, 0xB0);  // warm 5
                u64 t3 = (u64)(m3 - v10);  // warm 5
                u64 t4 = (u64)(v13 + t3);  // warm 5
                m8 = t4;  // warm 5
            }
            m12 = m8;  // warm 6
        }
        tail1:;
        u32 v14 = At<u32>((void*)m12, 0x0);  // warm 7
        self->mUnk4B8 = v14;  // warm 7
        u32 v15 = At<u32>((void*)v7, 0x98);  // warm 7
        m26 = v15;  // warm 7
        m25 = a2;  // warm 7
    } else {
        m26 = v8;
        m25 = a2;
    }
    u32 v16 = (u32)self->mUnk64;
    u32 t5 = (u32)(m26 + 0x1u);
    u64 t6 = (u64)(s32)t5;
    u32 m77;
    if (t5 < 0xBu) {
        m77 = v16;
    } else {
        u32 m59;
        if (v16 == 0) {
            self->mUnk64 = 0x1;  // warm 8
            Fn_ReserveOwnedPtrs((u8*)self + 0xC0, t6);  // warm 8
            u64 v17 = (u64)(s32)self->mUnk68;  // warm 8
            if (!((u32)v17 == 0)) {  // warm 8
                u64 t7 = (u64)(v17 << 3);  // warm 8
                u64 l2 = t7;  // warm 8
                u64 l3 = (u64)((u64)self + 0x70);  // warm 8
                for (;;) {  // warm 8
                    Fn_71006B5EB0((u8*)self + 0xC0, l3);  // warm 8
                    u64 t8 = (u64)(l2 - 0x8ull);  // warm 8
                    if (l2 != 0x8ull) {  // warm 8
                        u64 nl2 = t8;  // warm 8
                        u64 nl3 = (u64)((u64)l3 + 0x8);  // warm 8
                        l2 = nl2;  // warm 8
                        l3 = nl3;  // warm 8
                        continue;
                    } else {
                        break;
                    }
                }
            }
            u64 v18 = self->mUnkC8;  // warm 9
            self->mUnkD0 = v18;  // warm 9
            u32 v19 = (u32)self->mUnk64;  // warm 9
            m59 = v19;  // warm 9
        } else {
            m59 = v16;
        }
        m77 = m59;
    }
    if (m77 != 0) {
        Fn_ReserveOwnedPtrs((u8*)self + 0xC0, t6);  // warm 10
        u64 v20 = self->mUnkC8;  // warm 10
        self->mUnkD0 = v20;  // warm 10
    }
    At<void*>(loc38, 0x0) = self;
    At<void*>(loc38, 0x8) = G_71007A091C;
    u64 v21 = At<u64>((void*)m25, 0x0);
    At<u64>(loc38, 0x10) = 0x0;
    At<u64>(loc38, 0x18) = 0x0;
    u64 v22 = At<u64>((void*)v21, 0x68);
    new ((loc38 + 0x20)) Result(((Result (*)(void*, void*))v22)(m25, (loc38 + 0x0)));
    u64 v23 = (u64)(s32)self->mUnk60;
    u32 v24 = (u32)self->mUnk64;
    u32 m129;
    if ((u32)(u64)((u64)v23 + 0x1) < 0xBu) {
        m129 = v24;
    } else {
        u32 m119;
        if (v24 == 0) {
            self->mUnk64 = 0x1;  // warm 11
            Fn_ReserveOwnedPtrs((u8*)self + 0xC0, (u64)((u64)v23 + 0x1));  // warm 11
            u64 v25 = (u64)(s32)self->mUnk68;  // warm 11
            if (!((u32)v25 == 0)) {  // warm 11
                u64 t9 = (u64)(v25 << 3);  // warm 11
                u8* l5 = (u8*)self + 0x70;  // warm 11
                u8* e4 = (u8*)((u64)(l5 + (t9)));
                for (;;) {  // warm 11
                    Fn_71006B5EB0((u8*)self + 0xC0, (u64)l5);  // warm 11
                    if (l5 + 0x8 != e4) {  // warm 11
                        u8* nl5 = l5 + 0x8;  // warm 11
                        l5 = nl5;  // warm 11
                        continue;
                    } else {
                        break;
                    }
                }
            }
            u64 v26 = self->mUnkC8;  // warm 12
            self->mUnkD0 = v26;  // warm 12
            u32 v27 = (u32)self->mUnk64;  // warm 12
            m119 = v27;  // warm 12
        } else {
            m119 = v24;
        }
        m129 = m119;
    }
    if (m129 != 0) {
        Fn_71006B5EB0((u8*)self + 0xC0, (u64)(u64)(loc38 + 0x20));  // warm 13
        u64 v28 = self->mUnkC8;  // warm 13
        self->mUnkD0 = v28;  // warm 13
        u32 v29 = self->mUnk60;  // warm 13
        u64 v30 = At<u64>(loc38, 0x20);  // warm 13
        u32 t11 = (u32)(v29 + 0x1u);  // warm 13
        self->mUnk60 = t11;  // warm 13
        if (!(v30 == 0)) {  // warm 13
            At<u64>(loc38, 0x20) = 0x0;  // warm 13
            u64 v31 = At<u64>((void*)v30, 0x0);  // warm 13
            u64 v32 = At<u64>((void*)v31, 0x8);  // warm 13
            ((void (*)(u64))v32)(v30);  // warm 13
        }
    } else {
        u64 v33 = At<u64>(loc38, 0x20);
        u64 v34 = (u64)(s32)self->mUnk68;
        u64 t12 = (u64)((u64)((u64)self + 0x68) + (v34 << 3));
        At<u64>((void*)t12, 0x8) = v33;
        u32 v35 = self->mUnk68;
        u32 t13 = (u32)(v35 + 0x1u);
        self->mUnk68 = t13;
        u32 v36 = self->mUnk60;
        u32 t14 = (u32)(v36 + 0x1u);
        self->mUnk60 = t14;
    }
    u32 v37 = (u32)self->mUnk64;
    u32 m197;
    u64 m194;
    if (v37 != 0) {
        u64 v38 = (u64)(s32)self->mUnkC4;  // warm 14
        u32 v39 = (u32)self->mUnkDC;  // warm 14
        u32 m184;  // warm 14
        if ((u32)v38 < 0xBu) {  // warm 14
            m184 = v39;  // warm 14
        } else {
            u32 m172;  // warm 15
            if (v39 != 0) {  // warm 15
                m172 = v39;  // warm 15
            } else {
                self->mUnkDC = 0x1;  // warm 16
                Fn_ReserveOwnedPtrs((u8*)self + 0x138, v38);  // warm 16
                u64 v40 = (u64)(s32)self->mUnkE0;  // warm 16
                if (!((u32)v40 == 0)) {  // warm 16
                    u64 t15 = (u64)(v40 << 3);  // warm 16
                    u8* l7 = (u8*)self + 0xE8;  // warm 16
                    u8* e6 = (u8*)((u64)(l7 + (t15)));
                    for (;;) {  // warm 16
                        Fn_71006B5EB0((u8*)self + 0x138, (u64)l7);  // warm 16
                        u8* nl7 = l7 + 0x8;
                        if (nl7 != e6) {  // warm 16
                            l7 = nl7;  // warm 16
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u64 v41 = self->mUnk140;  // warm 17
                self->mUnk148 = v41;  // warm 17
                u32 v42 = (u32)self->mUnkDC;  // warm 17
                m172 = v42;  // warm 17
            }
            m184 = m172;  // warm 18
        }
        m197 = m184;  // warm 19
        m194 = v38;  // warm 19
    } else {
        u32 v43 = (u32)self->mUnkDC;
        m197 = v43;
        m194 = 0xA;
    }
    if (m197 != 0) {
        Fn_ReserveOwnedPtrs((u8*)self + 0x138, m194);  // warm 20
        u64 v44 = self->mUnk140;  // warm 20
        self->mUnk148 = v44;  // warm 20
    }
    At<void*>(loc38, 0x0) = self;
    At<void*>(loc38, 0x8) = G_71003EBBCC;
    u64 v45 = At<u64>((void*)m25, 0x0);
    At<u64>(loc38, 0x10) = 0x0;
    At<u64>(loc38, 0x18) = 0x0;
    u64 v46 = At<u64>((void*)v45, 0x70);
    new ((loc38 + 0x20)) Result(((Result (*)(void*, void*))v46)(m25, (loc38 + 0x0)));
    u64 v47 = (u64)(s32)self->mUnkD8;
    u32 v48 = (u32)self->mUnkDC;
    u32 m243;
    u64 m239;
    u64 m238;
    if ((u32)(u64)((u64)v47 + 0x1) < 0xBu) {
        m243 = v48;
        m239 = (u64)((u64)v47 + 0x1);
        m238 = 0x0;
    } else {
        u32 m233;
        u64 m229;
        u64 m228;
        if (v48 == 0) {
            self->mUnkDC = 0x1;  // warm 21
            Pair2 p14 = Fn_ReserveOwnedPtrs((u8*)self + 0x138, (u64)((u64)v47 + 0x1));  // warm 21
            u64 r14 = p14.x;  // warm 21
            u64 y14 = p14.y;  // warm 21
            u64 v49 = (u64)(s32)self->mUnkE0;  // warm 21
            u64 m220;  // warm 21
            u64 m219;  // warm 21
            if ((u32)v49 == 0) {  // warm 21
                m220 = y14;  // warm 21
                m219 = r14;  // warm 21
            } else {
                u64 t17 = (u64)(v49 << 3);  // warm 22
                u64 m213;  // warm 22
                u64 m212;  // warm 22
                u8* l9 = (u8*)self + 0xE8;  // warm 22
                u8* e8 = (u8*)((u64)(l9 + (t17)));
                for (;;) {  // warm 22
                    Pair2 p15 = Fn_71006B5EB0((u8*)self + 0x138, (u64)l9);  // warm 22
                    u64 r15 = p15.x;  // warm 22
                    u64 y15 = p15.y;  // warm 22
                    u8* nl9 = l9 + 0x8;
                    if (nl9 != e8) {  // warm 22
                        l9 = nl9;  // warm 22
                        continue;
                    } else {
                        m213 = y15;  // warm 23
                        m212 = r15;  // warm 23
                        break;
                    }
                }
                m220 = m213;  // warm 24
                m219 = m212;  // warm 24
            }
            u64 v50 = self->mUnk140;  // warm 25
            self->mUnk148 = v50;  // warm 25
            u32 v51 = (u32)self->mUnkDC;  // warm 25
            m233 = v51;  // warm 25
            m229 = m220;  // warm 25
            m228 = m219;  // warm 25
        } else {
            m233 = v48;
            m229 = (u64)((u64)v47 + 0x1);
            m228 = 0x0;
        }
        m243 = m233;
        m239 = m229;
        m238 = m228;
    }
    u64 m256;
    u64 m255;
    if (m243 != 0) {
        Pair2 p16 = Fn_71006B5EB0((u8*)self + 0x138, (u64)(u64)(loc38 + 0x20));  // warm 26
        u64 r16 = p16.x;  // warm 26
        u64 y16 = p16.y;  // warm 26
        u64 v52 = self->mUnk140;  // warm 26
        self->mUnk148 = v52;  // warm 26
        u32 v53 = self->mUnkD8;  // warm 26
        u64 v54 = At<u64>(loc38, 0x20);  // warm 26
        u32 t19 = (u32)(v53 + 0x1u);  // warm 26
        self->mUnkD8 = t19;  // warm 26
        u64 m249;  // warm 26
        u64 m248;  // warm 26
        if (v54 == 0) {  // warm 26
            m249 = y16;  // warm 26
            m248 = v54;  // warm 26
        } else {
            At<u64>(loc38, 0x20) = 0x0;  // warm 27
            u64 v55 = At<u64>((void*)v54, 0x0);  // warm 27
            u64 v56 = At<u64>((void*)v55, 0x8);  // warm 27
            Pair2 p17 = ((Pair2 (*)(u64))v56)(v54);  // warm 27
            u64 r17 = p17.x;  // warm 27
            u64 y17 = p17.y;  // warm 27
            m249 = y17;  // warm 27
            m248 = r17;  // warm 27
        }
        m256 = m249;  // warm 28
        m255 = m248;  // warm 28
    } else {
        u64 v57 = At<u64>(loc38, 0x20);
        u64 v58 = (u64)(s32)self->mUnkE0;
        u64 t20 = (u64)((u64)((u64)self + 0xE0) + (v58 << 3));
        At<u64>((void*)t20, 0x8) = v57;
        u32 v59 = self->mUnkE0;
        u32 t21 = (u32)(v59 + 0x1u);
        self->mUnkE0 = t21;
        u32 v60 = self->mUnkD8;
        u32 t22 = (u32)(v60 + 0x1u);
        self->mUnkD8 = t22;
        m256 = m239;
        m255 = m238;
    }
    u32 v61 = (u32)self->mUnk64;
    u32 m260;
    if (v61 != 0) {
        u32 v62 = self->mUnkC4;  // warm 29
        m260 = v62;  // warm 29
    } else {
        m260 = 0xA;
    }
    u32 v63 = self->mUnk44;
    u32 m293;
    u64 m290;
    u64 m289;
    if (v63 < m260) {
        u64 t23 = (u64)((u64)((s64)(u64)((u64)m260 << 32) >> 32) << 2);  // warm 30
        u64 r18 = Fn_AllocTagged(t23, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);  // warm 30
        u64 v64 = self->mUnk48;  // warm 30
        u64 v65 = (u64)(s32)self->mUnk40;  // warm 30
        u64 m263;  // warm 30
        if ((u32)v65 != 0) {  // warm 30
            u64 t24 = (u64)(v65 << 2);  // warm 30
            u64 l10 = v64;  // warm 30
            u8* l12 = (u8*)r18;  // warm 30
            u8* e11 = (u8*)((u64)(l12 + (t24)));
            for (;;) {  // warm 30
                u32 v66 = At<u32>((void*)l10, 0x0);  // warm 30
                At<u32>(l12, 0x0) = v66;  // warm 30
                u8* nl12 = l12 + 0x4;
                if (nl12 != e11) {  // warm 30
                    u64 nl10 = (u64)((u64)l10 + 0x4);  // warm 30
                    l10 = nl10;  // warm 30
                    l12 = nl12;  // warm 30
                    continue;
                } else {
                    break;
                }
            }
            u64 v67 = self->mUnk48;  // warm 31
            m263 = v67;  // warm 31
        } else {
            m263 = v64;  // warm 32
        }
        u64 m281;  // warm 33
        u64 m280;  // warm 33
        if (m263 != 0) {  // warm 33
            u64 v68 = At<u64>(G_710182C348, 0x10);  // warm 33
            u64 v69 = At<u64>(G_710182C348, 0);  // warm 33
            u64 t26 = (u64)(m263 - v69);  // warm 33
            u64 t27 = (u64)(t26 >> 17);  // warm 33
            u64 t28 = (u64)(t27 & 0x7FFFFFFFFFF8ull);  // warm 33
            u64 t29 = (u64)((u8*)v68) + t28;  // warm 33
            u64 v70 = At<u64>((void*)t29, 0x0);  // warm 33
            u64 v71 = G_710182C368;  // warm 33
            u64 t30 = (u64)((v70 == 0x0ull) ? v71 : v70);  // warm 33
            u64 m272;  // warm 33
            u64 m271;  // warm 33
            if (t30 == 0) {  // warm 33
                m272 = m263;  // warm 33
                m271 = t30;  // warm 33
            } else {
                u64 v72 = At<u64>((void*)t30, 0x0);  // warm 34
                u64 v73 = At<u64>((void*)v72, 0x30);  // warm 34
                Pair2 p19 = ((Pair2 (*)(u64, u64))v73)(t30, m263);  // warm 34
                u64 r19 = p19.x;  // warm 34
                u64 y19 = p19.y;  // warm 34
                m272 = y19;  // warm 34
                m271 = r19;  // warm 34
            }
            m281 = m272;  // warm 35
            m280 = m271;  // warm 35
        } else {
            m281 = m263;  // warm 36
            m280 = r18;  // warm 36
        }
        self->mUnk48 = r18;  // warm 37
        self->mUnk44 = m260;  // warm 37
        m293 = m260;  // warm 37
        m290 = m281;  // warm 37
        m289 = m280;  // warm 37
    } else {
        m293 = v63;
        m290 = m256;
        m289 = m255;
    }
    u32 v74 = self->mUnk40;
    At<void*>(loc0, 0x8) = (u8*)self + 0x40;
    u32 m304;
    u64 m300;
    u64 m299;
    if ((s32)v74 >= (s32)m293) {
        u64 v75 = At<u64>(loc0, 0x8);  // warm 38
        u32 t31 = (u32)(m293 << 1);  // warm 38
        u32 t32 = (u32)((m293 == 0x0u) ? 0x4u : t31);  // warm 38
        u64 t33 = (u64)(s32)t32;  // warm 38
        Pair2 p20 = Fn_ReserveU32HeapArray(v75, t33);  // warm 38
        u64 r20 = p20.x;  // warm 38
        u64 y20 = p20.y;  // warm 38
        u32 v76 = At<u32>((void*)v75, 0x0);  // warm 38
        m304 = v76;  // warm 38
        m300 = y20;  // warm 38
        m299 = r20;  // warm 38
    } else {
        m304 = v74;
        m300 = m290;
        m299 = m289;
    }
    u32 t34 = (u32)(m304 + 0x1u);
    u64 v77 = self->mUnk48;
    self->mUnk40 = t34;
    u32 v78 = At<u32>((void*)m25, 0x18);
    u64 t35 = (u64)((u8*)v77) + ((u64)(s32)m304 << 2);
    At<u32>((void*)t35, 0x0) = v78;
    u32 v79 = self->mUnk4B8;
    u64 m439;
    u64 m449;
    if ((u32)(v79 + 0x1u) == 0) {
        m439 = m299;
        m449 = 0x0;
    } else {
        u64 v80 = At<u64>(loc0, 0x10);
        u64 t36 = (u64)((u64)v79 & 0x1FFFFull);
        u64 t37 = (u64)&((Stride<16>*)(v80))[t36];
        u64 t38 = (u64)((u8*)t37) + 0x570160ull;
        u64 v81 = At<u64>((void*)t38, 0x0);
        u64 m422;
        u64 m431;
        if (v81 == 0) {
            m422 = m299;
            m431 = 0x0;
        } else {
            u32 v82 = At<u32>((void*)v81, 0x18);
            u64 m405;
            u64 m414;
            if (v82 != v79) {
                m405 = m299;
                m414 = 0x0;
            } else {
                u32 v83 = (u32)At<u8>((void*)v81, 0x1C);
                u32 t39 = (u32)(v83 & 0x6u);
                u64 m388;
                u64 m397;
                if (t39 != 0x2u) {
                    m388 = m299;
                    m397 = 0x0;
                } else {
                    u64 v84 = At<u64>((void*)v81, 0x0);
                    u64 v85 = At<u64>((void*)v84, 0x10);
                    u64 r21 = ((u64 (*)(u64, u64))v85)(v81, m300);
                    u64 m372;
                    u64 m380;
                    if ((u32)r21 != 0x6548CFCCu) {
                        m372 = r21;
                        m380 = 0x0;
                    } else {
                        u64 v86 = self->mUnk08;
                        u64 v87 = (u64)(s32)At<u32>((void*)v86, 0x98);
                        u64 m356;
                        u64 m364;
                        if ((u32)v87 == 0) {
                            m356 = r21;
                            m364 = 0x0;
                        } else {
                            u64 v88 = At<u64>((void*)v86, 0xA0);
                            At<void*>(loc0, 0x0) = (u8*)self + 0x60;
                            u64 t40 = (u64)(v87 << 2);
                            u64 m346;
                            u64 m350;
                            u64 l13 = t40;
                            u64 l14 = v88;
                            u64 l15 = 0x0;
                            for (;;) {
                                u64 r22 = Fn_71003EB9B8(v81, l14);
                                u64 m340;
                                u64 m337;
                                if ((u32)((u32)r22 + 0x1u) == 0) {
                                    m340 = l15;
                                    m337 = r22;
                                } else {
                                    At<void*>(loc18, 0x0) = self;
                                    At<void*>(loc18, 0x8) = G_71007A0850;
                                    At<u64>(loc18, 0x10) = 0x0;
                                    At<u64>(loc18, 0x18) = 0x0;
                                    new ((loc38 + 0x0)) Result(Fn_71003EB98C(v81, (u64)(u32)r22, (loc18 + 0x0)));
                                    u64 v89 = At<u64>(loc0, 0x0);
                                    Fn_71003EBA04(v89, (loc38 + 0x0));
                                    u64 v90 = At<u64>(loc38, 0x0);
                                    if (v90 != 0) {
                                        At<u64>(loc38, 0x0) = 0x0;  // warm 39
                                        u64 v91 = At<u64>((void*)v90, 0x0);  // warm 39
                                        u64 v92 = At<u64>((void*)v91, 0x8);  // warm 39
                                        ((void (*)(u64))v92)(v90);  // warm 39
                                    }
                                    u64 r26 = Fn_71003EBB00(v81, (u64)(u32)r22);
                                    u64 m331;
                                    u64 m329;
                                    if (r26 == 0) {
                                        m331 = l15;
                                        m329 = r26;
                                    } else {
                                        u64 v93 = At<u64>((void*)r26, 0x0);
                                        u64 v94 = At<u64>(loc0, 0x10);
                                        u64 v95 = At<u64>((void*)v93, 0x90);
                                        u64 r27 = ((u64 (*)(u64, u64))v95)(r26, v94);
                                        u64 m323;
                                        u64 m321;
                                        if (r27 == 0) {
                                            m323 = l15;
                                            m321 = r27;
                                        } else {
                                            u64 v96 = At<u64>(loc0, 0x8);
                                            Fn_71003821FC(v96, (u8*)r26 + 0x18);
                                            At<void*>(loc38, 0x0) = self;
                                            At<void*>(loc38, 0x8) = G_71003EBBCC;
                                            At<u64>(loc38, 0x10) = 0x0;
                                            At<u64>(loc38, 0x18) = 0x0;
                                            u64 v97 = At<u64>((void*)r26, 0x0);
                                            u64 v98 = At<u64>((void*)v97, 0x70);
                                            new ((loc38 + 0x20)) Result(((Result (*)(u64, void*))v98)(r26, (loc38 + 0x0)));
                                            Fn_71003EBA04((u64)((u64)self + 0xD8), (loc38 + 0x20));
                                            u64 v99 = At<u64>(loc38, 0x20);
                                            if (v99 != 0) {
                                                At<u64>(loc38, 0x20) = 0x0;  // warm 40
                                                u64 v100 = At<u64>((void*)v99, 0x0);  // warm 40
                                                u64 v101 = At<u64>((void*)v100, 0x8);  // warm 40
                                                ((void (*)(u64))v101)(v99);  // warm 40
                                            }
                                            u64 v102 = At<u64>(loc0, 0x10);
                                            Fn_71003EBBCC(self, v102, r27);
                                            u64 r33 = Fn_71003EB964(v81, v102, (u64)(u32)r22, (u8*)r27 + 0x150);
                                            m323 = r27;
                                            m321 = r33;
                                        }
                                        m331 = m323;
                                        m329 = m321;
                                    }
                                    m340 = m331;
                                    m337 = m329;
                                }
                                u64 t41 = (u64)(l13 - 0x4ull);
                                if (l13 != 0x4ull) {
                                    u64 nl13 = t41;
                                    u64 nl14 = (u64)((u64)l14 + 0x4);
                                    u64 nl15 = m340;
                                    l13 = nl13;
                                    l14 = nl14;
                                    l15 = nl15;
                                    continue;
                                } else {
                                    m346 = m337;
                                    m350 = m340;
                                    break;
                                }
                            }
                            m356 = m346;
                            m364 = m350;
                        }
                        m372 = m356;
                        m380 = m364;
                    }
                    m388 = m372;
                    m397 = m380;
                }
                m405 = m388;
                m414 = m397;
            }
            m422 = m405;
            m431 = m414;
        }
        m439 = m422;
        m449 = m431;
    }
    u64 v103 = (u64)(s32)self->mUnk40;
    u64 m584;
    if ((u32)v103 == 0) {
        m584 = m439;
    } else {
        u64 v104 = self->mUnk48;
        u64 v105 = At<u64>(loc0, 0x10);
        u64 t42 = (u64)(v104 + (v103 << 2));
        u64 m569;
        u64 l16 = m439;
        u64 l17 = 0x6F0268;
        u64 l18 = v104;
        u64 l19 = m449;
        for (;;) {
            u32 v106 = At<u32>((void*)l18, 0x0);
            u64 m554;
            u64 m560;
            u64 m561;
            if ((u32)(v106 + 0x1u) == 0) {
                m554 = l16;
                m560 = l17;
                m561 = l19;
            } else {
                u64 t43 = (u64)((u64)v106 & 0x1FFFFull);
                u64 t45 = (u64)&((Elem10*)((u8*)v105 + 0x570160))[t43];
                u64 v107 = At<u64>((void*)t45, 0x0);
                u64 m539;
                u64 m545;
                u64 m546;
                if (v107 == 0) {
                    m539 = l16;
                    m545 = l17;
                    m546 = l19;
                } else {
                    u32 v108 = At<u32>((void*)v107, 0x18);
                    u64 m524;
                    u64 m530;
                    u64 m531;
                    if (v108 != v106) {
                        m524 = l16;
                        m530 = l17;
                        m531 = l19;
                    } else {
                        u32 v109 = (u32)At<u8>((void*)v107, 0x1C);
                        u32 t46 = (u32)(v109 & 0x6u);
                        u64 m509;
                        u64 m515;
                        u64 m516;
                        if (t46 != 0x2u) {
                            m509 = l16;
                            m515 = l17;
                            m516 = l19;
                        } else {
                            u64 v110 = At<u64>((void*)v107, 0x0);
                            u64 v111 = At<u64>((void*)v110, 0x18);
                            u64 r34 = ((u64 (*)(u64, u64))v111)(v107, JUNK_X(1));
                            u64 m494;
                            u64 m500;
                            u64 m501;
                            if ((u32)r34 != 0xFBBDACDu) {
                                m494 = r34;
                                m500 = l17;
                                m501 = l19;
                            } else {
                                u64 v112 = At<u64>((void*)v107, 0x0);
                                u64 v113 = At<u64>(loc0, 0x10);
                                u64 v114 = At<u64>((void*)v112, 0x90);
                                u64 r35 = ((u64 (*)(u64, u64))v114)(v107, v113);
                                u64 m479;
                                u64 m485;
                                u64 m486;
                                if (r35 != 0) {
                                    u64 v115 = At<u64>((void*)r35, 0x150);
                                    At<u64>(loc38, 0x0) = v115;
                                    u32 v116 = At<u32>((void*)r35, 0x158);
                                    u32 v117 = At<u32>((void*)r35, 0x15C);
                                    u32 v118 = At<u32>((void*)r35, 0x160);
                                    At<u32>(loc38, 0x8) = v116;
                                    u64 v119 = At<u64>(loc0, 0x10);
                                    u64 t47 = (u64)((u8*)v119) + l17;
                                    u64 v120 = At<u64>((void*)t47, 0x0);
                                    u64 v121 = At<u64>((void*)v120, 0x848);
                                    u64 v122 = (u64)(s32)At<u32>((void*)v121, 0x20);
                                    u64 m470;
                                    u64 m468;
                                    u64 m472;
                                    if ((u32)v122 == 0) {
                                        m470 = (u64)v117;
                                        m468 = r35;
                                        m472 = l19;
                                    } else {
                                        u64 v123 = At<u64>((void*)v121, 0x28);
                                        u64 t48 = (u64)(v122 + (v122 << 1));
                                        u64 t49 = (u64)(t48 << 3);
                                        u64 m461;
                                        u64 m459;
                                        u64 m462;
                                        u64 l20 = (u64)v117;
                                        u64 l21 = v123;
                                        u64 l22 = t49;
                                        for (;;) {
                                            u64 v124 = self->mUnk158;
                                            u64 v125 = At<u64>((void*)v124, 0x0);
                                            u64 v126 = At<u64>((void*)v125, 0x20);
                                            u64 r36 = ((u64 (*)(u64, u64))v126)(v124, l21);
                                            u64 m453;
                                            if ((((u32)r36 >> 0) & 1) == 0) {
                                                m453 = l20;
                                            } else {
                                                u32 v127 = At<u32>((void*)l21, 0x14);
                                                u32 t50 = (u32)(v127 | (u32)l20);
                                                m453 = (u64)t50;
                                            }
                                            u64 t51 = (u64)(l22 - 0x18ull);
                                            if (l22 != 0x18ull) {
                                                u64 nl20 = m453;
                                                u64 nl21 = (u64)((u64)l21 + 0x18);
                                                u64 nl22 = t51;
                                                l20 = nl20;
                                                l21 = nl21;
                                                l22 = nl22;
                                                continue;
                                            } else {
                                                m461 = m453;
                                                m459 = r36;
                                                m462 = t51;
                                                break;
                                            }
                                        }
                                        m470 = m461;
                                        m468 = m459;
                                        m472 = m462;
                                    }
                                    u32 v128 = At<u32>(loc38, 0x8);
                                    At<u32>((void*)r35, 0x15C) = (u32)m470;
                                    u64 v129 = At<u64>((void*)r35, 0x18);
                                    At<u32>((void*)r35, 0x160) = v118;
                                    At<u32>((void*)r35, 0x158) = v128;
                                    u64 v130 = At<u64>(loc38, 0x0);
                                    u64 t52 = (u64)(v129 | 0x8000000ull);
                                    At<u64>((void*)r35, 0x18) = t52;
                                    u64 v131 = At<u64>((void*)r35, 0x168);
                                    u64 v132 = At<u64>((void*)r35, 0x158);
                                    At<u64>((void*)r35, 0x150) = v130;
                                    u32 v133 = At<u32>((void*)r35, 0x160);
                                    At<u64>((void*)v131, 0x10) = v130;
                                    At<u64>((void*)v131, 0x18) = v132;
                                    At<u32>((void*)v131, 0x20) = v133;
                                    m479 = m468;
                                    m485 = 0x6F0268;
                                    m486 = m472;
                                } else {
                                    m479 = r35;
                                    m485 = l17;
                                    m486 = l19;
                                }
                                m494 = m479;
                                m500 = m485;
                                m501 = m486;
                            }
                            m509 = m494;
                            m515 = m500;
                            m516 = m501;
                        }
                        m524 = m509;
                        m530 = m515;
                        m531 = m516;
                    }
                    m539 = m524;
                    m545 = m530;
                    m546 = m531;
                }
                m554 = m539;
                m560 = m545;
                m561 = m546;
            }
            if ((u64)((u64)l18 + 0x4) != t42) {
                u64 nl16 = m554;
                u64 nl17 = m560;
                u64 nl18 = (u64)((u64)l18 + 0x4);
                u64 nl19 = m561;
                l16 = nl16;
                l17 = nl17;
                l18 = nl18;
                l19 = nl19;
                continue;
            } else {
                m569 = m554;
                break;
            }
        }
        m584 = m569;
    }
}
