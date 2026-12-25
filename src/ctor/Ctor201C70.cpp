// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
 f32 f0, f1, f2, f3;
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

extern u8 G_71013BFCD0[] __asm__("g_71013BFCD0");
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013C2D30[] __asm__("g_71013C2D30");
extern u8 G_71017C8E78[] __asm__("g_71017C8E78");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern ENGINE_API u8 Got_7101822FA8[];  // GOT entry 0x7101822FA8
extern ENGINE_API u8 Got_71018231E8[];  // GOT entry 0x71018231E8
extern ENGINE_API u8 Got_71018237E0[];  // GOT entry 0x71018237E0
extern ENGINE_API u8 Got_7101823830[];  // GOT entry 0x7101823830
extern ENGINE_API u8 Got_71018238A0[];  // GOT entry 0x71018238A0
extern ENGINE_API u8 Got_71018238F8[];  // GOT entry 0x71018238F8
extern u8 G_7101825398[] __asm__("g_7101825398") __attribute__((aligned(8)));
extern u8 G_710182EFB0[] __asm__("g_710182EFB0") __attribute__((aligned(8)));
extern u8 G_710182F000[] __asm__("g_710182F000");
extern u8 G_710182FB30[] __asm__("g_710182FB30") __attribute__((aligned(8)));
u64 Fn_710000E460(u32, u64) __asm__("Fn_710000E460");
u64 Fn_7100015BC8() __asm__("Fn_7100015BC8");
void Fn_710007BAE0(void*, u32, u32, u64) __asm__("Fn_710007BAE0");
void Fn_710013003C(void*, u64) __asm__("Fn_710013003C");
void Fn_7100202DF0(u64, void*, void*) __asm__("Fn_7100202DF0");
void Fn_7100202EF0(void*, u64, u64) __asm__("Fn_7100202EF0");
void Fn_7100F55554(u64, u64) __asm__("Fn_7100F55554");
Floats4f Fn_RenderDrawContext_SetStates(void*, void*) __asm__("_ZN17RenderDrawContext9SetStatesEPK16RenderStateBlock");
Floats4f Fn_memcpy(u64, u64, u64) __asm__("memcpy");
Floats4f Fn_memset(void*, int, u64) __asm__("memset");

struct Obj201C70 {
 u8 mPad0[0x8];
 u64 mUnk08;  // 0x08
 u64 mUnk10;  // 0x10
 u64 mUnk18;  // 0x18
 u64 mUnk20;  // 0x20
 u64 mUnk28;  // 0x28
 u8 mPad30[0x20];
 u64 mUnk50;  // 0x50
 u8 mPad58[0x8];
 u64 mUnk60;  // 0x60
 u8 mPad68[0x8];
 u64 mUnk70;  // 0x70
 u8 mPad78[0x8];
 u64 mUnk80;  // 0x80
 u64 mUnk88;  // 0x88
 u64 mUnk90;  // 0x90
 u64 mUnk98;  // 0x98
 u8 mPadA0[0x8];
 u64 mUnkA8;  // 0xA8
 u8 mPadB0[0x8];
 u64 mUnkB8;  // 0xB8
 u8 mPadC0[0x8];
 u64 mUnkC8;  // 0xC8
 u8 mPadD0[0x8];
 u64 mUnkD8;  // 0xD8
};

void Init201C70(Obj201C70* self, u8* a1, u8* a2, u8* a3);

// 0x7100201C70
void Init201C70(Obj201C70* self, u8* a1, u8* a2, u8* a3) {
    alignas(8) u8 loc8[0x68];
    alignas(16) u8 loc70[0x640];
    u64 v0 = At<u64>(a3, 0x108);
    Floats4f r0 = Fn_memcpy((u64)(u64)(loc70 + 0x4E0), (u64)(u64)G_71013C0168, 0x30);
    u64 v1 = (u64)Got_7101822E08;
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v2 = self->mUnk08;
    u32 v3 = (u32)At<u8>((void*)v2, 0x60);
    u64 v4 = (u64)Got_7101822E08;
    u64 v5 = (u64)Got_71018238F8;
    u64 m42;
    u64 m78;
    f32 m33;
    f32 m71;
    f32 m34;
    f32 m72;
    f32 m35;
    f32 m73;
    f32 m36;
    f32 m74;
    u64 m80;
    void* m43;
    void* m81;
    if (!(v3 == 0)) {
        m42 = v4;
        m33 = r0.f0;
        m34 = r0.f1;
        m35 = r0.f2;
        m36 = r0.f3;
        m43 = a2;
        goto tail0;
    }
    {
        u64 v6 = At<u64>(a2, 0x408);
        u64 m28;
        f32 m21;
        f32 m22;
        f32 m23;
        f32 m24;
        u64 m30;
        if (v6 == 0) {
            goto tail1;
        }
        {
            u64 v7 = At<u64>((void*)v6, 0x0);
            u64 v8 = At<u64>((void*)v7, 0x10);
            bool r1 = ((bool (*)(u64, u64))v8)(v6, 0x4C464544);
            if (!r1) {
                goto tail1;
            }
            u64 v9 = At<u64>((void*)v6, 0x38);
            if (v9 == 0) {
                goto tail1;
            }
            u32 v10 = At<u32>((void*)v9, 0xF0);
            if (v10 == 0) {
                goto tail1;
            }
            Floats4f r2 = Fn_memcpy((u64)(u64)(loc70 + 0x4E0), (u64)((u64)v9 + 0xC0), 0x30);
            u64 v11 = At<u64>((void*)v9, 0x1E0);
            u64 v12 = (u64)Got_7101822E08;
            if (v11 == 0) {
                m42 = v12;
                m33 = r2.f0;
                m34 = r2.f1;
                m35 = r2.f2;
                m36 = r2.f3;
                m43 = a2;
                goto tail0;
            }
            u32 m3;
            u32 t5 = __atomic_sub_fetch((u32*)((u8*)v12 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m3 = t5;
            f32 m4;
            f32 m5;
            f32 m6;
            f32 m7;
            if ((s32)m3 <= (s32)0x0u) {
                u64 v13 = At<u64>((void*)v12, 0x0);
                u64 v14 = At<u64>((void*)v13, 0x8);
                Floats4f r3 = ((Floats4f (*)(u64))v14)(v12);
                m4 = r3.f0;
                m5 = r3.f1;
                m6 = r3.f2;
                m7 = r3.f3;
            } else {
                m4 = r2.f0;
                m5 = r2.f1;
                m6 = r2.f2;
                m7 = r2.f3;
            }
            u64 v15 = At<u64>((void*)v9, 0x1E0);
            u64 v16 = At<u64>((void*)v9, 0x1E8);
            __atomic_add_fetch((u32*)((u8*)v16 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            if (!(v15 != 0)) {
                m42 = v16;
                m33 = m4;
                m34 = m5;
                m35 = m6;
                m36 = m7;
                m43 = a2;
                goto tail0;
            }
            m28 = v15;
            m21 = m4;
            m22 = m5;
            m23 = m6;
            m24 = m7;
            m30 = v16;
            goto tail6;
        }
        tail1:;
        {
            u64 v17 = (u64)Got_7101822E08;
            m42 = v17;
            m33 = JUNK_S(0);
            m34 = JUNK_S(1);
            m35 = JUNK_S(2);
            m36 = JUNK_S(3);
            m43 = a2;
            goto tail0;
        }
        tail6:;
        m78 = m28;
        m71 = m21;
        m72 = m22;
        m73 = m23;
        m74 = m24;
        m80 = m30;
        m81 = a2;
        goto tail7;
    }
    tail0:;
    {
        u64 v18 = At<u64>((void*)v5, 0x0);
        u64 v19 = At<u64>((void*)v18, 0xA0);
        u64 m67;
        f32 m60;
        f32 m61;
        f32 m62;
        f32 m63;
        u64 m68;
        if (v19 == 0) {
            m67 = 0x0;  // cold
            m60 = m33;  // cold
            m61 = m34;  // cold
            m62 = m35;  // cold
            m63 = m36;  // cold
            m68 = m42;  // cold
        } else {
            u32 m47;
            u32 t13 = __atomic_sub_fetch((u32*)((u8*)m42 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m47 = t13;
            f32 m48;
            f32 m49;
            f32 m50;
            f32 m51;
            if ((s32)m47 <= (s32)0x0u) {
                u64 v20 = At<u64>((void*)m42, 0x0);  // cold
                u64 v21 = At<u64>((void*)v20, 0x8);  // cold
                Floats4f r4 = ((Floats4f (*)(u64))v21)(m42);  // cold
                m48 = r4.f0;  // cold
                m49 = r4.f1;  // cold
                m50 = r4.f2;  // cold
                m51 = r4.f3;  // cold
            } else {
                m48 = m33;
                m49 = m34;
                m50 = m35;
                m51 = m36;
            }
            u64 v22 = At<u64>((void*)v18, 0xA0);
            u64 v23 = At<u64>((void*)v18, 0xA8);
            __atomic_add_fetch((u32*)((u8*)v23 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m67 = v22;
            m60 = m48;
            m61 = m49;
            m62 = m50;
            m63 = m51;
            m68 = v23;
        }
        m78 = m67;
        m71 = m60;
        m72 = m61;
        m73 = m62;
        m74 = m63;
        m80 = m68;
        m81 = m43;
    }
    tail7:;
    At<void*>(loc8, 0x40) = a3;
    At<u64>(loc8, 0x48) = m78;
    u64 v24 = self->mUnkB8;
    u64 v25 = self->mUnkC8;
    u64 v26 = self->mUnkD8;
    u64 v27 = (u64)Got_71018231E8;
    Fn_7100202EF0((loc70 + 0x318), v27, 0x0);
    u64 v28 = self->mUnk80;
    At<void*>(loc70, 0x318) = G_71017C8E78;
    At<u64>(loc70, 0x338) = v24;
    At<u64>(loc70, 0x340) = v25;
    At<u64>(loc70, 0x348) = v26;
    At<u8>(loc70, 0x370) = 0x0;
    At<u8>(loc70, 0x398) = 0x0;
    At<u8>(loc70, 0x3C0) = 0x0;
    At<u8>(loc70, 0x3E8) = 0x0;
    At<u8>(loc70, 0x410) = 0x0;
    At<u8>(loc70, 0x438) = 0x0;
    At<u8>(loc70, 0x460) = 0x0;
    At<u8>(loc70, 0x488) = 0x0;
    At<u8>(loc70, 0x4B0) = 0x0;
    At<u8>(loc70, 0x4D8) = 0x0;
    u64 v29 = At<u64>((void*)v28, 0x0);
    u64 v30 = At<u64>((void*)v29, 0x20);
    u64 r6 = ((u64 (*)(u64, u64))v30)(v28, 0x6C);
    if (!(r6 == 0)) {
        f32 v31 = At<f32>((void*)v0, 0x64);
        At<f32>((void*)r6, 0x10) = v31;
        f32 v32 = At<f32>((void*)v0, 0x54);
        f32 v33 = At<f32>((void*)v0, 0x58);
        f32 t20 = v32 - v33;
        f32 t21 = t20 * 0.5f;
        f32 t22 = t21 / v31;
        At<f32>((void*)r6, 0x14) = t22;
        f32 v34 = At<f32>((void*)v0, 0x5C);
        f32 v35 = At<f32>((void*)v0, 0x60);
        f32 t23 = v35 - v34;
        f32 t24 = t23 * 0.5f;
        f32 t25 = t24 / v31;
        At<f32>((void*)r6, 0x18) = t25;
        u64 v36 = self->mUnk08;
        f32 v37 = At<f32>((void*)v36, 0x0);
        At<f32>((void*)r6, 0x1C) = v37;
        u64 v38 = self->mUnk08;
        f32 v39 = At<f32>((void*)v38, 0x4);
        At<f32>((void*)r6, 0x20) = v39;
        u64 v40 = self->mUnk08;
        f32 v41 = At<f32>((void*)v40, 0x8);
        At<f32>((void*)r6, 0x24) = v41;
        u64 v42 = self->mUnk08;
        f32 v43 = At<f32>((void*)v42, 0xC);
        At<f32>((void*)r6, 0x28) = v43;
        u64 v44 = self->mUnk08;
        f32 v45 = At<f32>((void*)v44, 0x10);
        At<f32>((void*)r6, 0x2C) = v45;
        u64 v46 = self->mUnk08;
        f32 v47 = At<f32>((void*)v46, 0x14);
        At<f32>((void*)r6, 0x30) = v47;
        u64 v48 = self->mUnk08;
        f32 v49 = At<f32>((void*)v48, 0x18);
        At<f32>((void*)r6, 0x34) = v49;
        u64 v50 = self->mUnk10;
        u32 v51 = (u32)At<u8>((void*)v50, 0x18);
        u64 m84;
        f32 m98;
        if (v51 == 0) {
            u64 v52 = self->mUnk70;  // cold
            m84 = v52;  // cold
            goto tail8;  // cold
        }
        {
            u64 v53 = At<u64>((void*)v50, 0x10);
            if (!(v53 == 0)) {
                m84 = v53;
                goto tail8;
            }
            m98 = t24;
            goto tail9;
        }
        tail8:;
        {
            At<u8>(loc70, 0x370) = 0x1;
            u64 v54 = (u64)Got_7101822FA8;
            At<u64>(loc70, 0x358) = 0x10000001A;
            At<u64>(loc70, 0x360) = m84;
            At<void*>(loc70, 0x350) = (u8*)v54 + 0x10;
            u64 v55 = At<u64>(loc70, 0x338);
            u64 m92;
            f32 m89;
            if (v55 != 0) {
                m92 = v55;
                m89 = t24;
            } else {
                u64 v56 = At<u64>((void*)m84, 0x0);
                u64 v57 = At<u64>((void*)v56, 0x28);
                u64 r7 = ((u64 (*)(u64, f32, f32, f32, f32, f32))v57)(m84, v49, t23, 0.5f, v34, t24);
                u64 v58 = At<u64>((void*)r7, 0x0);
                m92 = v58;
                m89 = JUNK_S(4);
            }
            u64 v59 = At<u64>(loc70, 0x320);
            At<u64>(loc70, 0x368) = m92;
            u64 t26 = (u64)(v59 | 0x4000000ull);
            At<u64>(loc70, 0x320) = t26;
            m98 = m89;
        }
        tail9:;
        u64 v60 = self->mUnk08;
        f32 v61 = At<f32>((void*)v60, 0x1C);
        At<f32>((void*)r6, 0x38) = v61;
        u64 v62 = self->mUnk08;
        f32 v63 = At<f32>((void*)v62, 0x20);
        At<f32>((void*)r6, 0x3C) = v63;
        u64 v64 = self->mUnk08;
        f32 v65 = At<f32>((void*)v64, 0x34);
        f32 t27 = -(v65);
        At<f32>((void*)r6, 0x40) = t27;
        u64 v66 = self->mUnk08;
        f32 v67 = At<f32>((void*)v66, 0x38);
        f32 t28 = -(v67);
        At<f32>((void*)r6, 0x44) = t28;
        u64 v68 = self->mUnk08;
        f32 v69 = At<f32>((void*)v68, 0x3C);
        f32 t29 = -(v69);
        At<f32>((void*)r6, 0x48) = t29;
        u64 v70 = self->mUnk08;
        f32 v71 = At<f32>((void*)v70, 0x24);
        At<f32>((void*)r6, 0x4C) = v71;
        u64 v72 = self->mUnk60;
        u32 v73 = At<u32>((void*)v72, 0x14);
        At<u32>((void*)r6, 0x50) = v73;
        u64 v74 = self->mUnk60;
        u32 v75 = At<u32>((void*)v74, 0x18);
        At<u32>((void*)r6, 0x54) = v75;
        u64 v76 = self->mUnk60;
        u32 v77 = At<u32>((void*)v76, 0x20);
        At<u32>((void*)r6, 0x58) = v77;
        At<u64>((void*)r6, 0x68) = 0x40E0000000000000;
        u64 v78 = self->mUnk08;
        u64 v79 = At<u64>((void*)v78, 0x40);
        u64 v80 = At<u64>((void*)v78, 0x48);
        At<u64>((void*)r6, 0x70) = v79;
        At<u64>((void*)r6, 0x78) = v80;
        u64 v81 = self->mUnk10;
        u32 v82 = (u32)At<u8>((void*)v81, 0x38);
        if (v82 == 0) {
            u64 v83 = self->mUnk88;  // cold
            u64 v84 = At<u64>((void*)v83, 0x0);  // cold
            u64 v85 = At<u64>((void*)v84, 0x40);  // cold
            u64 r8 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32))v85)(v83, 0x3E, v71, JUNK_S(1), JUNK_S(2), JUNK_S(3), m98);  // cold
            if (!(r8 == 0)) {  // cold
                At<u32>((void*)r8, 0x0) = 0x0;  // cold
            }
            u64 v86 = self->mUnk08;  // cold
            f32 v87 = At<f32>((void*)v86, 0x58);  // cold
            u64 v88 = At<u64>((void*)v86, 0x50);  // cold
            At<u64>((void*)r6, 0x80) = v88;  // cold
            At<f32>((void*)r6, 0x88) = v87;  // cold
        } else {
            u64 v89 = At<u64>((void*)v81, 0x30);
            if (!(v89 == 0)) {
                At<u8>(loc70, 0x398) = 0x1;
                u64 v90 = (u64)Got_7101822FA8;
                At<u64>(loc70, 0x380) = 0x10000000A;
                At<u64>(loc70, 0x388) = v89;
                At<void*>(loc70, 0x378) = (u8*)v90 + 0x10;
                u64 v91 = At<u64>(loc70, 0x340);
                u64 m110;
                f32 m107;
                if (v91 != 0) {
                    m110 = v91;
                    m107 = m98;
                } else {
                    u64 v92 = At<u64>((void*)v89, 0x0);
                    u64 v93 = At<u64>((void*)v92, 0x28);
                    u64 r9 = ((u64 (*)(u64, f32, f32, f32, f32, f32))v93)(v89, v71, JUNK_S(1), JUNK_S(2), JUNK_S(3), m98);
                    u64 v94 = At<u64>((void*)r9, 0x0);
                    m110 = v94;
                    m107 = JUNK_S(4);
                }
                u64 v95 = At<u64>(loc70, 0x320);
                At<u64>(loc70, 0x390) = m110;
                u64 v96 = self->mUnk88;
                u64 t30 = (u64)(v95 | 0x400ull);
                At<u64>(loc70, 0x320) = t30;
                u64 v97 = At<u64>((void*)v96, 0x0);
                u64 v98 = At<u64>((void*)v97, 0x40);
                u64 r10 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32))v98)(v96, 0x3E, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m107);
                if (!(r10 == 0)) {
                    At<u32>((void*)r10, 0x0) = 0x1;
                }
                u64 v99 = self->mUnk08;
                f32 v100 = At<f32>((void*)v99, 0x164);
                At<f32>((void*)r6, 0x8C) = v100;
            }
        }
        Fn_memcpy((u64)((u64)r6 + 0x90), (u64)((u64)v0 + 0x18), 0x30);
        Fn_memcpy((u64)((u64)r6 + 0xC0), (u64)(u64)(loc70 + 0x4E0), 0x30);
    }
    u64 v101 = self->mUnk88;
    u64 v102 = At<u64>((void*)v101, 0x0);
    u64 v103 = At<u64>((void*)v102, 0x20);
    u64 r13 = ((u64 (*)(u64, u64))v103)(v101, 0x6D);
    u64 v104 = self->mUnk88;
    u64 v105 = At<u64>((void*)v104, 0x0);
    u64 v106 = At<u64>((void*)v105, 0x20);
    u64 r14 = ((u64 (*)(u64, u64))v106)(v104, 0x6A);
    At<u64>(loc8, 0x60) = m80;
    f32 m503;
    f32 m504;
    f32 m505;
    f32 m506;
    u64 m523;
    f32 m468;
    f32 m469;
    f32 m470;
    f32 m471;
    u64 m488;
    if ((r13 == 0) || (r14 == 0)) {
        m503 = JUNK_S(4);
        m504 = JUNK_S(5);
        m505 = JUNK_S(6);
        m506 = JUNK_S(7);
        m523 = m80;
    } else {
        At<u32>((void*)r13, 0x10) = 0x0;
        At<u32>((void*)r14, 0x10) = 0x0;
        At<void*>(loc8, 0x0) = (u8*)r13 + 0x10;
        u64 v107 = self->mUnk18;
        u32 v108 = At<u32>((void*)v107, 0x48);
        f32 m433;
        f32 m434;
        f32 m435;
        f32 m436;
        u64 m453;
        if (v108 == 0) {
            m433 = JUNK_S(4);
            m434 = JUNK_S(5);
            m435 = JUNK_S(6);
            m436 = JUNK_S(7);
            m453 = m80;
        } else {
            u64 v109 = (u64)Got_7101822FA8;
            At<u64>(loc8, 0x20) = (u64)v108;
            At<void*>(loc8, 0x38) = m81;
            At<void*>(loc8, 0x10) = (loc70 + 0x3A0);
            At<void*>(loc8, 0x18) = (u8*)r14 + 0x14;
            At<u64>(loc8, 0x28) = r14;
            At<u64>(loc8, 0x30) = r13;
            At<void*>(loc8, 0x8) = (u8*)v109 + 0x10;
            f32 m398;
            f32 m399;
            f32 m400;
            f32 m401;
            u64 m418;
            f32 l0 = JUNK_S(6);
            f32 l1 = JUNK_S(7);
            u64 l2 = (u64)((u64)r14 + 0x14);
            u64 l3 = (u64)v108;
            u64 l4 = 0x18;
            u64 l5 = 0xCC;
            u64 l6 = 0x0;
            u64 l7 = 0x0;
            u64 l8 = 0xA0;
            u64 l9 = m80;
            u64 l10 = (u64)(u64)m81;
            for (;;) {
                u64 v110 = self->mUnk18;
                u64 v111 = At<u64>((void*)v110, 0x50);
                u64 t31 = (u64)((u8*)v111) + (l7 << 2);
                u32 v112 = At<u32>((void*)t31, 0x0);
                if ((u32)(v112 + 0x1u) == 0) {
                    m398 = JUNK_S(4);
                    m399 = JUNK_S(5);
                    m400 = l0;
                    m401 = l1;
                    m418 = l9;
                    break;
                } else {
                    u64 v113 = At<u64>((void*)v110, 0x10);
                    u64 t32 = (u64)((u64)v112 >> 3);
                    u64 t33 = (u64)(t32 & 0x1FFFFFFCull);
                    u64 t34 = (u64)((u8*)v113) + t33;
                    u32 v114 = At<u32>((void*)t34, 0x0);
                    u32 t35 = (u32)(v114 >> (v112 & 31));
                    u64 m373;
                    f32 m363;
                    f32 m364;
                    u64 m368;
                    u64 m374;
                    u64 m375;
                    u64 m376;
                    u64 m378;
                    u64 m379;
                    u64 m380;
                    f32 m361;
                    f32 m362;
                    if (((t35 >> 0) & 1) == 0) {
                        m373 = l3;
                        m363 = l0;
                        m364 = l1;
                        m368 = t33;
                        m374 = l4;
                        m375 = l5;
                        m376 = l6;
                        m378 = l8;
                        m379 = l9;
                        m380 = l10;
                        m361 = JUNK_S(4);
                        m362 = JUNK_S(5);
                    } else {
                        u64 v115 = At<u64>((void*)l10, 0x28);
                        u64 v116 = At<u64>((void*)v115, 0xE8);
                        u64 m140;
                        u64 m139;
                        if (v116 == 0) {
                            m140 = v115;
                            m139 = t33;
                        } else {
                            u64 v117 = At<u64>((void*)v110, 0x30);
                            u64 v118 = At<u64>((void*)v115, 0xD0);
                            u64 t36 = (u64)((u8*)v117) + (u64)v112;
                            u32 v119 = (u32)At<u8>((void*)t36, 0x0);
                            u64 t37 = (u64)((u8*)v118) + (u64)v119;
                            u32 v120 = (u32)At<u8>((void*)t37, 0x0);
                            u64 v121 = At<u64>((void*)v115, 0xE0);
                            u64 t38 = (u64)(v121 + (u64)(u64)(u32)v120 * (u64)(u64)(u32)(u32)l5);
                            m140 = t38;
                            m139 = v121;
                        }
                        u32 v122 = At<u32>((void*)m140, 0x0);
                        bool m174;
                        f32 m160;
                        f32 m161;
                        f32 m166;
                        f32 m168;
                        f32 m169;
                        f32 m170;
                        f32 m171;
                        f32 m172;
                        u64 m173;
                        if (v122 == 0) {
                            m174 = 0x1;
                            m160 = JUNK_S(0);
                            m161 = JUNK_S(1);
                            m166 = JUNK_S(2);
                            m168 = JUNK_S(3);
                            m169 = JUNK_S(4);
                            m170 = JUNK_S(5);
                            m171 = l0;
                            m172 = l1;
                            m173 = m139;
                        } else {
                            u64 v123 = At<u64>((void*)v110, 0x20);
                            u64 t39 = (u64)(v123 + (u64)(u64)(u32)v112 * (u64)(u64)(u32)(u32)l4);
                            u64 t40 = (u64)(v123 + (u64)(u64)(u32)v112 * (u64)(u64)(u32)(u32)l4);
                            f32 v124 = At<f32>((void*)t39, 0x8);
                            f32 v125 = At<f32>((void*)t39, 0x0);
                            f32 v126 = At<f32>((void*)t39, 0x4);
                            f32 v127 = At<f32>((void*)t40, 0x14);
                            f32 v128 = At<f32>((void*)t40, 0xC);
                            f32 v129 = At<f32>((void*)t40, 0x10);
                            u32 v130 = (u32)At<u8>((void*)m140, 0xC8);
                            bool m157;
                            f32 m154;
                            f32 m155;
                            u64 m156;
                            f32 l11 = l0;
                            f32 l12 = l1;
                            u64 l13 = 0x0;
                            bool l14 = 0x0;
                            u64 l15 = (u64)v130;
                            u64 l16 = (u64)((u64)m140 + 0x10);
                            for (;;) {
                                f32 m147;
                                f32 m148;
                                if ((((u32)l15 >> 0) & 1) == 0) {
                                    m147 = l11;
                                    m148 = l12;
                                    goto tail10;
                                } else {
                                    f32 v131 = At<f32>((void*)l16, -0xC);
                                    f32 v132 = At<f32>((void*)l16, -0x8);
                                    f32 v133 = At<f32>((void*)l16, -0x4);
                                    f32 t41 = (v131 >= 0.0f) ? v125 : v128;
                                    f32 t42 = (v132 >= 0.0f) ? v126 : v129;
                                    f32 t43 = v132 * t42;
                                    f32 t44 = __builtin_elementwise_fma(v131, t41, t43);
                                    f32 t45 = (v133 >= 0.0f) ? v124 : v127;
                                    f32 v134 = At<f32>((void*)l16, 0x0);
                                    f32 t46 = __builtin_elementwise_fma(v133, t45, t44);
                                    if (t46 >= v134) {
                                        m157 = l14;
                                        m154 = t46;
                                        m155 = v134;
                                        m156 = l13;
                                        break;
                                    } else {
                                        m147 = t46;
                                        m148 = v134;
                                        goto tail10;
                                    }
                                }
                                tail10:;
                                {
                                    u32 t47 = (u32)((u32)l15 >> 1);
                                    bool t48 = ((u64)((u64)l13 + 0x1) >= (u64)v122);
                                    if ((u64)v122 != (u64)((u64)l13 + 0x1)) {
                                        f32 nl11 = m147;
                                        f32 nl12 = m148;
                                        u64 nl13 = (u64)((u64)l13 + 0x1);
                                        bool nl14 = t48;
                                        u64 nl15 = (u64)t47;
                                        u64 nl16 = (u64)((u64)l16 + 0x10);
                                        l11 = nl11;
                                        l12 = nl12;
                                        l13 = nl13;
                                        l14 = nl14;
                                        l15 = nl15;
                                        l16 = nl16;
                                        continue;
                                    } else {
                                        m157 = t48;
                                        m154 = m147;
                                        m155 = m148;
                                        m156 = (u64)((u64)l13 + 0x1);
                                        break;
                                    }
                                }
                            }
                            m174 = m157;
                            m160 = v125;
                            m161 = v126;
                            m166 = v124;
                            m168 = v128;
                            m169 = v129;
                            m170 = v127;
                            m171 = m154;
                            m172 = m155;
                            m173 = m156;
                        }
                        u64 m336;
                        f32 m326;
                        f32 m327;
                        u64 m331;
                        u64 m337;
                        u64 m338;
                        u64 m339;
                        u64 m341;
                        u64 m342;
                        u64 m343;
                        f32 m324;
                        f32 m325;
                        u64 m299;
                        f32 m289;
                        f32 m290;
                        u64 m294;
                        u64 m300;
                        u64 m301;
                        u64 m302;
                        u64 m304;
                        u64 m305;
                        u64 m306;
                        f32 m287;
                        f32 m288;
                        if ((!(m174)) || (l6 > 0x7ull)) {
                            m336 = l3;
                            m326 = m171;
                            m327 = m172;
                            m331 = m173;
                            m337 = l4;
                            m338 = l5;
                            m339 = l6;
                            m341 = l8;
                            m342 = l9;
                            m343 = l10;
                            m324 = m169;
                            m325 = m170;
                        } else {
                            u64 v135 = At<u64>((void*)v110, 0x40);
                            u64 t49 = (u64)(v135 + (u64)(u64)(u32)v112 * (u64)(u64)(u32)(u32)l8);
                            u32 v136 = (u32)At<u8>((void*)t49, 0x70);
                            u64 m180;
                            u64 m182;
                            u64 m178;
                            u64 m181;
                            u64 m179;
                            u64 m262;
                            f32 m251;
                            f32 m252;
                            u64 m257;
                            u64 m263;
                            u64 m264;
                            u64 m265;
                            u64 m267;
                            u64 m268;
                            u64 m269;
                            f32 m249;
                            f32 m250;
                            if (v136 == 0) {
                                u64 t50 = (u64)(v135 + (u64)(u64)(u32)v112 * (u64)(u64)(u32)(u32)l8);
                                u64 v137 = At<u64>(loc8, 0x10);
                                u64 v138 = At<u64>((void*)t50, 0x48);
                                u64 t51 = (u64)(v137 + l6 * 0x28ull);
                                u64 v139 = At<u64>(loc8, 0x8);
                                u64 t52 = (u64)(G_71013BFCD0) + (l6 << 2);
                                u64 v140 = (u64)(s32)At<u32>((void*)t52, 0x0);
                                At<u8>((void*)t51, 0x20) = 0x1;
                                At<u32>((void*)t51, 0x8) = (u32)v140;
                                At<u32>((void*)t51, 0xC) = 0x1;
                                u64 v141 = At<u64>(loc70, 0x348);
                                m180 = t51;
                                m182 = v139;
                                m178 = v138;
                                m181 = v141;
                                m179 = v140;
                                goto tail12;
                            }
                            {
                                u64 t53 = (u64)(v135 + (u64)(u64)(u32)v112 * (u64)(u64)(u32)(u32)l8);
                                u64 v142 = At<u64>((void*)t53, 0x68);
                                if (!(v142 == 0)) {
                                    u64 v145 = At<u64>(loc8, 0x10);
                                    u64 t54 = (u64)(v145 + l6 * 0x28ull);
                                    u64 t55 = (u64)(G_71013BFCD0) + (l6 << 2);
                                    u64 v146 = (u64)(s32)At<u32>((void*)t55, 0x0);
                                    At<u8>((void*)t54, 0x20) = 0x1;
                                    At<u32>((void*)t54, 0x8) = (u32)v146;
                                    At<u32>((void*)t54, 0xC) = 0x1;
                                    u64 v147 = At<u64>(loc70, 0x348);
                                    u64 v148 = (u64)Got_7101822FA8;
                                    m180 = t54;
                                    m182 = (u64)((u64)v148 + 0x10);
                                    m178 = v142;
                                    m181 = v147;
                                    m179 = v146;
                                    goto tail12;
                                }
                                u64 v143 = At<u64>(loc8, 0x60);
                                u64 v144 = At<u64>(loc8, 0x38);
                                m262 = l3;
                                m251 = m171;
                                m252 = m172;
                                m257 = m173;
                                m263 = l4;
                                m264 = l5;
                                m265 = l6;
                                m267 = l8;
                                m268 = v143;
                                m269 = v144;
                                m249 = m169;
                                m250 = m170;
                                goto tail13;
                            }
                            tail12:;
                            {
                                At<u64>((void*)m180, 0x0) = m182;
                                At<u64>((void*)m180, 0x10) = m178;
                                u64 m206;
                                if (m181 != 0) {
                                    m206 = m181;
                                } else {
                                    u64 v149 = At<u64>((void*)m178, 0x0);
                                    u64 v150 = At<u64>((void*)v149, 0x28);
                                    u64 r15 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v150)(m178, m160, m161, m166, m168, m169, m170, m171, m172);
                                    u64 v151 = At<u64>((void*)r15, 0x0);
                                    m206 = v151;
                                }
                                u64 t56 = (u64)(m179 >> 3);
                                At<u64>(loc70, 0x118) = 0x0;
                                At<u64>(loc70, 0x120) = 0x0;
                                u64 t57 = (u64)(t56 & 0x1FFFFFFFFFFFFFF8ull);
                                u64 t58 = (u64)((loc70 + 0x118)) + t57;
                                u64 v152 = At<u64>((void*)t58, 0x0);
                                u64 t59 = (u64)(0x1ull << (m179 & 63));
                                At<u64>((void*)m180, 0x18) = m206;
                                u64 v153 = At<u64>(loc8, 0x30);
                                u64 t60 = (u64)(v152 | t59);
                                u64 v154 = At<u64>(loc70, 0x328);
                                u64 t61 = (u64)((loc70 + 0x118)) + t57;
                                At<u64>((void*)t61, 0x0) = t60;
                                u64 v155 = At<u64>(loc70, 0x320);
                                u64 v156 = At<u64>(loc70, 0x118);
                                u64 v157 = At<u64>(loc70, 0x120);
                                u64 t62 = (u64)(v154 | v157);
                                u64 t63 = (u64)(v155 | v156);
                                At<u64>(loc70, 0x328) = t62;
                                u64 t64 = (u64)(v135 + (u64)(u64)(u32)v112 * (u64)(u64)(u32)0xA0u);
                                At<u64>(loc70, 0x320) = t63;
                                u64 v158 = self->mUnk08;
                                f32 v159 = At<f32>((void*)t49, 0x98);
                                u32 v160 = (u32)At<u8>((void*)t64, 0x8C);
                                u64 m212;
                                u64 m211;
                                u64 m214;
                                u64 m213;
                                f32 m216;
                                f32 m218;
                                f32 m217;
                                f32 m215;
                                if (!(v160 == 0)) {
                                    u64 t65 = (u64)(v135 + (u64)(u64)(u32)v112 * (u64)(u64)(u32)0xA0u);
                                    u64 t66 = (u64)(t65 + 0x7Cull);
                                    u64 t67 = (u64)(t65 + 0x80ull);
                                    u64 t68 = (u64)(t65 + 0x84ull);
                                    u64 t69 = (u64)(t65 + 0x88ull);
                                    m212 = t68;
                                    m211 = t67;
                                    m214 = t66;
                                    m213 = t69;
                                    goto tail14;
                                }
                                {
                                    if (!(!(v159 == 0.0f))) {
                                        m212 = (u64)((u64)v158 + 0x58);
                                        m211 = (u64)((u64)v158 + 0x54);
                                        m214 = (u64)((u64)v158 + 0x50);
                                        m213 = (u64)((u64)v158 + 0x5C);
                                        goto tail14;
                                    }
                                    m216 = 0.0f;
                                    m218 = 0.0f;
                                    m217 = 1.0f;
                                    m215 = 0.0f;
                                    goto tail15;
                                }
                                tail14:;
                                {
                                    f32 v161 = At<f32>((void*)m212, 0x0);
                                    f32 v162 = At<f32>((void*)m211, 0x0);
                                    f32 v163 = At<f32>((void*)m214, 0x0);
                                    f32 v164 = At<f32>((void*)m213, 0x0);
                                    m216 = v162;
                                    m218 = v163;
                                    m217 = v164;
                                    m215 = v161;
                                }
                                tail15:;
                                u64 t70 = (u64)(v135 + (u64)(u64)(u32)v112 * (u64)(u64)(u32)0xA0u);
                                At<f32>(loc8, 0x58) = m216;
                                At<f32>(loc8, 0x5C) = m218;
                                At<f32>(loc8, 0x50) = m217;
                                At<f32>(loc8, 0x54) = m215;
                                u32 v165 = (u32)At<u8>((void*)t70, 0x94);
                                f32 m224;
                                if (v165 != 0) {
                                    f32 v166 = At<f32>((void*)t70, 0x90);
                                    m224 = v166;
                                } else {
                                    f32 m223;
                                    if (v159 == 0.0f) {
                                        f32 v167 = At<f32>((void*)v158, 0x24);
                                        m223 = v167;
                                    } else {
                                        m223 = 0.0f;
                                    }
                                    m224 = m223;
                                }
                                Floats4f r16 = Fn_memcpy((u64)(u64)(loc70 + 0x118), t49, 0x30);
                                u64 t71 = (u64)(v135 + (u64)(u64)(u32)v112 * (u64)(u64)(u32)0xA0u);
                                u32 v168 = At<u32>((void*)v153, 0x10);
                                u32 v169 = At<u32>((void*)v153, 0x14);
                                f32 v170 = At<f32>((void*)t71, 0x30);
                                f32 v171 = At<f32>((void*)t71, 0x34);
                                f32 v172 = At<f32>((void*)t71, 0x38);
                                f32 v173 = At<f32>((void*)t71, 0x3C);
                                f32 v174 = At<f32>((void*)t71, 0x40);
                                f32 v175 = At<f32>((void*)t71, 0x44);
                                u32 m232;
                                if ((s32)v168 >= (s32)v169) {
                                    u64 v176 = At<u64>(loc8, 0x0);  // cold
                                    u32 t72 = (u32)(v169 << 1);  // cold
                                    u32 t73 = (u32)((v169 == 0x0u) ? 0x4u : t72);  // cold
                                    u64 t74 = (u64)(s32)t73;  // cold
                                    Fn_7100F55554(v176, t74);  // cold
                                    u32 v177 = At<u32>((void*)v176, 0x0);  // cold
                                    m232 = v177;  // cold
                                } else {
                                    m232 = v168;
                                }
                                u64 v178 = At<u64>((void*)v153, 0x18);
                                u32 t75 = (u32)(m232 + 0x1u);
                                At<u32>((void*)v153, 0x10) = t75;
                                u64 t76 = (u64)(v178 + (u64)(s64)(s32)m232 * (u64)(s64)(s32)0x60u);
                                Fn_memcpy(t76, (u64)(u64)(loc70 + 0x118), 0x30);
                                f32 v179 = At<f32>(loc8, 0x5C);
                                u64 t77 = (u64)(v135 + (u64)(u64)(u32)v112 * (u64)(u64)(u32)0xA0u);
                                At<f32>((void*)t76, 0x30) = v170;
                                At<f32>((void*)t76, 0x34) = v171;
                                f32 v180 = At<f32>(loc8, 0x58);
                                At<f32>((void*)t76, 0x38) = v172;
                                At<f32>((void*)t76, 0x3C) = v159;
                                At<f32>((void*)t76, 0x40) = v173;
                                At<f32>((void*)t76, 0x44) = v174;
                                u64 v181 = At<u64>(loc8, 0x20);
                                u64 v182 = At<u64>(loc8, 0x28);
                                u64 v183 = At<u64>(loc8, 0x60);
                                At<f32>((void*)t76, 0x48) = v175;
                                At<f32>((void*)t76, 0x4C) = m224;
                                At<f32>((void*)t76, 0x50) = v179;
                                At<f32>((void*)t76, 0x54) = v180;
                                f32 v184 = At<f32>(loc8, 0x54);
                                f32 v185 = At<f32>(loc8, 0x50);
                                At<f32>((void*)t76, 0x58) = v184;
                                At<f32>((void*)t76, 0x5C) = v185;
                                u64 v186 = At<u64>(loc8, 0x38);
                                f32 v187 = At<f32>((void*)t77, 0x78);
                                u64 v188 = (u64)(s32)At<u32>((void*)v182, 0x10);
                                u64 v189 = At<u64>(loc8, 0x18);
                                u64 t78 = (u64)((u8*)v189) + (v188 << 2);
                                At<f32>((void*)t78, 0x0) = v187;
                                u32 v190 = At<u32>((void*)v182, 0x10);
                                u32 t79 = (u32)(v190 + 0x1u);
                                At<u32>((void*)v182, 0x10) = t79;
                                m262 = v181;
                                m251 = JUNK_S(6);
                                m252 = JUNK_S(7);
                                m257 = v182;
                                m263 = 0x18;
                                m264 = 0xCC;
                                m265 = (u64)((u64)l6 + 0x1);
                                m267 = 0xA0;
                                m268 = v183;
                                m269 = v186;
                                m249 = JUNK_S(4);
                                m250 = JUNK_S(5);
                            }
                            tail13:;
                            m299 = m262;
                            m289 = m251;
                            m290 = m252;
                            m294 = m257;
                            m300 = m263;
                            m301 = m264;
                            m302 = m265;
                            m304 = m267;
                            m305 = m268;
                            m306 = m269;
                            m287 = m249;
                            m288 = m250;
                            m336 = m299;
                            m326 = m289;
                            m327 = m290;
                            m331 = m294;
                            m337 = m300;
                            m338 = m301;
                            m339 = m302;
                            m341 = m304;
                            m342 = m305;
                            m343 = m306;
                            m324 = m287;
                            m325 = m288;
                        }
                        m373 = m336;
                        m363 = m326;
                        m364 = m327;
                        m368 = m331;
                        m374 = m337;
                        m375 = m338;
                        m376 = m339;
                        m378 = m341;
                        m379 = m342;
                        m380 = m343;
                        m361 = m324;
                        m362 = m325;
                    }
                    if ((u64)((u64)l7 + 0x1) != m373) {
                        f32 nl0 = m363;
                        f32 nl1 = m364;
                        u64 nl2 = m368;
                        u64 nl3 = m373;
                        u64 nl4 = m374;
                        u64 nl5 = m375;
                        u64 nl6 = m376;
                        u64 nl7 = (u64)((u64)l7 + 0x1);
                        u64 nl8 = m378;
                        u64 nl9 = m379;
                        u64 nl10 = m380;
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        l3 = nl3;
                        l4 = nl4;
                        l5 = nl5;
                        l6 = nl6;
                        l7 = nl7;
                        l8 = nl8;
                        l9 = nl9;
                        l10 = nl10;
                        continue;
                    } else {
                        m398 = m361;
                        m399 = m362;
                        m400 = m363;
                        m401 = m364;
                        m418 = m379;
                        break;
                    }
                }
            }
            m433 = m398;
            m434 = m399;
            m435 = m400;
            m436 = m401;
            m453 = m418;
        }
        m468 = m433;
        m469 = m434;
        m470 = m435;
        m471 = m436;
        m488 = m453;
        m503 = m468;
        m504 = m469;
        m505 = m470;
        m506 = m471;
        m523 = m488;
    }
    u64 v191 = self->mUnk88;
    u64 v192 = At<u64>((void*)v191, 0x0);
    u64 v193 = At<u64>((void*)v192, 0x18);
    u64 r19 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v193)(v191, 0x18, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m503, m504, m505, m506);
    u64 v194 = At<u64>((void*)r19, 0x10);
    u64 v195 = At<u64>(loc8, 0x48);
    if (!(v194 == v195)) {
        u64 v196 = At<u64>((void*)r19, 0x18);
        u32 m528;
        u32 t81 = __atomic_sub_fetch((u32*)((u8*)v196 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m528 = t81;
        u64 m536;
        if ((s32)m528 <= (s32)0x0u) {
            u64 v197 = At<u64>((void*)r19, 0x18);  // cold
            u64 v198 = At<u64>((void*)v197, 0x0);  // cold
            u64 v199 = At<u64>((void*)v198, 0x8);  // cold
            ((void (*)(u64))v199)(v197);  // cold
            u64 v200 = At<u64>(loc8, 0x48);  // cold
            m536 = v200;  // cold
        } else {
            m536 = v195;
        }
        At<u64>((void*)r19, 0x10) = m536;
        At<u64>((void*)r19, 0x18) = m523;
        __atomic_add_fetch((u32*)((u8*)m523 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    }
    u64 v201 = self->mUnk88;
    u64 v202 = At<u64>((void*)v201, 0x0);
    u64 v203 = At<u64>((void*)v202, 0x18);
    u64 r21 = ((u64 (*)(u64, u64))v203)(v201, 0xC);
    u64 v204 = At<u64>((void*)r21, 0x10);
    u64 v205 = self->mUnk20;
    if (!(v204 == v205)) {
        u64 v206 = At<u64>((void*)r21, 0x18);
        u32 m553;
        u32 t89 = __atomic_sub_fetch((u32*)((u8*)v206 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m553 = t89;
        if ((s32)m553 <= (s32)0x0u) {
            u64 v207 = At<u64>((void*)r21, 0x18);  // cold
            u64 v208 = At<u64>((void*)v207, 0x0);  // cold
            u64 v209 = At<u64>((void*)v208, 0x8);  // cold
            ((void (*)(u64))v209)(v207);  // cold
        }
        u64 v210 = self->mUnk20;
        At<u64>((void*)r21, 0x10) = v210;
        u64 v211 = self->mUnk28;
        At<u64>((void*)r21, 0x18) = v211;
        __atomic_add_fetch((u32*)((u8*)v211 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    }
    Fn_memset((loc70 + 0x120), 0x0, 0x1F8);
    u64 v212 = self->mUnk80;
    u64 m598;
    u64 m600;
    u64 m601;
    u32 m595;
    u32 m599;
    u64 m605;
    u64 m611;
    u64 m612;
    u32 m603;
    u64 m587;
    u64 m593;
    u64 m594;
    u32 m585;
    if (v212 == 0) {
        u64 v213 = self->mUnk88;  // cold
        if (v213 != 0) {  // cold
            m598 = v213;  // cold
            m600 = 0x0;  // cold
            m601 = 0x0;  // cold
            m595 = 0x0;  // cold
            m599 = 0x0;  // cold
            goto tail16;  // cold
        } else {
            goto tail17;  // cold
        }
        tail17:;
        {
            u32 v214 = At<u32>(loc70, 0x334);  // cold
            At<u32>(loc70, 0x118) = v214;  // cold
        }
        m587 = v212;  // cold
        m593 = 0x0;  // cold
        m594 = 0x0;  // cold
        m585 = 0x0;  // cold
    } else {
        u64 v215 = At<u64>((void*)v212, 0x8);
        u64 v216 = At<u64>((void*)v212, 0x10);
        u32 v217 = At<u32>((void*)v212, 0x18);
        u32 v218 = At<u32>((void*)v212, 0x1C);
        At<u32>(loc70, 0x130) = v217;
        At<u64>(loc70, 0x120) = v215;
        At<u64>(loc70, 0x128) = v216;
        At<u32>(loc70, 0x118) = v218;
        u64 v219 = At<u64>((void*)v212, 0x8);
        u64 v220 = At<u64>((void*)v212, 0x10);
        At<u64>(loc70, 0x278) = v212;
        At<u16>(loc70, 0x134) = 0x1;
        At<u64>(loc70, 0x138) = v219;
        At<u64>(loc70, 0x140) = v220;
        u64 v221 = self->mUnk88;
        u32 m577;
        u64 m582;
        u64 m583;
        u32 m576;
        if (v221 == 0) {
            m577 = 0x1;
            m582 = v215;
            m583 = v216;
            m576 = v217;
        } else {
            if (!((u32)(v218 + 0x2u) != 0)) {
                m598 = v221;
                m600 = v215;
                m601 = v216;
                m595 = v217;
                m599 = 0x1;
                goto tail16;
            }
            u64 v222 = At<u64>((void*)v221, 0x8);
            u64 v223 = At<u64>((void*)v221, 0x10);
            u64 t96 = (u64)(v222 | v215);
            u32 v224 = At<u32>((void*)v221, 0x18);
            u64 t97 = (u64)(v223 | v216);
            u32 t98 = (u32)(v224 | v217);
            At<u64>(loc70, 0x120) = t96;
            At<u64>(loc70, 0x128) = t97;
            At<u32>(loc70, 0x130) = t98;
            u64 t99 = (u64)((u64)(u64)((loc70 + 0x118)) + ((u64)(u32)0x1u << 4));
            u64 v225 = At<u64>((void*)v221, 0x8);
            u64 v226 = At<u64>((void*)v221, 0x10);
            At<u64>((void*)t99, 0x20) = v225;
            At<u64>((void*)t99, 0x28) = v226;
            u64 t100 = (u64)((u64)(u64)((loc70 + 0x118)) + ((u64)(u32)0x1u << 3));
            At<u64>((void*)t100, 0x160) = v221;
            m577 = 0x2;
            m582 = t96;
            m583 = t97;
            m576 = t98;
        }
        if (!((u32)(v218 + 0x2u) != 0)) {
            u32 v227 = At<u32>(loc70, 0x334);
            At<u32>(loc70, 0x118) = v227;
        }
        m587 = (u64)m577;
        m593 = m582;
        m594 = m583;
        m585 = m576;
    }
    m605 = m587;
    m611 = m593;
    m612 = m594;
    m603 = m585;
    goto tail19;
    tail16:;
    {
        u32 v228 = At<u32>((void*)m598, 0x1C);
        At<u32>(loc70, 0x118) = v228;
        u64 v229 = At<u64>((void*)m598, 0x8);
        u64 v230 = At<u64>((void*)m598, 0x10);
        u64 t101 = (u64)(v229 | m600);
        u32 v231 = At<u32>((void*)m598, 0x18);
        u64 t102 = (u64)(v230 | m601);
        u32 t103 = (u32)(v231 | m595);
        At<u64>(loc70, 0x120) = t101;
        At<u64>(loc70, 0x128) = t102;
        At<u32>(loc70, 0x130) = t103;
        u64 t104 = (u64)((u64)(u64)((loc70 + 0x118)) + ((u64)(u32)m599 << 4));
        u64 v232 = At<u64>((void*)m598, 0x8);
        u64 v233 = At<u64>((void*)m598, 0x10);
        At<u64>((void*)t104, 0x20) = v232;
        At<u64>((void*)t104, 0x28) = v233;
        u64 t105 = (u64)((u64)(u64)((loc70 + 0x118)) + ((u64)(u32)m599 << 3));
        At<u64>((void*)t105, 0x160) = m598;
        u32 t106 = (u32)(m599 + 0x1u);
        if (!((u32)(v228 + 0x2u) != 0)) {
            u32 v234 = At<u32>(loc70, 0x334);
            At<u32>(loc70, 0x118) = v234;
        }
        m605 = (u64)t106;
        m611 = t101;
        m612 = t102;
        m603 = t103;
    }
    tail19:;
    u64 v235 = At<u64>(loc70, 0x320);
    u64 v236 = At<u64>(loc70, 0x328);
    u64 t107 = (u64)((u64)(u64)((loc70 + 0x118)) + ((u64)(u32)(u32)m605 << 4));
    u64 t108 = (u64)((u64)(u64)((loc70 + 0x118)) + ((u64)(u32)(u32)m605 << 3));
    At<u64>((void*)t107, 0x20) = v235;
    At<u64>((void*)t107, 0x28) = v236;
    u64 t109 = (u64)(v235 | m611);
    u32 v237 = At<u32>(loc70, 0x330);
    u64 t110 = (u64)(v236 | m612);
    At<u64>(loc70, 0x120) = t109;
    At<u64>(loc70, 0x128) = t110;
    At<void*>((void*)t108, 0x160) = (loc70 + 0x318);
    u32 t111 = (u32)(v237 | m603);
    At<u32>(loc70, 0x130) = t111;
    u32 t112 = (u32)((u32)m605 + 0x1u);
    At<u16>(loc70, 0x134) = (u16)t112;
    Fn_memcpy((u64)(u64)(loc70 + 0x0), (u64)((u64)a1 + 0x9B0), 0x38);
    u32 v238 = At<u32>(a1, 0x9E8);
    u64 v239 = (u64)(s32)At<u32>(a1, 0x9EC);
    At<u32>(loc70, 0x38) = v238;
    At<u32>(loc70, 0x3C) = (u32)v239;
    if (!((u32)v239 == 0)) {
        u64 t113 = (u64)(v239 + (v239 << 1));
        u64 t114 = (u64)(t113 << 4);
        Fn_memcpy((u64)(u64)(loc70 + 0x40), (u64)((u64)a1 + 0x9F0), t114);
    }
    u32 v240 = (u32)At<u16>(a1, 0xA50);
    At<u16>(loc70, 0xA0) = (u16)v240;
    u64 v241 = (u64)(s32)At<u32>(a1, 0xA54);
    At<u32>(loc70, 0xA4) = (u32)v241;
    if ((u32)v241 != 0) {
        u64 t115 = (u64)(v241 << 4);  // cold
        Fn_memcpy((u64)(u64)(loc70 + 0xA8), (u64)((u64)a1 + 0xA58), t115);  // cold
    }
    Fn_memcpy((u64)(u64)(loc70 + 0xE8), (u64)((u64)a1 + 0xA98), 0x2C);
    u64 v242 = At<u64>(a1, 0x828);
    u64 v243 = self->mUnkA8;
    At<u64>(loc70, 0x628) = 0x0;
    At<u64>(loc70, 0x630) = v4;
    __atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v244 = self->mUnk50;
    if (v244 == 0) {
        At<u64>(loc70, 0x518) = 0x0;  // cold
        At<u64>(loc70, 0x510) = 0x0;  // cold
    } else {
        At<void*>(loc70, 0x510) = (u8*)self + 0x50;
        At<u64>(loc70, 0x518) = 0x1;
    }
    u64 v245 = At<u64>((void*)v243, 0x0);
    u64 v246 = At<u64>((void*)v245, 0x10);
    ((void (*)(u64, void*, void*))v246)(v243, (loc70 + 0x510), (loc70 + 0x628));
    u64 v247 = At<u64>(loc70, 0x630);
    u32 m633;
    u32 t121 = __atomic_sub_fetch((u32*)((u8*)v247 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m633 = t121;
    if ((s32)m633 <= (s32)0x0u) {
        u64 v248 = At<u64>(loc70, 0x630);  // cold
        u64 v249 = At<u64>((void*)v248, 0x0);  // cold
        u64 v250 = At<u64>((void*)v249, 0x8);  // cold
        ((void (*)(u64))v250)(v248);  // cold
    }
    At<u8>(loc70, 0x515) = 0x0;
    At<u16>(loc70, 0x545) = 0xFFFF;
    At<u16>(loc70, 0x5B0) = 0xFF0F;
    u64 v251 = At<u64>(G_71013C2D30, 0);
    u64 v252 = At<u64>(G_71013C2D30, 0x8);
    At<u64>(loc70, 0x524) = 0x0;
    At<u64>(loc70, 0x52C) = 0x0;
    At<u64>(loc70, 0x534) = 0x0;
    At<u64>(loc70, 0x53C) = 0x0;
    At<u8>(loc70, 0x544) = 0x0;
    At<u8>(loc70, 0x547) = 0x0;
    At<u8>(loc70, 0x514) = 0x0;
    At<u64>(loc70, 0x5FC) = v251;
    u32 v253 = At<u32>(G_7101825398, 0);
    At<u64>(loc70, 0x604) = v252;
    At<u64>(loc70, 0x60C) = 0x3F800000;
    At<u32>(loc70, 0x614) = v253;
    u32 v254 = At<u32>(G_710182EFB0, 0);
    At<u32>(loc70, 0x618) = v254;
    At<u64>(loc70, 0x61C) = 0x3F80000000000000;
    u64 v255 = (u64)Got_71018238A0;
    At<u64>(loc70, 0x550) = 0x0;
    At<u64>(loc70, 0x558) = 0x1;
    At<u32>(loc70, 0x568) = 0x0;
    At<u32>(loc70, 0x57C) = 0xFFFFFFFF;
    u64 v256 = At<u64>((void*)v255, 0x0);
    u64 v257 = At<u64>((void*)v255, 0x8);
    At<u32>(loc70, 0x520) = 0x0;
    At<u32>(loc70, 0x5F8) = 0x1;
    At<u32>(loc70, 0x5B4) = 0x0;
    At<u64>(loc70, 0x56C) = v256;
    At<u64>(loc70, 0x574) = v257;
    At<u64>(loc70, 0x548) = 0x1FFFFFFFF;
    At<u64>(loc70, 0x560) = 0x100000000;
    At<u64>(loc70, 0x518) = 0x100000000;
    At<u32>(loc70, 0x510) = 0x20B;
    Floats4f r30 = Fn_RenderDrawContext_SetStates(a1, (loc70 + 0x510));
    u64 v258 = self->mUnkA8;
    Fn_710013003C(a1, v258);
    u64 v259 = (u64)Got_71018238F8;
    u64 v260 = At<u64>((void*)v259, 0x0);
    Fn_7100202DF0(v260, a1, (loc70 + 0x118));
    At<u64>(a1, 0x828) = 0x0;
    u64 v261 = At<u64>(a1, 0x978);
    At<u32>(a1, 0x830) = 0xFFFFFFFF;
    At<u32>(a1, 0x5B0) = 0x0;
    At<u32>(a1, 0x5B8) = 0x0;
    At<u8>(a1, 0x5A8) = 0x1;
    u64 v262 = (u64)Got_7101823830;
    u64 v263 = At<u64>((void*)v262, 0x0);
    ((void (*)(void*, u64))v263)((u8*)v261 + 0x28, 0x11);
    u64 v264 = self->mUnkA8;
    At<u64>(loc70, 0x518) = 0x0;
    At<u64>(loc70, 0x510) = 0x0;
    At<u64>(loc70, 0x628) = 0x0;
    At<u64>(loc70, 0x630) = v4;
    __atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v265 = At<u64>((void*)v264, 0x0);
    u64 v266 = At<u64>((void*)v265, 0x10);
    ((void (*)(u64, void*, void*))v266)(v264, (loc70 + 0x510), (loc70 + 0x628));
    u64 v267 = At<u64>(loc70, 0x630);
    u32 m646;
    u32 t129 = __atomic_sub_fetch((u32*)((u8*)v267 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m646 = t129;
    if ((s32)m646 <= (s32)0x0u) {
        u64 v268 = At<u64>(loc70, 0x630);  // cold
        u64 v269 = At<u64>((void*)v268, 0x0);  // cold
        u64 v270 = At<u64>((void*)v269, 0x8);  // cold
        ((void (*)(u64))v270)(v268);  // cold
    }
    Floats4f r36 = Fn_RenderDrawContext_SetStates(a1, (loc70 + 0x0));
    if (!(v242 == 0)) {
        Fn_710013003C(a1, v242);
    }
    u64 v271 = self->mUnk88;
    __atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v272 = At<u64>((void*)v271, 0x0);
    u64 v273 = At<u64>((void*)v272, 0x18);
    u64 r38 = ((u64 (*)(u64, u64))v273)(v271, 0x18);
    u64 v274 = At<u64>((void*)r38, 0x10);
    if (!(v274 == 0)) {
        u64 v275 = At<u64>((void*)r38, 0x18);
        u32 m665;
        u32 t137 = __atomic_sub_fetch((u32*)((u8*)v275 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m665 = t137;
        if ((s32)m665 <= (s32)0x0u) {
            u64 v276 = At<u64>((void*)r38, 0x18);  // cold
            u64 v277 = At<u64>((void*)v276, 0x0);  // cold
            u64 v278 = At<u64>((void*)v277, 0x8);  // cold
            ((void (*)(u64))v278)(v276);  // cold
        }
        At<u64>((void*)r38, 0x10) = 0x0;
        At<u64>((void*)r38, 0x18) = v4;
        __atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    }
    u32 m688;
    u32 t145 = __atomic_sub_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m688 = t145;
    if ((s32)m688 <= (s32)0x0u) {
        u64 v279 = At<u64>((void*)v4, 0x0);  // cold
        u64 v280 = At<u64>((void*)v279, 0x8);  // cold
        ((void (*)(u64))v280)(v4);  // cold
    }
    u64 v281 = self->mUnk88;
    __atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v282 = At<u64>((void*)v281, 0x0);
    u64 v283 = At<u64>((void*)v282, 0x18);
    u64 r41 = ((u64 (*)(u64, u64))v283)(v281, 0xC);
    u64 v284 = At<u64>((void*)r41, 0x10);
    if (!(v284 == 0)) {
        u64 v285 = At<u64>((void*)r41, 0x18);
        u32 m701;
        u32 t153 = __atomic_sub_fetch((u32*)((u8*)v285 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m701 = t153;
        if ((s32)m701 <= (s32)0x0u) {
            u64 v286 = At<u64>((void*)r41, 0x18);  // cold
            u64 v287 = At<u64>((void*)v286, 0x0);  // cold
            u64 v288 = At<u64>((void*)v287, 0x8);  // cold
            ((void (*)(u64))v288)(v286);  // cold
        }
        At<u64>((void*)r41, 0x10) = 0x0;
        At<u64>((void*)r41, 0x18) = v4;
        __atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    }
    u32 m724;
    u32 t161 = __atomic_sub_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m724 = t161;
    if ((s32)m724 <= (s32)0x0u) {
        u64 v289 = At<u64>((void*)v4, 0x0);  // cold
        u64 v290 = At<u64>((void*)v289, 0x8);  // cold
        ((void (*)(u64))v290)(v4);  // cold
    }
    u64 t164 = (u64)((u64)(u64)a1 + 0x1010ull);
    u64 v291 = At<u64>(a1, 0x978);
    At<u8>((void*)t164, 0x0) = 0x1;
    u64 v292 = (u64)Got_71018237E0;
    u64 v293 = At<u64>((void*)v292, 0x0);
    ((void (*)(void*, u64))v293)((u8*)v291 + 0x28, 0x1);
    At<u64>(a1, 0x640) = 0x0;
    At<u64>(a1, 0x648) = 0xFFFFFFFFFFFFFFFF;
    At<u32>(a1, 0x650) = 0x0;
    At<u64>(a1, 0x698) = 0x0;
    At<u64>(a1, 0x6A0) = 0xFFFFFFFFFFFFFFFF;
    At<u32>(a1, 0x6A8) = 0x0;
    At<u32>(loc70, 0x118) = 0xFFFFFFFE;
    Floats4f r45 = Fn_memset((loc70 + 0x120), 0x0, 0x1F8);
    u64 v294 = self->mUnk80;
    u64 m754;
    u64 m751;
    u64 m755;
    u32 m750;
    u32 m752;
    u32 m756;
    u32 m741;
    if (v294 == 0) {
        u64 v295 = self->mUnk90;  // cold
        if (!(v295 == 0)) {  // cold
            m754 = v295;  // cold
            m751 = 0x0;  // cold
            m755 = 0x0;  // cold
            m750 = 0x0;  // cold
            m752 = 0x0;  // cold
            goto tail20;  // cold
        }
        m741 = 0xFFFFFFFE;  // cold
    } else {
        u64 v296 = At<u64>((void*)v294, 0x8);
        u64 v297 = At<u64>((void*)v294, 0x10);
        u32 v298 = At<u32>((void*)v294, 0x18);
        u32 v299 = At<u32>((void*)v294, 0x1C);
        At<u32>(loc70, 0x130) = v298;
        At<u64>(loc70, 0x120) = v296;
        At<u64>(loc70, 0x128) = v297;
        At<u32>(loc70, 0x118) = v299;
        u64 v300 = At<u64>((void*)v294, 0x8);
        u64 v301 = At<u64>((void*)v294, 0x10);
        At<u64>(loc70, 0x278) = v294;
        u64 v302 = self->mUnk90;
        At<u16>(loc70, 0x134) = 0x1;
        At<u64>(loc70, 0x138) = v300;
        At<u64>(loc70, 0x140) = v301;
        if (!(v302 == 0)) {
            if (!((u32)(v299 + 0x2u) != 0)) {
                m754 = v302;
                m751 = v296;
                m755 = v297;
                m750 = v298;
                m752 = 0x1;
                goto tail20;
            }
            u64 v303 = At<u64>((void*)v302, 0x8);
            u64 v304 = At<u64>((void*)v302, 0x10);
            u64 t165 = (u64)(v303 | v296);
            u32 v305 = At<u32>((void*)v302, 0x18);
            u64 t166 = (u64)(v304 | v297);
            u32 t167 = (u32)(v305 | v298);
            At<u64>(loc70, 0x120) = t165;
            At<u64>(loc70, 0x128) = t166;
            u64 t168 = (u64)((u64)(u64)((loc70 + 0x118)) + ((u64)(u32)0x1u << 4));
            At<u32>(loc70, 0x130) = t167;
            u64 v306 = At<u64>((void*)v302, 0x8);
            u64 v307 = At<u64>((void*)v302, 0x10);
            At<u64>((void*)t168, 0x20) = v306;
            At<u64>((void*)t168, 0x28) = v307;
            u64 t169 = (u64)((u64)(u64)((loc70 + 0x118)) + ((u64)(u32)0x1u << 3));
            At<u64>((void*)t169, 0x160) = v302;
            At<u16>(loc70, 0x134) = 0x2;
        }
        m741 = v299;
    }
    m756 = m741;
    goto tail21;
    tail20:;
    {
        u32 v308 = At<u32>((void*)m754, 0x1C);
        At<u32>(loc70, 0x118) = v308;
        u64 v309 = At<u64>((void*)m754, 0x8);
        u64 v310 = At<u64>((void*)m754, 0x10);
        u64 t170 = (u64)(v309 | m751);
        u32 v311 = At<u32>((void*)m754, 0x18);
        u64 t171 = (u64)(v310 | m755);
        u32 t172 = (u32)(v311 | m750);
        At<u64>(loc70, 0x120) = t170;
        At<u64>(loc70, 0x128) = t171;
        u64 t173 = (u64)((u64)(u64)((loc70 + 0x118)) + ((u64)(u32)m752 << 4));
        At<u32>(loc70, 0x130) = t172;
        u64 v312 = At<u64>((void*)m754, 0x8);
        u64 v313 = At<u64>((void*)m754, 0x10);
        At<u64>((void*)t173, 0x20) = v312;
        At<u64>((void*)t173, 0x28) = v313;
        u64 t174 = (u64)((u64)(u64)((loc70 + 0x118)) + ((u64)(u32)m752 << 3));
        At<u64>((void*)t174, 0x160) = m754;
        u32 t175 = (u32)(m752 + 0x1u);
        At<u16>(loc70, 0x134) = (u16)t175;
        m756 = v308;
    }
    tail21:;
    At<u64>(loc70, 0x318) = 0xFFFFFFFFFFFFFFFF;
    At<u32>(loc70, 0x320) = 0x0;
    At<u32>(loc70, 0x348) = 0xFFFFFFFF;
    At<u8>(loc70, 0x474) = 0x0;
    At<u64>(loc70, 0x350) = 0x0;
    At<u64>(loc70, 0x358) = 0x0;
    u64 r46 = Fn_710000E460((u64)m756, 0xFFFFFFFF);
    u64 v314 = At<u64>((void*)r46, 0x0);
    At<void*>(loc70, 0x0) = (loc70 + 0x118);
    u64 v315 = At<u64>((void*)v314, 0x0);
    u64 v316 = At<u64>((void*)v315, 0x40);
    bool r47 = ((bool (*)(u64, void*, void*, void*))v316)(v314, a1, (loc70 + 0x0), (loc70 + 0x318));
    u64 m775;
    u64 m783;
    u64 m781;
    if (!(!r47)) {
        m775 = m523;
        goto tail22;
    }
    {
        u64 v317 = At<u64>(G_710182FB30, 0);
        u64 m770;
        u64 m768;
        if (v317 != 0) {
            u64 v318 = At<u64>((void*)v314, 0x0);
            u64 v319 = At<u64>((void*)v318, 0x30);
            new ((loc70 + 0x510)) Result(((Result (*)(u64, void*, void*))v319)(v314, (loc70 + 0x0), (loc70 + 0x318)));
            u32 v320 = (u32)At<u8>(loc70, 0x528);
            if (v320 == 0) {
                goto tail23;
            } else {
                u64 v321 = At<u64>(G_710182FB30, 0);
                u64 r49 = Fn_7100015BC8();
                u64 v322 = At<u64>((void*)v321, 0x0);
                u64 v323 = At<u64>((void*)v322, 0x20);
                bool r50 = ((bool (*)(u64, u64, void*, u64))v323)(v321, v314, (loc70 + 0x510), (u64)(u32)r49);
                if (!r50) {
                    goto tail23;
                } else {
                    u64 v324 = At<u64>((void*)v314, 0x0);
                    u64 v325 = At<u64>((void*)v324, 0x40);
                    bool r51 = ((bool (*)(u64, void*, void*, void*))v325)(v314, a1, (loc70 + 0x0), (loc70 + 0x318));
                    if (!r51) {
                        goto tail23;
                    } else {
                        u64 v326 = At<u64>(loc8, 0x60);
                        m775 = v326;
                        goto tail22;
                    }
                }
            }
        } else {
            goto tail23;
        }
        tail23:;
        {
            u64 v327 = At<u64>(loc8, 0x40);
            u64 v328 = At<u64>(loc8, 0x60);
            m770 = v328;
            m768 = v327;
        }
        m783 = m770;
        m781 = m768;
        goto tail27;
    }
    tail22:;
    {
        u64 v329 = self->mUnk60;
        u32 v330 = At<u32>((void*)v329, 0x14);
        u32 v331 = At<u32>((void*)v329, 0x18);
        u32 t176 = (u32)(v331 * v330);
        Fn_710007BAE0(a1, 0x0, 0x0, (u64)t176);
        u64 v332 = At<u64>(a1, 0x978);
        u64 v333 = At<u64>((void*)v262, 0x0);
        ((void (*)(void*, u64))v333)((u8*)v332 + 0x28, 0x12);
        u64 v334 = At<u64>((void*)v314, 0x0);
        u64 v335 = At<u64>((void*)v334, 0x58);
        ((void (*)(u64, void*, void*))v335)(v314, a1, (loc70 + 0x318));
        u64 v336 = At<u64>(loc8, 0x40);
        m783 = m775;
        m781 = v336;
    }
    tail27:;
    u64 v337 = At<u64>(a1, 0x978);
    At<u8>((void*)t164, 0x0) = 0x0;
    u64 v338 = At<u64>((void*)v292, 0x0);
    ((void (*)(void*, u64))v338)((u8*)v337 + 0x28, 0x0);
    u32 m786;
    u32 t178 = __atomic_sub_fetch((u32*)((u8*)m783 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m786 = t178;
    if ((s32)m786 <= (s32)0x0u) {
        u64 v339 = At<u64>((void*)m783, 0x0);  // cold
        u64 v340 = At<u64>((void*)v339, 0x8);  // cold
        ((void (*)(u64))v340)(m783);  // cold
    }
    u64 v341 = At<u64>((void*)m781, 0x108);
    u64 v342 = self->mUnk98;
    f32 v343 = At<f32>((void*)v341, 0x64);
    f32 v344 = At<f32>((void*)v341, 0x68);
    u64 v345 = self->mUnk08;
    f32 v346 = At<f32>((void*)v345, 0x0);
    u64 v347 = At<u64>((void*)v342, 0x0);
    u64 v348 = At<u64>((void*)v347, 0x30);
    u64 r57 = ((u64 (*)(u64, u64))v348)(v342, 0x2E);
    if (!(r57 == 0)) {
        At<f32>((void*)r57, 0x0) = v343;
        At<f32>((void*)r57, 0x4) = v344;
        At<f32>((void*)r57, 0x8) = v346;
        At<u32>((void*)r57, 0xC) = 0x0;
    }
}
