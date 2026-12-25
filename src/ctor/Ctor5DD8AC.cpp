// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
u64 Fn_7100217510(void*, void*, f32, f32, f32, f32) __asm__("Fn_7100217510");
u64 Fn_71005DE328(u64, u64, void*, u64, void*, void*, void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_71005DE328");
void Fn_71005DE620(u64, u64, u64, u64, u64, u64, u64, void*, u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_71005DE620");
void Fn_71005DE6C0(u64, u64, u64, u64, u64, u64, u64) __asm__("Fn_71005DE6C0");
Floats4f Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj5DD8AC {
    u8 mPad0[0x90];
    u64 mUnk90;  // 0x90
};

struct Ret5DD8AC {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x204];
    u32 mUnk208;  // 0x208
    u8 mUnk20C;  // 0x20C
    u8 mPad20D[0x3];
    u32 mUnk210;  // 0x210
    u8 mPad214[0x24];
    u32 mUnk238;  // 0x238
    u32 mUnk23C;  // 0x23C
    u64 mUnk240;  // 0x240
    u64 mUnk248;  // 0x248
    u32 mUnk250;  // 0x250
    u8 mUnk254;  // 0x254
    u8 mPad255[0x3];
    u32 mUnk258;  // 0x258
    u8 mPad25C[0x904];
    u32 mUnkB60;  // 0xB60
    u32 mUnkB64;  // 0xB64
    u64 mUnkB68;  // 0xB68
    u64 mUnkB70;  // 0xB70
    u32 mUnkB78;  // 0xB78
    u8 mUnkB7C;  // 0xB7C
    u8 mPadB7D[0x3];
    u32 mUnkB80;  // 0xB80
    u8 mPadB84[0x244];
    u32 mUnkDC8;  // 0xDC8
    u32 mUnkDCC;  // 0xDCC
    u64 mUnkDD0;  // 0xDD0
    u64 mUnkDD8;  // 0xDD8
    u32 mUnkDE0;  // 0xDE0
    u8 mPadDE4[0x4];
    u32 mUnkDE8;  // 0xDE8
    u8 mUnkDEC;  // 0xDEC
    u8 mPadDED[0x3];
    u32 mUnkDF0;  // 0xDF0
    u8 mPadDF4[0x24];
    u32 mUnkE18;  // 0xE18
    u32 mUnkE1C;  // 0xE1C
    u64 mUnkE20;  // 0xE20
    u64 mUnkE28;  // 0xE28
    u32 mUnkE30;  // 0xE30
    u8 mUnkE34;  // 0xE34
    u8 mPadE35[0x3];
    u32 mUnkE38;  // 0xE38
    u8 mPadE3C[0x904];
    u32 mUnk1740;  // 0x1740
    u32 mUnk1744;  // 0x1744
    u64 mUnk1748;  // 0x1748
    u64 mUnk1750;  // 0x1750
    u32 mUnk1758;  // 0x1758
    u8 mPad175C[0x4];
    u32 mUnk1760;  // 0x1760
    u8 mPad1764[0x244];
    u32 mUnk19A8;  // 0x19A8
    u32 mUnk19AC;  // 0x19AC
    u64 mUnk19B0;  // 0x19B0
    u64 mUnk19B8;  // 0x19B8
    u32 mUnk19C0;  // 0x19C0
    u8 mPad19C4[0x4];
    u32 mUnk19C8;  // 0x19C8
    u8 mPad19CC[0x4];
    u32 mUnk19D0;  // 0x19D0
    u8 mPad19D4[0x24];
    u32 mUnk19F8;  // 0x19F8
    u32 mUnk19FC;  // 0x19FC
    u64 mUnk1A00;  // 0x1A00
    u64 mUnk1A08;  // 0x1A08
    u32 mUnk1A10;  // 0x1A10
    u8 mPad1A14[0x4];
    u32 mUnk1A18;  // 0x1A18
    u8 mPad1A1C[0x904];
    u32 mUnk2320;  // 0x2320
    u32 mUnk2324;  // 0x2324
    u64 mUnk2328;  // 0x2328
    u64 mUnk2330;  // 0x2330
    u32 mUnk2338;  // 0x2338
    u8 mPad233C[0x4];
    u32 mUnk2340;  // 0x2340
    u8 mPad2344[0x244];
    u32 mUnk2588;  // 0x2588
    u32 mUnk258C;  // 0x258C
    u64 mUnk2590;  // 0x2590
    u64 mUnk2598;  // 0x2598
    u32 mUnk25A0;  // 0x25A0
    u8 mPad25A4[0x4];
};

Ret5DD8AC Init5DD8AC(Obj5DD8AC* self, u64 a1, u8* a2, u8* a3, u8* a4, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x71005DD8AC
Ret5DD8AC Init5DD8AC(Obj5DD8AC* self, u64 a1, u8* a2, u8* a3, u8* a4, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x4BA0];
    Ret5DD8AC ret;
    u64 v0 = self->mUnk90;
    u64 t0 = (u64)((u64)(u64)(&ret) + 0x175Cull);
    u64 m386;
    if (v0 == 0) {
        At<u8>((void*)t0, 0xE4C) = 0x0;  // cold
        m386 = (u64)(u64)self;  // cold
    } else {
        At<void*>(frame, 0x38) = self;
        At<u64>(frame, 0x40) = t0;
        u64 t1 = (u64)((u64)a4 + 0x1828ull);
        At<u32>(frame, 0x4994) = 0x0;
        At<u32>(frame, 0x2F60) = 0x0;
        At<void*>(frame, 0x31C0) = (frame + 0x2F6C);
        u64 t2 = (u64)((u64)a3 + 0x1828ull);
        At<u32>(frame, 0x31D0) = 0x0;
        At<void*>(frame, 0x3210) = (frame + 0x31DC);
        At<void*>(frame, 0x3B38) = (frame + 0x3224);
        u64 t3 = (u64)((u64)(u64)((frame + 0x25F0)) + 0x1554ull);
        u64 t4 = (u64)((u64)(u64)((frame + 0x25F0)) + 0x1550ull);
        At<void*>(frame, 0x28) = (frame + 0x31D0);
        At<u32>((void*)t4, 0x0) = 0x0;
        At<void*>(frame, 0x3DA0) = (u8*)t4 + 0xC;
        u64 t5 = (u64)((u64)(u64)((frame + 0x25F0)) + 0x17C0ull);
        At<u8>((void*)t3, 0x0) = 0x0;
        At<u8>((void*)t3, 0x270) = 0x0;
        At<u8>((void*)t3, 0x2B8) = 0x0;
        At<u32>((void*)t5, 0x0) = 0x0;
        At<void*>(frame, 0x3DF0) = (u8*)t5 + 0xC;
        u64 t6 = (u64)(t5 + 0x54ull);
        At<u8>((void*)t3, 0xBE0) = 0x0;
        u32 v1 = (u32)At<u8>((void*)t2, 0x0);
        At<u64>(frame, 0x4718) = t6;
        u64 t7 = (u64)((u64)(u64)((frame + 0x25F0)) + 0x2130ull);
        At<void*>(frame, 0x2630) = (frame + 0x25FC);
        At<void*>(frame, 0x2F58) = (frame + 0x2644);
        At<u8>(frame, 0x25F4) = 0x0;
        At<u32>((void*)t7, 0x0) = 0x0;
        At<u32>(frame, 0x25F0) = 0x0;
        At<u32>(frame, 0x25F8) = 0x0;
        At<u64>(frame, 0x2620) = 0x0;
        At<u64>(frame, 0x2628) = 0x0;
        At<u8>(frame, 0x263C) = 0x0;
        At<u32>(frame, 0x2638) = 0x0;
        At<u32>(frame, 0x2640) = 0x0;
        At<u64>(frame, 0x2F48) = 0x0;
        At<u64>(frame, 0x2F50) = 0x0;
        At<u8>(frame, 0x2F64) = 0x0;
        At<u32>(frame, 0x2F68) = 0x0;
        At<u64>(frame, 0x31B0) = 0x0;
        At<u64>(frame, 0x31B8) = 0x0;
        At<u32>(frame, 0x31C8) = 0xFFFFFFFF;
        At<u8>(frame, 0x31D4) = 0x0;
        At<u32>(frame, 0x31D8) = 0x0;
        At<u64>(frame, 0x3208) = 0x0;
        At<u64>(frame, 0x3200) = 0x0;
        At<u32>(frame, 0x3218) = 0x0;
        At<u8>(frame, 0x321C) = 0x0;
        At<u32>(frame, 0x3220) = 0x0;
        At<u64>(frame, 0x3B28) = 0x0;
        At<u64>(frame, 0x3B30) = 0x0;
        At<u32>(frame, 0x3B48) = 0x0;
        At<u64>(frame, 0x3D90) = 0x0;
        At<u64>(frame, 0x3D98) = 0x0;
        At<u32>(frame, 0x3DA8) = 0xFFFFFFFF;
        At<u32>(frame, 0x3DB8) = 0x0;
        At<u64>(frame, 0x3DE8) = 0x0;
        At<u64>(frame, 0x3DE0) = 0x0;
        At<u32>(frame, 0x3DF8) = 0x0;
        At<u32>(frame, 0x3E00) = 0x0;
        At<u64>(frame, 0x30) = t5;
        At<u64>(frame, 0x4710) = 0x0;
        At<u64>(frame, 0x4708) = 0x0;
        At<u32>(frame, 0x4728) = 0x0;
        At<u64>(frame, 0x4978) = 0x0;
        At<u64>(frame, 0x4970) = 0x0;
        At<void*>(frame, 0x4980) = (u8*)t7 + 0xC;
        At<u32>(frame, 0x4988) = 0xFFFFFFFF;
        void* m43;
        void* m50;
        void* m44;
        f32 m30;
        f32 m31;
        f32 m32;
        f32 m33;
        f32 m34;
        f32 m35;
        f32 m36;
        f32 m37;
        if (v1 == 0) {
            m43 = a2;
            m50 = a3;
            m44 = a4;
            m30 = f0;
            m31 = f1;
            m32 = f2;
            m33 = f3;
            m34 = f4;
            m35 = f5;
            m36 = f6;
            m37 = f7;
        } else {
            u32 v2 = (u32)At<u8>((void*)t1, 0x0);
            void* m16;
            void* m23;
            void* m17;
            f32 m3;
            f32 m4;
            f32 m5;
            f32 m6;
            f32 m7;
            f32 m8;
            f32 m9;
            f32 m10;
            if (v2 == 0) {
                m16 = a2;
                m23 = a3;
                m17 = a4;
                m3 = f0;
                m4 = f1;
                m5 = f2;
                m6 = f3;
                m7 = f4;
                m8 = f5;
                m9 = f6;
                m10 = f7;
            } else {
                u64 v3 = At<u64>(a2, 0x0);
                At<void*>(frame, 0x20) = (u8*)a3 + 0xC10;
                At<u64>(frame, 0x10) = v3;
                At<void*>(frame, 0x18) = (u8*)a4 + 0xC10;
                u64 v4 = At<u64>(a2, 0x8);
                u64 v5 = At<u64>((void*)v4, 0x0);
                u32 v6 = At<u32>((void*)v5, 0x0);
                u64 r0 = Fn_71005DE328(a1, (u64)v6, (u8*)a4 + 0xC40, v0, (u8*)a3 + 0xC10, (u8*)a4 + 0xC10, (frame + 0x4994), f0, f1, f2, f3, f4, f5, f6, f7);
                if ((((u32)r0 >> 0) & 1) != 0) {
                    u64 v7 = At<u64>(frame, 0x10);  // warm 1
                    u64 v8 = At<u64>(frame, 0x18);  // warm 1
                    u64 v9 = At<u64>(frame, 0x20);  // warm 1
                    u64 v10 = At<u64>(frame, 0x28);  // warm 1
                    Fn_71005DE6C0(a1, v7, v5, v0, v9, v8, v10);  // warm 1
                }
                m16 = a2;
                m23 = a3;
                m17 = a4;
                m3 = JUNK_S(0);
                m4 = JUNK_S(1);
                m5 = JUNK_S(2);
                m6 = JUNK_S(3);
                m7 = JUNK_S(4);
                m8 = JUNK_S(5);
                m9 = JUNK_S(6);
                m10 = JUNK_S(7);
            }
            m43 = m16;
            m50 = m23;
            m44 = m17;
            m30 = m3;
            m31 = m4;
            m32 = m5;
            m33 = m6;
            m34 = m7;
            m35 = m8;
            m36 = m9;
            m37 = m10;
        }
        u32 v11 = (u32)At<u8>((void*)t2, 0xC20);
        u64 v12 = At<u64>(frame, 0x38);
        void* m93;
        f32 m80;
        f32 m81;
        f32 m82;
        f32 m83;
        f32 m84;
        f32 m85;
        f32 m86;
        f32 m87;
        if (v11 == 0) {
            m93 = m43;
            m80 = m30;
            m81 = m31;
            m82 = m32;
            m83 = m33;
            m84 = m34;
            m85 = m35;
            m86 = m36;
            m87 = m37;
        } else {
            u32 v13 = (u32)At<u8>((void*)t1, 0xC20);
            void* m70;
            f32 m57;
            f32 m58;
            f32 m59;
            f32 m60;
            f32 m61;
            f32 m62;
            f32 m63;
            f32 m64;
            if (v13 != 0) {
                u64 v14 = At<u64>((void*)m43, 0x0);  // warm 1
                u64 t8 = (u64)((u64)(u64)m50 + 0x1830ull);  // warm 1
                u64 v15 = At<u64>((void*)v12, 0x90);  // warm 1
                u64 t9 = (u64)((u64)(u64)m44 + 0x1830ull);  // warm 1
                u64 v16 = At<u64>((void*)m43, 0x10);  // warm 1
                u64 v17 = At<u64>((void*)v16, 0x0);  // warm 1
                u64 t10 = (u64)((u64)(u64)m44 + 0x1860ull);  // warm 1
                u64 v18 = At<u64>(frame, 0x30);  // warm 1
                Fn_71005DE620(a1, v14, v17, t10, v15, t8, t9, (frame + 0x4994), v18, m30, m31, m32, m33, m34, m35, m36, m37);  // warm 1
                m70 = m43;  // warm 1
                m57 = JUNK_S(0);  // warm 1
                m58 = JUNK_S(1);  // warm 1
                m59 = JUNK_S(2);  // warm 1
                m60 = JUNK_S(3);  // warm 1
                m61 = JUNK_S(4);  // warm 1
                m62 = JUNK_S(5);  // warm 1
                m63 = JUNK_S(6);  // warm 1
                m64 = JUNK_S(7);  // warm 1
            } else {
                m70 = m43;
                m57 = m30;
                m58 = m31;
                m59 = m32;
                m60 = m33;
                m61 = m34;
                m62 = m35;
                m63 = m36;
                m64 = m37;
            }
            m93 = m70;
            m80 = m57;
            m81 = m58;
            m82 = m59;
            m83 = m60;
            m84 = m61;
            m85 = m62;
            m86 = m63;
            m87 = m64;
        }
        u64 v19 = At<u64>((void*)m93, 0x0);
        u64 v20 = At<u64>((void*)v12, 0x90);
        u32 v21 = At<u32>((void*)v19, 0x0);
        u64 r3 = Fn_71005DE328(a1, (u64)v21, (u8*)m44 + 0x30, v20, m44, m44, (frame + 0x4994), m80, m81, m82, m83, m84, m85, m86, m87);
        if ((((u32)r3 >> 0) & 1) != 0) {
            Fn_71005DE6C0(a1, v19, v19, v20, (u64)(u64)m44, (u64)(u64)m44, (u64)(u64)(frame + 0x25F0));  // warm 1
        }
        u64 v22 = (u64)(s32)At<u32>(frame, 0x4994);
        At<u32>(frame, 0x48) = (u32)v22;
        f32 m105;
        f32 m106;
        f32 m107;
        f32 m108;
        if ((u32)v22 == 0) {
            m105 = JUNK_S(0);
            m106 = JUNK_S(1);
            m107 = JUNK_S(2);
            m108 = JUNK_S(3);
        } else {
            u64 t11 = (u64)(v22 << 2);
            u64 t12 = (u64)((u64)(u64)((frame + 0x48)) | 0x4ull);
            Floats4f r5 = Fn_memcpy(t12, (u64)(u64)(frame + 0x4998), t11);
            m105 = r5.f0;
            m106 = r5.f1;
            m107 = r5.f2;
            m108 = r5.f3;
        }
        u64 r6 = Fn_7100217510((frame + 0x250), (frame + 0x25F0), m105, m106, m107, m108);
        u64 v23 = At<u64>(frame, 0x40);
        At<u8>((void*)v23, 0xE4C) = 0x1;
        u32 v24 = At<u32>(frame, 0x48);
        ret.mUnk00 = v24;
        u64 m116;
        if ((s32)v24 >= (s32)0x1u) {
            u64 t13 = (u64)((u64)(u64)((frame + 0x48)) | 0x4ull);  // warm 1
            u64 t14 = (u64)((u64)v24 << 2);  // warm 1
            u64 r7 = ((u64 (*)(u64, u64, u64))Fn_memcpy)((u64)(u64)(u8*)&ret + 0x4, t13, t14);  // warm 1
            m116 = r7;  // warm 1
        } else {
            m116 = r6;
        }
        u32 v25 = At<u32>(frame, 0x250);
        At<u32>(frame, 0x48) = 0x0;
        At<u32>(frame, 0x250) = 0x0;
        u32 v26 = (u32)At<u8>(frame, 0x254);
        At<u8>(frame, 0x254) = 0x0;
        ret.mUnk208 = v25;
        u32 v27 = At<u32>(frame, 0x258);
        ret.mUnk20C = (u8)v26;
        ret.mUnk210 = v27;
        u64 m123;
        if ((s32)v27 < (s32)0x1u) {
            m123 = m116;
        } else {
            u64 t15 = (u64)((u64)v27 << 3);
            u64 r8 = ((u64 (*)(u64, u64, u64))Fn_memcpy)((u64)(u64)(u8*)&ret + 0x214, (u64)(u64)(frame + 0x25C), t15);
            m123 = r8;
        }
        u32 v28 = At<u32>(frame, 0x280);
        At<u32>(frame, 0x258) = 0x0;
        u64 v29 = At<u64>(frame, 0x288);
        At<u64>(frame, 0x288) = 0x0;
        ret.mUnk238 = v28;
        u32 v30 = At<u32>(frame, 0x284);
        u32 v31 = (u32)At<u8>(frame, 0x29C);
        At<u64>(frame, 0x280) = 0x0;
        ret.mUnk23C = v30;
        u64 t16 = (u64)((v26 == 0x0u) ? (u64)(u64)((u8*)&ret + 0x214) : v29);
        ret.mUnk240 = v29;
        ret.mUnk254 = (u8)v31;
        At<u8>(frame, 0x29C) = 0x0;
        ret.mUnk248 = t16;
        u32 v32 = At<u32>(frame, 0x298);
        At<u32>(frame, 0x298) = 0x0;
        ret.mUnk250 = v32;
        u32 v33 = At<u32>(frame, 0x2A0);
        ret.mUnk258 = v33;
        u64 m130;
        if ((s32)v33 < (s32)0x1u) {
            m130 = m123;
        } else {
            u64 t17 = (u64)((u64)v33 + ((u64)v33 << 3));
            u64 t18 = (u64)(t17 << 4);
            u64 r9 = ((u64 (*)(u64, u64, u64))Fn_memcpy)((u64)(u64)(u8*)&ret + 0x25C, (u64)(u64)(frame + 0x2A4), t18);
            m130 = r9;
        }
        u32 v34 = At<u32>(frame, 0xBA8);
        u64 v35 = At<u64>(frame, 0xBB0);
        At<u32>(frame, 0x2A0) = 0x0;
        At<u64>(frame, 0xBB0) = 0x0;
        u32 v36 = At<u32>(frame, 0xBAC);
        At<u64>(frame, 0xBA8) = 0x0;
        ret.mUnkB60 = v34;
        u32 v37 = (u32)At<u8>(frame, 0xBC4);
        ret.mUnkB64 = v36;
        u64 t19 = (u64)((v31 == 0x0u) ? (u64)(u64)((u8*)&ret + 0x25C) : v35);
        ret.mUnkB68 = v35;
        ret.mUnkB7C = (u8)v37;
        At<u8>(frame, 0xBC4) = 0x0;
        ret.mUnkB70 = t19;
        u32 v38 = At<u32>(frame, 0xBC0);
        At<u32>(frame, 0xBC0) = 0x0;
        ret.mUnkB78 = v38;
        u32 v39 = At<u32>(frame, 0xBC8);
        ret.mUnkB80 = v39;
        u64 m139;
        if ((s32)v39 < (s32)0x1u) {
            m139 = m130;
        } else {
            u64 t20 = (u64)((u64)v39 + ((u64)v39 << 1));
            u64 t21 = (u64)(t20 << 2);
            u64 r10 = ((u64 (*)(u64, u64, u64))Fn_memcpy)((u64)(u64)(u8*)&ret + 0xB84, (u64)(u64)(frame + 0xBCC), t21);
            m139 = r10;
        }
        u32 v40 = At<u32>(frame, 0xE14);
        u64 t22 = (u64)((u64)(u64)((frame + 0x48)) + 0x175Cull);
        u32 v41 = At<u32>(frame, 0xE10);
        At<u32>(frame, 0xBC8) = 0x0;
        u32 v42 = (u32)At<u8>(frame, 0xE34);
        At<u64>(frame, 0xE10) = 0x0;
        At<u8>(frame, 0xE34) = 0x0;
        ret.mUnkDCC = v40;
        ret.mUnkDEC = (u8)v42;
        ret.mUnkDC8 = v41;
        u64 v43 = At<u64>(frame, 0xE18);
        At<u64>(frame, 0xE18) = 0x0;
        ret.mUnkDD0 = v43;
        u64 t23 = (u64)((v37 == 0x0u) ? (u64)(u64)((u8*)&ret + 0xB84) : v43);
        ret.mUnkDD8 = t23;
        u32 v44 = At<u32>(frame, 0xE28);
        ret.mUnkDE0 = v44;
        u32 v45 = At<u32>(frame, 0xE30);
        At<u32>(frame, 0xE30) = 0x0;
        ret.mUnkDE8 = v45;
        u32 v46 = At<u32>(frame, 0xE38);
        ret.mUnkDF0 = v46;
        u64 m148;
        if ((s32)v46 < (s32)0x1u) {
            m148 = m139;
        } else {
            u64 t24 = (u64)((u64)v46 << 3);
            u64 r11 = ((u64 (*)(u64, u64, u64))Fn_memcpy)((u64)(u64)(u8*)&ret + 0xDF4, (u64)(u64)(frame + 0xE3C), t24);
            m148 = r11;
        }
        u32 v47 = At<u32>(frame, 0xE60);
        At<u32>(frame, 0xE38) = 0x0;
        u64 v48 = At<u64>(frame, 0xE68);
        At<u64>(frame, 0xE68) = 0x0;
        ret.mUnkE18 = v47;
        u32 v49 = At<u32>(frame, 0xE64);
        u32 v50 = (u32)At<u8>(frame, 0xE7C);
        At<u64>(frame, 0xE60) = 0x0;
        ret.mUnkE1C = v49;
        u64 t25 = (u64)((v42 == 0x0u) ? (u64)(u64)((u8*)&ret + 0xDF4) : v48);
        ret.mUnkE20 = v48;
        ret.mUnkE34 = (u8)v50;
        At<u8>(frame, 0xE7C) = 0x0;
        ret.mUnkE28 = t25;
        u32 v51 = At<u32>(frame, 0xE78);
        At<u32>(frame, 0xE78) = 0x0;
        ret.mUnkE30 = v51;
        u32 v52 = At<u32>(frame, 0xE80);
        ret.mUnkE38 = v52;
        u64 m157;
        if ((s32)v52 < (s32)0x1u) {
            m157 = m148;
        } else {
            u64 t26 = (u64)((u64)v52 + ((u64)v52 << 3));
            u64 t27 = (u64)(t26 << 4);
            u64 r12 = ((u64 (*)(u64, u64, u64))Fn_memcpy)((u64)(u64)(u8*)&ret + 0xE3C, (u64)(u64)(frame + 0xE84), t27);
            m157 = r12;
        }
        u32 v53 = At<u32>(frame, 0x1788);
        At<u32>(frame, 0xE80) = 0x0;
        u64 v54 = At<u64>(frame, 0x1790);
        At<u64>(frame, 0x1790) = 0x0;
        ret.mUnk1740 = v53;
        u32 v55 = At<u32>(frame, 0x178C);
        u32 v56 = (u32)At<u8>((void*)t22, 0x0);
        At<u64>(frame, 0x1788) = 0x0;
        ret.mUnk1744 = v55;
        u64 t28 = (u64)((v50 == 0x0u) ? (u64)(u64)((u8*)&ret + 0xE3C) : v54);
        ret.mUnk1748 = v54;
        At<u8>((void*)v23, 0x0) = (u8)v56;
        At<u8>((void*)t22, 0x0) = 0x0;
        ret.mUnk1750 = t28;
        u32 v57 = At<u32>(frame, 0x17A0);
        At<u32>(frame, 0x17A0) = 0x0;
        ret.mUnk1758 = v57;
        u32 v58 = At<u32>(frame, 0x17A8);
        ret.mUnk1760 = v58;
        u64 m166;
        if ((s32)v58 < (s32)0x1u) {
            m166 = m157;
        } else {
            u64 t29 = (u64)((u64)v58 + ((u64)v58 << 1));
            u64 t30 = (u64)((u64)(u64)(&ret) + 0x1764ull);
            u64 t31 = (u64)((u64)(u64)((frame + 0x48)) + 0x1764ull);
            u64 t32 = (u64)(t29 << 2);
            u64 r13 = ((u64 (*)(u64, u64, u64))Fn_memcpy)(t30, t31, t32);
            m166 = r13;
        }
        u32 v59 = At<u32>(frame, 0x19F0);
        At<u32>(frame, 0x17A8) = 0x0;
        u32 v60 = At<u32>(frame, 0x19F4);
        At<u64>(frame, 0x19F0) = 0x0;
        ret.mUnk19A8 = v59;
        u64 v61 = At<u64>(frame, 0x19F8);
        ret.mUnk19AC = v60;
        u32 v62 = (u32)At<u8>((void*)t22, 0x270);
        At<u64>(frame, 0x19F8) = 0x0;
        u64 t33 = (u64)((u64)(u64)(&ret) + 0x1764ull);
        At<u8>((void*)v23, 0x270) = (u8)v62;
        At<u8>((void*)t22, 0x270) = 0x0;
        ret.mUnk19B0 = v61;
        u64 t34 = (u64)((v56 == 0x0u) ? t33 : v61);
        ret.mUnk19B8 = t34;
        u32 v63 = At<u32>(frame, 0x1A08);
        ret.mUnk19C0 = v63;
        u32 v64 = At<u32>(frame, 0x1A10);
        At<u32>(frame, 0x1A10) = 0x0;
        ret.mUnk19C8 = v64;
        u32 v65 = At<u32>(frame, 0x1A18);
        ret.mUnk19D0 = v65;
        u64 m175;
        if ((s32)v65 < (s32)0x1u) {
            m175 = m166;
        } else {
            u64 t35 = (u64)((u64)v65 << 3);
            u64 t36 = (u64)((u64)(u64)(&ret) + 0x19D4ull);
            u64 t37 = (u64)((u64)(u64)((frame + 0x48)) + 0x19D4ull);
            u64 r14 = ((u64 (*)(u64, u64, u64))Fn_memcpy)(t36, t37, t35);
            m175 = r14;
        }
        u32 v66 = At<u32>(frame, 0x1A40);
        At<u32>(frame, 0x1A18) = 0x0;
        u64 v67 = At<u64>(frame, 0x1A48);
        At<u64>(frame, 0x1A48) = 0x0;
        ret.mUnk19F8 = v66;
        u32 v68 = At<u32>(frame, 0x1A44);
        u32 v69 = (u32)At<u8>((void*)t22, 0x2B8);
        At<u64>(frame, 0x1A40) = 0x0;
        ret.mUnk19FC = v68;
        u64 t38 = (u64)((u64)(u64)(&ret) + 0x19D4ull);
        ret.mUnk1A00 = v67;
        u64 t39 = (u64)((v62 == 0x0u) ? t38 : v67);
        At<u8>((void*)v23, 0x2B8) = (u8)v69;
        At<u8>((void*)t22, 0x2B8) = 0x0;
        ret.mUnk1A08 = t39;
        u32 v70 = At<u32>(frame, 0x1A58);
        At<u32>(frame, 0x1A58) = 0x0;
        ret.mUnk1A10 = v70;
        u32 v71 = At<u32>(frame, 0x1A60);
        ret.mUnk1A18 = v71;
        u64 m184;
        if ((s32)v71 < (s32)0x1u) {
            m184 = m175;
        } else {
            u64 t40 = (u64)((u64)v71 + ((u64)v71 << 3));
            u64 t41 = (u64)((u64)(u64)(&ret) + 0x1A1Cull);
            u64 t42 = (u64)((u64)(u64)((frame + 0x48)) + 0x1A1Cull);
            u64 t43 = (u64)(t40 << 4);
            u64 r15 = ((u64 (*)(u64, u64, u64))Fn_memcpy)(t41, t42, t43);
            m184 = r15;
        }
        u32 v72 = At<u32>(frame, 0x2368);
        At<u32>(frame, 0x1A60) = 0x0;
        u64 v73 = At<u64>(frame, 0x2370);
        At<u64>(frame, 0x2370) = 0x0;
        ret.mUnk2320 = v72;
        u32 v74 = At<u32>(frame, 0x236C);
        u32 v75 = (u32)At<u8>((void*)t22, 0xBE0);
        At<u64>(frame, 0x2368) = 0x0;
        ret.mUnk2324 = v74;
        u64 t44 = (u64)((u64)(u64)(&ret) + 0x1A1Cull);
        ret.mUnk2328 = v73;
        u64 t45 = (u64)((v69 == 0x0u) ? t44 : v73);
        At<u8>((void*)v23, 0xBE0) = (u8)v75;
        At<u8>((void*)t22, 0xBE0) = 0x0;
        ret.mUnk2330 = t45;
        u32 v76 = At<u32>(frame, 0x2380);
        At<u32>(frame, 0x2380) = 0x0;
        ret.mUnk2338 = v76;
        u32 v77 = At<u32>(frame, 0x2388);
        ret.mUnk2340 = v77;
        u64 m193;
        if ((s32)v77 < (s32)0x1u) {
            m193 = m184;
        } else {
            u64 t46 = (u64)((u64)v77 + ((u64)v77 << 1));
            u64 t47 = (u64)((u64)(u64)(&ret) + 0x2344ull);
            u64 t48 = (u64)((u64)(u64)((frame + 0x48)) + 0x2344ull);
            u64 t49 = (u64)(t46 << 2);
            u64 r16 = ((u64 (*)(u64, u64, u64))Fn_memcpy)(t47, t48, t49);
            m193 = r16;
        }
        u64 v78 = At<u64>(frame, 0x25D8);
        u64 t50 = (u64)((u64)(u64)(&ret) + 0x2344ull);
        u32 v79 = At<u32>(frame, 0x25D0);
        ret.mUnk2590 = v78;
        u64 t51 = (u64)((v75 == 0x0u) ? t50 : v78);
        u32 v80 = At<u32>(frame, 0x25D4);
        u64 v81 = At<u64>(frame, 0x4978);
        ret.mUnk2588 = v79;
        ret.mUnk258C = v80;
        ret.mUnk2598 = t51;
        u32 v82 = At<u32>(frame, 0x25E8);
        ret.mUnk25A0 = v82;
        u64 m212;
        if (v81 != 0) {
            u64 v83 = At<u64>(G_710182C348, 0x10);  // warm 1
            u64 v84 = At<u64>(G_710182C348, 0);  // warm 1
            u64 t52 = (u64)(v81 - v84);  // warm 1
            u64 t53 = (u64)(t52 >> 17);  // warm 1
            u64 t54 = (u64)(t53 & 0x7FFFFFFFFFF8ull);  // warm 1
            u64 t55 = (u64)((u8*)v83) + t54;  // warm 1
            u64 v85 = At<u64>((void*)t55, 0x0);  // warm 1
            u64 v86 = At<u64>(G_710182C368, 0);  // warm 1
            u64 t56 = (u64)((v85 == 0x0ull) ? v86 : v85);  // warm 1
            u64 m202;  // warm 1
            if (t56 == 0) {  // warm 1
                m202 = t56;  // warm 1
            } else {
                u64 v87 = At<u64>((void*)t56, 0x0);  // warm 1
                u64 v88 = At<u64>((void*)v87, 0x30);  // warm 1
                u64 r17 = ((u64 (*)(u64, u64))v88)(t56, v81);  // warm 1
                m202 = r17;  // warm 1
            }
            m212 = m202;  // warm 1
        } else {
            m212 = m193;
        }
        u64 v89 = At<u64>(frame, 0x4710);
        u64 m232;
        if (v89 != 0) {
            u64 v90 = At<u64>(G_710182C348, 0x10);  // warm 1
            u64 v91 = At<u64>(G_710182C348, 0);  // warm 1
            u64 t57 = (u64)(v89 - v91);  // warm 1
            u64 t58 = (u64)(t57 >> 17);  // warm 1
            u64 t59 = (u64)(t58 & 0x7FFFFFFFFFF8ull);  // warm 1
            u64 t60 = (u64)((u8*)v90) + t59;  // warm 1
            u64 v92 = At<u64>((void*)t60, 0x0);  // warm 1
            u64 v93 = At<u64>(G_710182C368, 0);  // warm 1
            u64 t61 = (u64)((v92 == 0x0ull) ? v93 : v92);  // warm 1
            u64 m222;  // warm 1
            if (t61 == 0) {  // warm 1
                m222 = t61;  // warm 1
            } else {
                u64 v94 = At<u64>((void*)t61, 0x0);  // warm 1
                u64 v95 = At<u64>((void*)v94, 0x30);  // warm 1
                u64 r18 = ((u64 (*)(u64, u64))v95)(t61, v89);  // warm 1
                m222 = r18;  // warm 1
            }
            m232 = m222;  // warm 1
        } else {
            m232 = m212;
        }
        u64 v96 = At<u64>(frame, 0x3DE8);
        u64 m252;
        if (v96 != 0) {
            u64 v97 = At<u64>(G_710182C348, 0x10);  // warm 1
            u64 v98 = At<u64>(G_710182C348, 0);  // warm 1
            u64 t62 = (u64)(v96 - v98);  // warm 1
            u64 t63 = (u64)(t62 >> 17);  // warm 1
            u64 t64 = (u64)(t63 & 0x7FFFFFFFFFF8ull);  // warm 1
            u64 t65 = (u64)((u8*)v97) + t64;  // warm 1
            u64 v99 = At<u64>((void*)t65, 0x0);  // warm 1
            u64 v100 = At<u64>(G_710182C368, 0);  // warm 1
            u64 t66 = (u64)((v99 == 0x0ull) ? v100 : v99);  // warm 1
            u64 m242;  // warm 1
            if (t66 == 0) {  // warm 1
                m242 = t66;  // warm 1
            } else {
                u64 v101 = At<u64>((void*)t66, 0x0);  // warm 1
                u64 v102 = At<u64>((void*)v101, 0x30);  // warm 1
                u64 r19 = ((u64 (*)(u64, u64))v102)(t66, v96);  // warm 1
                m242 = r19;  // warm 1
            }
            m252 = m242;  // warm 1
        } else {
            m252 = m232;
        }
        u64 v103 = At<u64>(frame, 0x3D98);
        u64 m272;
        if (v103 != 0) {
            u64 v104 = At<u64>(G_710182C348, 0x10);  // warm 1
            u64 v105 = At<u64>(G_710182C348, 0);  // warm 1
            u64 t67 = (u64)(v103 - v105);  // warm 1
            u64 t68 = (u64)(t67 >> 17);  // warm 1
            u64 t69 = (u64)(t68 & 0x7FFFFFFFFFF8ull);  // warm 1
            u64 t70 = (u64)((u8*)v104) + t69;  // warm 1
            u64 v106 = At<u64>((void*)t70, 0x0);  // warm 1
            u64 v107 = At<u64>(G_710182C368, 0);  // warm 1
            u64 t71 = (u64)((v106 == 0x0ull) ? v107 : v106);  // warm 1
            u64 m262;  // warm 1
            if (t71 == 0) {  // warm 1
                m262 = t71;  // warm 1
            } else {
                u64 v108 = At<u64>((void*)t71, 0x0);  // warm 1
                u64 v109 = At<u64>((void*)v108, 0x30);  // warm 1
                u64 r20 = ((u64 (*)(u64, u64))v109)(t71, v103);  // warm 1
                m262 = r20;  // warm 1
            }
            m272 = m262;  // warm 1
        } else {
            m272 = m252;
        }
        u64 v110 = At<u64>(frame, 0x3B30);
        u64 m292;
        if (v110 != 0) {
            u64 v111 = At<u64>(G_710182C348, 0x10);  // warm 1
            u64 v112 = At<u64>(G_710182C348, 0);  // warm 1
            u64 t72 = (u64)(v110 - v112);  // warm 1
            u64 t73 = (u64)(t72 >> 17);  // warm 1
            u64 t74 = (u64)(t73 & 0x7FFFFFFFFFF8ull);  // warm 1
            u64 t75 = (u64)((u8*)v111) + t74;  // warm 1
            u64 v113 = At<u64>((void*)t75, 0x0);  // warm 1
            u64 v114 = At<u64>(G_710182C368, 0);  // warm 1
            u64 t76 = (u64)((v113 == 0x0ull) ? v114 : v113);  // warm 1
            u64 m282;  // warm 1
            if (t76 == 0) {  // warm 1
                m282 = t76;  // warm 1
            } else {
                u64 v115 = At<u64>((void*)t76, 0x0);  // warm 1
                u64 v116 = At<u64>((void*)v115, 0x30);  // warm 1
                u64 r21 = ((u64 (*)(u64, u64))v116)(t76, v110);  // warm 1
                m282 = r21;  // warm 1
            }
            m292 = m282;  // warm 1
        } else {
            m292 = m272;
        }
        u64 v117 = At<u64>(frame, 0x3208);
        u64 m312;
        if (v117 != 0) {
            u64 v118 = At<u64>(G_710182C348, 0x10);  // warm 1
            u64 v119 = At<u64>(G_710182C348, 0);  // warm 1
            u64 t77 = (u64)(v117 - v119);  // warm 1
            u64 t78 = (u64)(t77 >> 17);  // warm 1
            u64 t79 = (u64)(t78 & 0x7FFFFFFFFFF8ull);  // warm 1
            u64 t80 = (u64)((u8*)v118) + t79;  // warm 1
            u64 v120 = At<u64>((void*)t80, 0x0);  // warm 1
            u64 v121 = At<u64>(G_710182C368, 0);  // warm 1
            u64 t81 = (u64)((v120 == 0x0ull) ? v121 : v120);  // warm 1
            u64 m302;  // warm 1
            if (t81 == 0) {  // warm 1
                m302 = t81;  // warm 1
            } else {
                u64 v122 = At<u64>((void*)t81, 0x0);  // warm 1
                u64 v123 = At<u64>((void*)v122, 0x30);  // warm 1
                u64 r22 = ((u64 (*)(u64, u64))v123)(t81, v117);  // warm 1
                m302 = r22;  // warm 1
            }
            m312 = m302;  // warm 1
        } else {
            m312 = m292;
        }
        u64 v124 = At<u64>(frame, 0x31B8);
        u64 m332;
        if (v124 != 0) {
            u64 v125 = At<u64>(G_710182C348, 0x10);  // warm 1
            u64 v126 = At<u64>(G_710182C348, 0);  // warm 1
            u64 t82 = (u64)(v124 - v126);  // warm 1
            u64 t83 = (u64)(t82 >> 17);  // warm 1
            u64 t84 = (u64)(t83 & 0x7FFFFFFFFFF8ull);  // warm 1
            u64 t85 = (u64)((u8*)v125) + t84;  // warm 1
            u64 v127 = At<u64>((void*)t85, 0x0);  // warm 1
            u64 v128 = At<u64>(G_710182C368, 0);  // warm 1
            u64 t86 = (u64)((v127 == 0x0ull) ? v128 : v127);  // warm 1
            u64 m322;  // warm 1
            if (t86 == 0) {  // warm 1
                m322 = t86;  // warm 1
            } else {
                u64 v129 = At<u64>((void*)t86, 0x0);  // warm 1
                u64 v130 = At<u64>((void*)v129, 0x30);  // warm 1
                u64 r23 = ((u64 (*)(u64, u64))v130)(t86, v124);  // warm 1
                m322 = r23;  // warm 1
            }
            m332 = m322;  // warm 1
        } else {
            m332 = m312;
        }
        u64 v131 = At<u64>(frame, 0x2F50);
        u64 m352;
        if (v131 != 0) {
            u64 v132 = At<u64>(G_710182C348, 0x10);  // warm 1
            u64 v133 = At<u64>(G_710182C348, 0);  // warm 1
            u64 t87 = (u64)(v131 - v133);  // warm 1
            u64 t88 = (u64)(t87 >> 17);  // warm 1
            u64 t89 = (u64)(t88 & 0x7FFFFFFFFFF8ull);  // warm 1
            u64 t90 = (u64)((u8*)v132) + t89;  // warm 1
            u64 v134 = At<u64>((void*)t90, 0x0);  // warm 1
            u64 v135 = At<u64>(G_710182C368, 0);  // warm 1
            u64 t91 = (u64)((v134 == 0x0ull) ? v135 : v134);  // warm 1
            u64 m342;  // warm 1
            if (t91 == 0) {  // warm 1
                m342 = t91;  // warm 1
            } else {
                u64 v136 = At<u64>((void*)t91, 0x0);  // warm 1
                u64 v137 = At<u64>((void*)v136, 0x30);  // warm 1
                u64 r24 = ((u64 (*)(u64, u64))v137)(t91, v131);  // warm 1
                m342 = r24;  // warm 1
            }
            m352 = m342;  // warm 1
        } else {
            m352 = m332;
        }
        u64 v138 = At<u64>(frame, 0x2628);
        u64 m372;
        if (v138 != 0) {
            u64 v139 = At<u64>(G_710182C348, 0x10);  // warm 1
            u64 v140 = At<u64>(G_710182C348, 0);  // warm 1
            u64 t92 = (u64)(v138 - v140);  // warm 1
            u64 t93 = (u64)(t92 >> 17);  // warm 1
            u64 t94 = (u64)(t93 & 0x7FFFFFFFFFF8ull);  // warm 1
            u64 t95 = (u64)((u8*)v139) + t94;  // warm 1
            u64 v141 = At<u64>((void*)t95, 0x0);  // warm 1
            u64 v142 = At<u64>(G_710182C368, 0);  // warm 1
            u64 t96 = (u64)((v141 == 0x0ull) ? v142 : v141);  // warm 1
            u64 m362;  // warm 1
            if (t96 == 0) {  // warm 1
                m362 = t96;  // warm 1
            } else {
                u64 v143 = At<u64>((void*)t96, 0x0);  // warm 1
                u64 v144 = At<u64>((void*)v143, 0x30);  // warm 1
                u64 r25 = ((u64 (*)(u64, u64))v144)(t96, v138);  // warm 1
                m362 = r25;  // warm 1
            }
            m372 = m362;  // warm 1
        } else {
            m372 = m352;
        }
        m386 = m372;
    }
    return ret;
}
