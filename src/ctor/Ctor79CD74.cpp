// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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

extern u8 G_7100F7F214[] __asm__("g_7100F7F214");
extern u8 G_7100F7FC24[] __asm__("g_7100F7FC24");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BEF24[] __asm__("g_71013BEF24");
extern u8 G_71013BFD50[] __asm__("g_71013BFD50");
extern u8 G_71013BFD58[] __asm__("g_71013BFD58");
extern u8 G_71013CFB40[] __asm__("g_71013CFB40");
extern u8 G_71013CFB44[] __asm__("g_71013CFB44");
extern u8 G_71013CFB48[] __asm__("g_71013CFB48");
extern u8 G_71013CFB4C[] __asm__("g_71013CFB4C");
extern u8 G_71017BDA60[] __asm__("g_71017BDA60");
extern u8 G_71017BE4C8[] __asm__("g_71017BE4C8");
extern u8 G_71017CC6B0[] __asm__("g_71017CC6B0");
extern u8 G_71017CC728[] __asm__("g_71017CC728");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_710182C348[] __asm__("g_710182C348");
void Fn_710079D378(void*, u64) __asm__("Fn_710079D378");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
Pair2 Fn_memset(void*, int, u64) __asm__("memset");

struct Obj79CD74 {
    void* mUnk00;  // 0x00
    u8 mUnk08;  // 0x08
    u8 mPad9[0x7];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mUnk28;  // 0x28
    u8 mPad29[0x7];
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
    void* mUnkA8;  // 0xA8
    void* mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
    u8 mPadF0[0x8];
    u64 mUnkF8;  // 0xF8
    u32 mUnk100;  // 0x100
    u8 mPad104[0x144];
    u64 mUnk248;  // 0x248
    u8 mPad250[0xC];
    u8 mUnk25C;  // 0x25C
    u8 mPad25D[0x3];
    u32 mUnk260;  // 0x260
    u8 mPad264[0x4];
    void* mUnk268;  // 0x268
    u32 mUnk270;  // 0x270
    u8 mPad274[0x7C];
    u32 mUnk2F0;  // 0x2F0
    u8 mUnk2F4;  // 0x2F4
    u8 mPad2F5[0x3];
    u32 mUnk2F8;  // 0x2F8
    u8 mPad2FC[0x24];
    u64 mUnk320;  // 0x320
    u64 mUnk328;  // 0x328
    void* mUnk330;  // 0x330
    u32 mUnk338;  // 0x338
    u32 mUnk33C;  // 0x33C
    u32 mUnk340;  // 0x340
    u32 mUnk344;  // 0x344
    u32 mUnk348;  // 0x348
    u32 mUnk34C;  // 0x34C
    u8 mPad350[0xC];
    u8 mUnk35C;  // 0x35C
    u8 mPad35D[0xF];
    u8 mUnk36C;  // 0x36C
    u8 mPad36D[0x3];
    u32 mUnk370;  // 0x370
    u8 mPad374[0x4];
    u8 mUnk378;  // 0x378
    u8 mPad379[0x2B];
    u8 mUnk3A4;  // 0x3A4
    u8 mPad3A5[0x1];
    u16 mUnk3A6;  // 0x3A6
    u8 mUnk3A8;  // 0x3A8
    u8 mPad3A9[0x13];
    u8 mUnk3BC;  // 0x3BC
    u8 mPad3BD[0xF];
    u8 mUnk3CC;  // 0x3CC
    u8 mPad3CD[0x4];
    u8 mUnk3D1;  // 0x3D1
    u8 mPad3D2[0x32];
    u8 mUnk404;  // 0x404
    u8 mPad405[0x3];
    u32 mUnk408;  // 0x408
    f32 mUnk40C;  // 0x40C
    u8 mPad410[0xC];
    u8 mUnk41C;  // 0x41C
    u8 mPad41D[0x3];
    u64 mUnk420;  // 0x420
    u32 mUnk428;  // 0x428
    u8 mPad42C[0x8];
    u32 mUnk434;  // 0x434
    u64 mUnk438;  // 0x438
    u64 mUnk440;  // 0x440
    u32 mUnk448;  // 0x448
    u8 mPad44C[0x4];
    u8 mUnk450;  // 0x450
    u8 mPad451[0x7];
    u8 mUnk458;  // 0x458
    u8 mPad459[0x7];
    u8 mUnk460;  // 0x460
    u8 mPad461[0xF];
    u8 mUnk470;  // 0x470
    u8 mPad471[0xF];
    u8 mUnk480;  // 0x480
    u8 mPad481[0x2B];
    u32 mUnk4AC;  // 0x4AC
    u64 mUnk4B0;  // 0x4B0
    u64 mUnk4B8;  // 0x4B8
    u64 mUnk4C0;  // 0x4C0
    u8 mUnk4C8;  // 0x4C8
    u8 mPad4C9[0x7];
    u64 mUnk4D0;  // 0x4D0
    u64 mUnk4D8;  // 0x4D8
    u64 mUnk4E0;  // 0x4E0
    u64 mUnk4E8;  // 0x4E8
    u64 mUnk4F0;  // 0x4F0
    u64 mUnk4F8;  // 0x4F8
    u8 mPad500[0x14];
    u8 mUnk514;  // 0x514
    u8 mPad515[0x17];
    u8 mUnk52C;  // 0x52C
    u8 mPad52D[0x17];
    u8 mUnk544;  // 0x544
};

void Fn_710079CD74(Obj79CD74* self, u8* a1) __asm__("Fn_710079CD74");

// 0x710079CD74
void Fn_710079CD74(Obj79CD74* self, u8* a1) {
    alignas(16) u8 frame[0x20];
    self->mUnk00 = G_71017BDA60;
    u32 v0 = (u32)At<u8>(a1, 0x40);
    self->mUnk08 = (u8)v0;
    u64 v1 = At<u64>(a1, 0x48);
    self->mUnk10 = v1;
    At<u8>(a1, 0x40) = 0x0;
    u32 v2 = (u32)self->mUnk1C;
    u32 v3 = At<u32>(a1, 0x18);
    u32 t0 = (u32)(v2 & 0xF8u);
    self->mUnk18 = v3;
    self->mUnk1C = (u8)t0;
    u32 v4 = (u32)At<u8>(a1, 0x3C);
    self->mUnk20 = 0x0;
    u32 t1 = (u32)(0xD0u | (v4 << 3));
    self->mUnk1C = (u8)t1;
    u32 v5 = (u32)At<u8>(a1, 0x50);
    self->mUnk28 = (u8)v5;
    u64 v6 = At<u64>(a1, 0x58);
    self->mUnk30 = v6;
    At<u8>(a1, 0x50) = 0x0;
    At<u64>(self, 0xF0) = 0x0;
    self->mUnk00 = G_71017CC6B0;
    self->mUnk40 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnkC0 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = self;
    self->mUnk70 = G_7100F7F214;
    self->mUnk78 = 0x0;
    self->mUnkC8 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk80 = 0x0;
    self->mUnk88 = 0x0;
    self->mUnkF8 = 0x0;
    self->mUnk90 = 0x0;
    self->mUnk98 = 0x0;
    self->mUnk100 = 0x0;
    self->mUnkA0 = 0x0;
    self->mUnkA8 = self;
    self->mUnkB0 = G_7100F7FC24;
    self->mUnkB8 = 0x0;
    self->mUnkE0 = 0xFFFFFFFFFFFFFFFF;
    self->mUnkE8 = 0xFFFFFFFFFFFFFFFF;
    self->mUnkD0 = 0xFFFFFFFFFFFFFFFF;
    self->mUnkD8 = 0xFFFFFFFFFFFFFFFF;
    Fn_memset((u8*)self + 0x108, 0x0, 0x140);
    self->mUnk268 = G_71017BE4C8;
    self->mUnk330 = (u8*)self + 0x2FC;
    u64 v7 = self->mUnk30;
    u32 v8 = At<u32>(G_71013CFB40, 0);
    self->mUnk248 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk25C = 0x0;
    self->mUnk260 = 0xFFFFFFFF;
    self->mUnk270 = 0x0;
    self->mUnk2F0 = 0x0;
    self->mUnk2F4 = 0x0;
    self->mUnk2F8 = 0x0;
    self->mUnk320 = 0x0;
    self->mUnk338 = v8;
    self->mUnk33C = v8;
    u32 v9 = At<u32>(G_71013CFB44, 0);
    self->mUnk328 = 0x0;
    self->mUnk35C = 0x0;
    self->mUnk36C = 0x0;
    self->mUnk378 = 0x0;
    self->mUnk3A6 = 0x0;
    self->mUnk3A8 = 0x0;
    self->mUnk3A4 = 0x0;
    self->mUnk3BC = 0x0;
    self->mUnk3CC = 0x0;
    self->mUnk3D1 = 0x0;
    self->mUnk404 = 0x0;
    self->mUnk340 = v9;
    u32 v10 = At<u32>(G_71013CFB48, 0);
    self->mUnk408 = 0xFFFFFFFF;
    self->mUnk344 = v10;
    u32 v11 = At<u32>(G_71013CFB4C, 0);
    self->mUnk348 = v11;
    self->mUnk34C = 0x7F7FFFFF;
    self->mUnk370 = 0x3F8CCCCD;
    At<u64>(self, 0x37C) = 0x3F8000003F800000;
    At<u64>(self, 0x384) = 0x40C0000042100000;
    u32 v12 = At<u32>(G_71013BFD58, 0);
    u64 v13 = At<u64>(G_71013BFD50, 0);
    At<u64>(self, 0x39C) = 0x0;
    At<u64>(self, 0x38C) = 0x0;
    At<u64>(self, 0x394) = 0x0;
    f32 v14 = At<f32>((void*)v7, 0xF8);
    f32 v15 = At<f32>(G_71013BEF24, 0);
    f32 t2 = v14 * v15;
    At<u64>(self, 0x42C) = v13;
    At<u64>(self, 0x484) = 0x0;
    self->mUnk41C = 0x0;
    self->mUnk420 = 0x0;
    self->mUnk428 = 0x0;
    self->mUnk434 = v12;
    self->mUnk450 = 0x0;
    self->mUnk458 = 0x0;
    self->mUnk460 = 0x0;
    self->mUnk470 = 0x0;
    self->mUnk480 = 0x0;
    self->mUnk448 = 0x0;
    self->mUnk440 = 0x0;
    self->mUnk438 = 0x0;
    self->mUnk4AC = 0x0;
    self->mUnk4C0 = 0xFFFFFFFF;
    self->mUnk40C = t2;
    At<u64>(self, 0x48C) = 0x0;
    At<u64>(self, 0x494) = 0x0;
    At<u64>(self, 0x49C) = 0x7F7FFFFF7F7FFFFF;
    At<u64>(self, 0x4A4) = 0x0;
    self->mUnk4B0 = 0xBF800000;
    self->mUnk4B8 = 0xFFFFFFFF00000001;
    u64 v16 = At<u64>((void*)v7, 0x58);
    u64 m0;
    if (v16 == 0) {
        self->mUnk4C8 = 0x0;  // cold
        self->mUnk4D0 = 0x0;  // cold
        m0 = v7;  // cold
    } else {
        u64 v17 = At<u64>((void*)v16, 0x0);
        u64 v18 = At<u64>((void*)v17, 0x28);
        new ((u8*)self + 0x4C8) Result(((Result (*)(u64, void*, f32, f32))v18)(v16, (u8*)v7 + 0x58, t2, v15));
        u64 v19 = self->mUnk30;
        m0 = v19;
    }
    self->mUnk4D8 = 0xFFFFFFFFFFFFFFFF;
    At<u64>(self, 0x548) = 0xFFFFFFFF;
    self->mUnk4E8 = 0xBF800000BF800000;
    self->mUnk4F0 = 0xFFFFFFFF7F7FFFFF;
    At<u32>(self, 0x54F) = 0x0;
    self->mUnk4E0 = 0xFFFFFFFF;
    self->mUnk4F8 = 0xFFFFFFFFFFFFFFFF;
    At<u64>(self, 0x553) = 0x100000100000001;
    At<u64>(self, 0x55B) = 0x0;
    At<u16>(self, 0x563) = 0x0;
    self->mUnk514 = 0x0;
    self->mUnk52C = 0x0;
    self->mUnk544 = 0x0;
    At<u32>(self, 0x565) = 0x10001;
    Pair2 p2 = Fn_memset((u8*)self + 0x570, 0x0, 0x80);
    u64 r2 = p2.x;
    u64 y2 = p2.y;
    u32 v20 = At<u32>((void*)m0, 0x48);
    u32 v21 = At<u32>(self, 0xF4);
    u32 m14;
    u64 m15;
    u64 m12;
    if (v21 >= v20) {
        m14 = v20;
        m15 = m0;
        m12 = y2;
    } else {
        u64 t3 = (u64)(s32)v20;
        u64 t4 = (u64)(t3 << 4);
        u64 r3 = Fn__ZnamPKcPv(t4, G_71013B3A56, 0x0);
        u64 v22 = self->mUnkF8;
        u64 v23 = (u64)(s32)At<u32>(self, 0xF0);
        u64 m8;
        if ((u32)v23 != 0) {
            u64 t5 = (u64)(v22 + (v23 << 4));  // cold
            u64 v24 = (u64)Got_7101822E08;  // cold
            u64 l0 = v22;  // cold
            u64 l1 = r3;  // cold
            for (;;) {  // cold
                u64 v25 = At<u64>((void*)l0, 0x0);  // cold
                At<u64>((void*)l1, 0x0) = v25;  // cold
                u64 v26 = At<u64>((void*)l0, 0x8);  // cold
                At<u64>((void*)l1, 0x8) = v26;  // cold
                At<u64>((void*)l0, 0x0) = 0x0;  // cold
                At<u64>((void*)l0, 0x8) = v24;  // cold
                __atomic_add_fetch((u32*)((u8*)v24 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                if ((u64)((u64)l0 + 0x10) != t5) {  // cold
                    u64 nl0 = (u64)((u64)l0 + 0x10);  // cold
                    u64 nl1 = (u64)((u64)l1 + 0x10);  // cold
                    l0 = nl0;  // cold
                    l1 = nl1;  // cold
                    continue;
                } else {
                    break;
                }
            }
            u64 v27 = self->mUnkF8;  // cold
            u64 v28 = (u64)(s32)At<u32>(self, 0xF0);  // cold
            u64 m7;  // cold
            if ((u32)v28 == 0) {  // cold
                m7 = v27;  // cold
            } else {
                u64 t10 = (u64)(v27 + (v28 << 4));  // cold
                u64 l2 = v27;  // cold
                for (;;) {  // cold
                    u64 v29 = At<u64>((void*)l2, 0x8);  // cold
                    u32 m6;  // cold
                    u32 t12 = __atomic_sub_fetch((u32*)((u8*)v29 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                    m6 = t12;  // cold
                    if (!((s32)m6 > (s32)0x0u)) {  // cold
                        u64 v30 = At<u64>((void*)l2, 0x8);  // cold
                        u64 v31 = At<u64>((void*)v30, 0x0);  // cold
                        u64 v32 = At<u64>((void*)v31, 0x8);  // cold
                        ((void (*)(u64, u64))v32)(v30, l2);  // cold
                    }
                    if ((u64)((u64)l2 + 0x10) != t10) {  // cold
                        l2 = (u64)((u64)l2 + 0x10);  // cold
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v33 = self->mUnkF8;  // cold
                m7 = v33;  // cold
            }
            m8 = m7;  // cold
        } else {
            m8 = v22;
        }
        u64 m11;
        if (m8 != 0) {
            u64 v34 = At<u64>(G_710182C348, 0x10);  // cold
            u64 v35 = At<u64>(G_710182C348, 0);  // cold
            u64 t15 = (u64)(m8 - v35);  // cold
            u64 t16 = (u64)(t15 >> 17);  // cold
            u64 t17 = (u64)(t16 & 0x7FFFFFFFFFF8ull);  // cold
            u64 t18 = (u64)((u8*)v34) + t17;  // cold
            u64 v36 = At<u64>((void*)t18, 0x0);  // cold
            u64 v37 = At<u64>(G_710182C348, 0x20);  // cold
            u64 t19 = (u64)((v36 == 0x0ull) ? v37 : v36);  // cold
            u64 m10;  // cold
            if (t19 == 0) {  // cold
                m10 = m8;  // cold
            } else {
                u64 v38 = At<u64>((void*)t19, 0x0);  // cold
                u64 v39 = At<u64>((void*)v38, 0x30);  // cold
                Pair2 p5 = ((Pair2 (*)(u64, u64))v39)(t19, m8);  // cold
                u64 r5 = p5.x;  // cold
                u64 y5 = p5.y;  // cold
                m10 = y5;  // cold
            }
            m11 = m10;  // cold
        } else {
            m11 = m8;
        }
        u64 v40 = self->mUnk30;
        self->mUnkF8 = r3;
        At<u32>(self, 0xF4) = v20;
        u32 v41 = At<u32>((void*)v40, 0x48);
        m14 = v41;
        m15 = v40;
        m12 = m11;
    }
    if (!(m14 == 0)) {
        u64 v42 = At<u64>((void*)m15, 0x50);
        u64 t20 = (u64)(v42 + ((u64)(s32)m14 << 4));
        u64 l3 = m12;
        u64 l4 = v42;
        for (;;) {
            u64 v43 = At<u64>((void*)l4, 0x0);
            u64 v44 = At<u64>((void*)l4, 0x8);
            At<u64>(frame, 0x10) = v43;
            At<u64>(frame, 0x18) = v44;
            __atomic_add_fetch((u32*)((u8*)v44 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u64 v45 = At<u64>(frame, 0x10);
            u32 m37;
            u64 m38;
            u64 m36;
            if (v45 == 0) {
                At<u8>(frame, 0x0) = 0x0;  // cold
                At<u64>(frame, 0x8) = 0x0;  // cold
                u64 m19;  // cold
                for (;;) {  // cold
                    u64 v46 = (u64)Got_7101822E08;  // cold
                    u32 t25 = __atomic_load_n((u32*)((u8*)v46 + 0x8), __ATOMIC_ACQUIRE);  // cold
                    u32 t26 = (u32)(t25 + 0x1u);  // cold
                    u32 t27 = t25;  // cold
                    u32 t28 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v46 + 0x8), &t27, t26, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);  // cold
                    if (t28 != 0) {  // cold
                        continue;
                    } else {
                        m19 = v46;  // cold
                        break;
                    }
                }
                m37 = 0x1;  // cold
                m38 = 0x0;  // cold
                m36 = m19;  // cold
            } else {
                u64 v47 = At<u64>((void*)v45, 0x0);
                u64 v48 = At<u64>((void*)v47, 0x28);
                new ((frame + 0x0)) Result(((Result (*)(u64, void*))v48)(v45, (frame + 0x10)));
                u32 v49 = (u32)At<u8>(frame, 0x0);
                u32 m34;
                u64 m35;
                u64 m33;
                if (v49 == 0) {
                    u64 m23;  // cold
                    for (;;) {  // cold
                        u64 v50 = (u64)Got_7101822E08;  // cold
                        u32 t29 = __atomic_load_n((u32*)((u8*)v50 + 0x8), __ATOMIC_ACQUIRE);  // cold
                        u32 t30 = (u32)(t29 + 0x1u);  // cold
                        u32 t31 = t29;  // cold
                        u32 t32 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v50 + 0x8), &t31, t30, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);  // cold
                        if (t32 != 0) {  // cold
                            continue;
                        } else {
                            m23 = v50;  // cold
                            break;
                        }
                    }
                    m34 = 0x1;  // cold
                    m35 = 0x0;  // cold
                    m33 = m23;  // cold
                } else {
                    u64 v51 = At<u64>(frame, 0x8);
                    At<u8>(frame, 0x0) = 0x0;
                    u32 m31;
                    u64 m32;
                    u64 m30;
                    if (v51 == 0) {
                        u64 m27;  // cold
                        for (;;) {  // cold
                            u64 v52 = (u64)Got_7101822E08;  // cold
                            u32 t33 = __atomic_load_n((u32*)((u8*)v52 + 0x8), __ATOMIC_ACQUIRE);  // cold
                            u32 t34 = (u32)(t33 + 0x1u);  // cold
                            u32 t35 = t33;  // cold
                            u32 t36 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v52 + 0x8), &t35, t34, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);  // cold
                            if (t36 != 0) {  // cold
                                continue;
                            } else {
                                m27 = v52;  // cold
                                break;
                            }
                        }
                        m31 = 0x1;  // cold
                        m32 = 0x0;  // cold
                        m30 = m27;  // cold
                    } else {
                        u64 r7 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
                        At<u32>((void*)r7, 0x8) = 0x1;
                        At<void*>((void*)r7, 0x0) = G_71017CC728;
                        At<u64>((void*)r7, 0x10) = v51;
                        m31 = 0x0;
                        m32 = v51;
                        m30 = r7;
                    }
                    m34 = m31;
                    m35 = m32;
                    m33 = m30;
                }
                m37 = m34;
                m38 = m35;
                m36 = m33;
            }
            u32 v53 = (u32)At<u8>(frame, 0x0);
            if (v53 != 0) {
                u64 v54 = At<u64>(frame, 0x8);  // cold
                if (!(v54 == 0)) {  // cold
                    u64 v55 = At<u64>((void*)v54, 0x0);  // cold
                    u64 v56 = At<u64>((void*)v55, 0x8);  // cold
                    ((void (*)(u64, u64))v56)(v54, JUNK_X(1));  // cold
                }
            }
            if (!(((m37 >> 0) & 1) != 0)) {
                u32 v57 = At<u32>(self, 0xF0);
                u32 v58 = At<u32>(self, 0xF4);
                u32 m40;
                if ((s32)v57 >= (s32)v58) {
                    u32 t37 = (u32)(v58 << 1);  // cold
                    u32 t38 = (u32)((v58 == 0x0u) ? 0x4u : t37);  // cold
                    u64 t39 = (u64)(s32)t38;  // cold
                    Fn_710079D378((u8*)self + 0xF0, t39);  // cold
                    u32 v59 = At<u32>(self, 0xF0);  // cold
                    m40 = v59;  // cold
                } else {
                    m40 = v57;
                }
                u64 v60 = self->mUnkF8;
                u32 t40 = (u32)(m40 + 0x1u);
                At<u32>(self, 0xF0) = t40;
                u64 t41 = (u64)(v60 + ((u64)(s32)m40 << 4));
                At<u64>((void*)t41, 0x0) = m38;
                At<u64>((void*)t41, 0x8) = m36;
                __atomic_add_fetch((u32*)((u8*)m36 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            }
            u32 m44;
            u32 t47 = __atomic_sub_fetch((u32*)((u8*)m36 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m44 = t47;
            if (!((s32)m44 > (s32)0x0u)) {
                u64 v61 = At<u64>((void*)m36, 0x0);
                u64 v62 = At<u64>((void*)v61, 0x8);
                ((void (*)(u64, u64))v62)(m36, JUNK_X(1));
            }
            u64 v63 = At<u64>(frame, 0x18);
            u32 m46;
            u32 t51 = __atomic_sub_fetch((u32*)((u8*)v63 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m46 = t51;
            if ((s32)m46 <= (s32)0x0u) {
                u64 v64 = At<u64>(frame, 0x18);
                u64 v65 = At<u64>((void*)v64, 0x0);
                u64 v66 = At<u64>((void*)v65, 0x8);
                ((void (*)(u64, u64))v66)(v64, JUNK_X(1));
            }
            if ((u64)((u64)l4 + 0x10) != t20) {
                l4 = (u64)((u64)l4 + 0x10);
                continue;
            } else {
                break;
            }
        }
    }
}
