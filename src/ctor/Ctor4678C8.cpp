// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013CE3CC[] __asm__("g_71013CE3CC");
extern u8 G_71013CE3D4[] __asm__("g_71013CE3D4");
extern u8 G_7101403764[] __asm__("g_7101403764");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_710182FB28[] __asm__("g_710182FB28");
void Fn_7100057300(u64, void*, u32) __asm__("Fn_7100057300");
Result Fn_7100132070() __asm__("Fn_7100132070");
void Fn_71001357F0(u64, void*) __asm__("Fn_71001357F0");
void Fn_7100289924(u64, u64) __asm__("Fn_7100289924");
void Fn_7100289F00(u64, u64) __asm__("Fn_7100289F00");
void Fn_710028A00C(u64, u64) __asm__("Fn_710028A00C");
u64 Fn_7100468150(u64) __asm__("Fn_7100468150");
Result Fn_7100468160() __asm__("Fn_7100468160");
void Fn_710046819C(void*) __asm__("Fn_710046819C");
Result Fn_7100468220(void*) __asm__("Fn_7100468220");
void Fn_71004683E0(u64, u64) __asm__("Fn_71004683E0");
Result Fn_7100468460(u64) __asm__("Fn_7100468460");
void Fn_71004684EC(u64, void*) __asm__("Fn_71004684EC");
Result Fn_71004686B0(void*) __asm__("Fn_71004686B0");
Result Fn_7100468760(void*, void*) __asm__("Fn_7100468760");
Result Fn_7100468830(void*) __asm__("Fn_7100468830");
Result Fn_7100468930(void*) __asm__("Fn_7100468930");
void Fn_7100469320(u64, u64, u64) __asm__("Fn_7100469320");
void Fn_710046A0C0(u64, u64) __asm__("Fn_710046A0C0");
void Fn_710082BBE4(u64) __asm__("Fn_710082BBE4");
void Fn_Init4682C0(u64) __asm__("_Z10Init4682C0P9Obj4682C0");
void Fn_Init468578(void*) __asm__("_Z10Init468578P9Obj468578");
Result Fn_Init469730(void*) __asm__("_Z10Init469730P9Obj469730");
Result Fn_Init469B90(void*) __asm__("_Z10Init469B90P9Obj469B90");
void Fn_ReserveHeapU64(u64, u64) __asm__("_Z14ReserveHeapU64P12PolicyVectorIm16HeapInlinePolicyEm");
void Fn_SharedRef848A90_Assign(u64, u64) __asm__("_ZN15SharedRef848A906AssignERKS_");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");
void Fn_memset(u64, int, u64) __asm__("memset");

struct Obj4678C8 {
    u8 mPad0[0x60];
    u8 mUnk60;  // 0x60
    u8 mPad61[0x7];
    u32 mUnk68;  // 0x68
    u8 mPad6C[0x64];
    u8 mUnkD0;  // 0xD0
    u8 mPadD1[0x7];
    u32 mUnkD8;  // 0xD8
    u8 mPadDC[0x64];
    u8 mUnk140;  // 0x140
    u8 mPad141[0x7];
    u32 mUnk148;  // 0x148
    u8 mPad14C[0x4];
    u64 mUnk150;  // 0x150
    u8 mPad158[0x8];
    u64 mUnk160;  // 0x160
    u64 mUnk168;  // 0x168
    u8 mPad170[0x8];
    u64 mUnk178;  // 0x178
    u64 mUnk180;  // 0x180
    u64 mUnk188;  // 0x188
    u64 mUnk190;  // 0x190
    u64 mUnk198;  // 0x198
    u8 mPad1A0[0x8];
    u64 mUnk1A8;  // 0x1A8
    u8 mPad1B0[0x310];
    u64 mUnk4C0;  // 0x4C0
    u64 mUnk4C8;  // 0x4C8
    u64 mUnk4D0;  // 0x4D0
    u32 mUnk4D8;  // 0x4D8
    u8 mPad4DC[0x4];
    u64 mUnk4E0;  // 0x4E0
    u64 mUnk4E8;  // 0x4E8
    u32 mUnk4F0;  // 0x4F0
    u8 mPad4F4[0x4];
    u64 mUnk4F8;  // 0x4F8
    u64 mUnk500;  // 0x500
    u32 mUnk508;  // 0x508
    u8 mPad50C[0x4];
    u64 mUnk510;  // 0x510
    u64 mUnk518;  // 0x518
    u32 mUnk520;  // 0x520
    u8 mPad524[0x4];
    u64 mUnk528;  // 0x528
    u64 mUnk530;  // 0x530
    u32 mUnk538;  // 0x538
    u8 mPad53C[0x4];
    u64 mUnk540;  // 0x540
    u64 mUnk548;  // 0x548
    u64 mUnk550;  // 0x550
    u64 mUnk558;  // 0x558
    u32 mUnk560;  // 0x560
    u8 mPad564[0x18];
    u32 mUnk57C;  // 0x57C
    u64 mUnk580;  // 0x580
    u64 mUnk588;  // 0x588
    u8 mPad590[0x90];
    u8 mUnk620;  // 0x620
    u8 mPad621[0x67];
    u8 mUnk688;  // 0x688
    u8 mPad689[0x2F];
    u8 mUnk6B8;  // 0x6B8
    u8 mPad6B9[0x67];
    u8 mUnk720;  // 0x720
    u8 mPad721[0x67];
    u8 mUnk788;  // 0x788
    u8 mPad789[0x2F];
    u8 mUnk7B8;  // 0x7B8
    u8 mPad7B9[0x67];
    u8 mUnk820;  // 0x820
    u8 mPad821[0x2F];
    u8 mUnk850;  // 0x850
    u8 mPad851[0x67];
    u8 mUnk8B8;  // 0x8B8
    u8 mPad8B9[0x2F];
    u8 mUnk8E8;  // 0x8E8
    u8 mPad8E9[0x67];
    u8 mUnk950;  // 0x950
    u8 mPad951[0x607];
    u8 mUnkF58;  // 0xF58
    u8 mPadF59[0x7];
    u64 mUnkF60;  // 0xF60
    u64 mUnkF68;  // 0xF68
    u64 mUnkF70;  // 0xF70
    u8 mPadF78[0x18];
    u8 mUnkF90;  // 0xF90
    u8 mPadF91[0x7];
    u64 mUnkF98;  // 0xF98
    u64 mUnkFA0;  // 0xFA0
    u8 mPadFA8[0x90];
    u64 mUnk1038;  // 0x1038
    u64 mUnk1040;  // 0x1040
    u64 mUnk1048;  // 0x1048
    u64 mUnk1050;  // 0x1050
    u64 mUnk1058;  // 0x1058
    u64 mUnk1060;  // 0x1060
    u8 mPad1068[0x278];
    u64 mUnk12E0;  // 0x12E0
    u32 mUnk12E8;  // 0x12E8
    u8 mPad12EC[0x18];
    u32 mUnk1304;  // 0x1304
    u8 mPad1308[0x8];
    u64 mUnk1310;  // 0x1310
    u64 mUnk1318;  // 0x1318
    u64 mUnk1320;  // 0x1320
    u32 mUnk1328;  // 0x1328
};

void Fn_71004678C8(Obj4678C8* self) __asm__("Fn_71004678C8");

// 0x71004678C8
void Fn_71004678C8(Obj4678C8* self) {
    alignas(16) u8 loc0[0x58];
    alignas(8) u8 loc58[0x78];
    self->mUnk60 = 0x0;
    self->mUnk68 = 0x0;
    self->mUnkD0 = 0x0;
    self->mUnkD8 = 0x0;
    self->mUnk140 = 0x0;
    self->mUnk148 = 0x0;
    At<void*>(loc0, 0x40) = (u8*)self + 0x70;
    At<void*>(loc0, 0x48) = (u8*)self + 0xE0;
    Fn_memset((u64)((u64)self + 0x150), 0x0, 0x60);
    Fn_Init468578((u8*)self + 0x1B0);
    self->mUnk4D8 = 0x0;
    self->mUnk4C0 = 0xFFFFFFFF;
    self->mUnk4C8 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk4D0 = 0xFFFFFFFFFFFFFFFF;
    At<u64>(self, 0x564) = 0xBF800000BF800000;
    At<u64>(self, 0x56C) = 0x0;
    At<u64>(self, 0x574) = 0x0;
    u64 v0 = At<u64>(G_71013CE3CC, 0);
    u64 v1 = At<u64>(G_71013CE3D4, 0);
    self->mUnk4E0 = 0x0;
    self->mUnk4E8 = 0x0;
    self->mUnk4F0 = 0x0;
    self->mUnk4F8 = 0x0;
    self->mUnk500 = 0x0;
    self->mUnk508 = 0x0;
    self->mUnk510 = 0x0;
    self->mUnk518 = 0x0;
    self->mUnk520 = 0x0;
    self->mUnk528 = 0x0;
    self->mUnk530 = 0x0;
    self->mUnk538 = 0x0;
    self->mUnk540 = 0x0;
    self->mUnk548 = 0x0;
    self->mUnk550 = 0x0;
    self->mUnk558 = 0x0;
    self->mUnk560 = 0x0;
    self->mUnk57C = 0x0;
    self->mUnk580 = v0;
    self->mUnk588 = v1;
    Fn_memcpy((u8*)self + 0x590, G_71013C0168, 0x30);
    self->mUnk620 = 0x0;
    At<void*>(loc0, 0x20) = (u8*)self + 0x5C0;
    At<void*>(loc0, 0x28) = (u8*)self + 0x790;
    self->mUnk688 = 0x0;
    self->mUnk6B8 = 0x0;
    self->mUnk720 = 0x0;
    self->mUnk788 = 0x0;
    self->mUnk7B8 = 0x0;
    self->mUnk820 = 0x0;
    self->mUnk850 = 0x0;
    self->mUnk8B8 = 0x0;
    self->mUnk8E8 = 0x0;
    self->mUnk950 = 0x0;
    self->mUnkF58 = 0x0;
    At<void*>(loc0, 0x30) = (u8*)self + 0x828;
    At<void*>(loc0, 0x38) = (u8*)self + 0x8C0;
    Fn_memset((u64)((u64)self + 0x958), 0x0, 0x5E8);
    self->mUnkF60 = 0x0;
    self->mUnkF70 = 0x3F8000003F800000;
    self->mUnkF68 = 0x0;
    self->mUnkF90 = 0x0;
    At<void*>(loc0, 0x50) = (u8*)self + 0xF98;
    self->mUnkF98 = 0x0;
    u64 v2 = (u64)Got_7101822E08;
    self->mUnkFA0 = v2;
    __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    self->mUnk1038 = 0x0;
    At<void*>(loc0, 0x8) = (u8*)self + 0x728;
    At<void*>(loc0, 0x10) = (u8*)self + 0x7C0;
    At<void*>(loc0, 0x18) = (u8*)self + 0x858;
    At<void*>(loc0, 0x0) = (u8*)self + 0x8F0;
    Fn_memset((u64)((u64)self + 0xFA8), 0x0, 0x89);
    self->mUnk1040 = v2;
    __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    self->mUnk1048 = 0x0;
    self->mUnk1050 = v2;
    __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    self->mUnk1058 = 0x0;
    self->mUnk1060 = v2;
    __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u64>(loc58, 0x0) = 0x1;
    u64 t16 = (u64)((u64)(u64)self + 0x1068ull);
    At<u32>(loc58, 0x8) = 0x1;
    Fn_71001357F0(t16, (loc58 + 0x0));
    self->mUnk1310 = 0x0;
    u64 t17 = (u64)((u64)(u64)self + 0x12E0ull);
    self->mUnk12E0 = 0xFFFFFFFF;
    At<u64>((void*)t17, 0xC) = 0x0;
    At<u64>((void*)t17, 0x14) = 0x0;
    At<u64>((void*)t17, 0x1C) = 0x3F8000003F800000;
    u64 t18 = (u64)(self) + 0x1304ull;
    At<u64>((void*)t18, 0x0) = 0xFFFFFFFF;
    u64 t19 = (u64)((u64)(u64)self + 0x1328ull);
    u64 t20 = (u64)((u64)(u64)self + 0x1330ull);
    self->mUnk12E8 = 0x3F800000;
    At<u32>(self, 0x130C) = 0x3F800000;
    self->mUnk1318 = 0x0;
    self->mUnk1320 = 0x3F8000003F800000;
    self->mUnk1328 = 0x0;
    At<u32>((void*)t19, 0x3) = 0x0;
    Fn_memset(t20, 0x0, 0x210);
    At<u64>(loc58, 0x0) = 0x0;
    At<u64>(loc58, 0x8) = 0xBF800000;
    new ((loc58 + 0x10)) Result(Fn_7100468760(G_7101403764, (loc58 + 0x0)));
    u64 v3 = At<u64>(loc58, 0x10);
    At<u64>(loc58, 0x10) = 0x0;
    u64 v4 = self->mUnk150;
    if ((u8*)v4 != (u8*)v3) {
        self->mUnk150 = v3;  // cold
        if (!(v4 == 0)) {  // cold
            u64 v5 = At<u64>((void*)v4, 0x0);  // cold
            u64 v6 = At<u64>((void*)v5, 0x8);  // cold
            ((void (*)(u64))v6)(v4);  // cold
            u64 v7 = At<u64>(loc58, 0x10);  // cold
            if (!(v7 == 0)) {  // cold
                At<u64>(loc58, 0x10) = 0x0;  // cold
                u64 v8 = At<u64>((void*)v7, 0x0);  // cold
                u64 v9 = At<u64>((void*)v8, 0x8);  // cold
                ((void (*)(u64))v9)(v7);  // cold
            }
        }
    }
    new ((loc58 + 0x0)) Result(Fn_7100468220(G_7101403764));
    u64 v10 = At<u64>(loc58, 0x0);
    At<u64>(loc58, 0x0) = 0x0;
    u64 v11 = self->mUnk160;
    if ((u8*)v11 != (u8*)v10) {
        self->mUnk160 = v10;  // cold
        if (!(v11 == 0)) {  // cold
            u64 v12 = At<u64>((void*)v11, 0x0);  // cold
            u64 v13 = At<u64>((void*)v12, 0x8);  // cold
            ((void (*)(u64))v13)(v11);  // cold
            u64 v14 = At<u64>(loc58, 0x0);  // cold
            if (!(v14 == 0)) {  // cold
                At<u64>(loc58, 0x0) = 0x0;  // cold
                u64 v15 = At<u64>((void*)v14, 0x0);  // cold
                u64 v16 = At<u64>((void*)v15, 0x8);  // cold
                ((void (*)(u64))v16)(v14);  // cold
            }
        }
    }
    new ((loc58 + 0x0)) Result(Fn_7100468220(G_7101403764));
    u64 v17 = At<u64>(loc58, 0x0);
    At<u64>(loc58, 0x0) = 0x0;
    u64 v18 = self->mUnk168;
    if ((u8*)v18 != (u8*)v17) {
        self->mUnk168 = v17;  // cold
        if (!(v18 == 0)) {  // cold
            u64 v19 = At<u64>((void*)v18, 0x0);  // cold
            u64 v20 = At<u64>((void*)v19, 0x8);  // cold
            ((void (*)(u64))v20)(v18);  // cold
            u64 v21 = At<u64>(loc58, 0x0);  // cold
            if (!(v21 == 0)) {  // cold
                At<u64>(loc58, 0x0) = 0x0;  // cold
                u64 v22 = At<u64>((void*)v21, 0x0);  // cold
                u64 v23 = At<u64>((void*)v22, 0x8);  // cold
                ((void (*)(u64))v23)(v21);  // cold
            }
        }
    }
    new ((loc58 + 0x0)) Result(Fn_71004686B0(G_7101403764));
    u64 v24 = At<u64>(loc58, 0x0);
    At<u64>(loc58, 0x0) = 0x0;
    u64 v25 = self->mUnk178;
    if ((u8*)v25 != (u8*)v24) {
        self->mUnk178 = v24;  // cold
        if (!(v25 == 0)) {  // cold
            u64 v26 = At<u64>((void*)v25, 0x0);  // cold
            u64 v27 = At<u64>((void*)v26, 0x8);  // cold
            ((void (*)(u64))v27)(v25);  // cold
            u64 v28 = At<u64>(loc58, 0x0);  // cold
            if (!(v28 == 0)) {  // cold
                At<u64>(loc58, 0x0) = 0x0;  // cold
                u64 v29 = At<u64>((void*)v28, 0x0);  // cold
                u64 v30 = At<u64>((void*)v29, 0x8);  // cold
                ((void (*)(u64))v30)(v28);  // cold
            }
        }
    }
    new ((loc58 + 0x0)) Result(Fn_7100468830(G_7101403764));
    u64 v31 = At<u64>(loc58, 0x0);
    At<u64>(loc58, 0x0) = 0x0;
    u64 v32 = self->mUnk180;
    if ((u8*)v32 != (u8*)v31) {
        self->mUnk180 = v31;  // cold
        if (!(v32 == 0)) {  // cold
            u64 v33 = At<u64>((void*)v32, 0x0);  // cold
            u64 v34 = At<u64>((void*)v33, 0x8);  // cold
            ((void (*)(u64))v34)(v32);  // cold
            u64 v35 = At<u64>(loc58, 0x0);  // cold
            if (!(v35 == 0)) {  // cold
                At<u64>(loc58, 0x0) = 0x0;  // cold
                u64 v36 = At<u64>((void*)v35, 0x0);  // cold
                u64 v37 = At<u64>((void*)v36, 0x8);  // cold
                ((void (*)(u64))v37)(v35);  // cold
            }
        }
    }
    new ((loc58 + 0x0)) Result(Fn_7100468930(G_7101403764));
    u64 v38 = At<u64>(loc58, 0x0);
    At<u64>(loc58, 0x0) = 0x0;
    u64 v39 = self->mUnk188;
    if ((u8*)v39 != (u8*)v38) {
        self->mUnk188 = v38;  // cold
        if (!(v39 == 0)) {  // cold
            u64 v40 = At<u64>((void*)v39, 0x0);  // cold
            u64 v41 = At<u64>((void*)v40, 0x8);  // cold
            ((void (*)(u64))v41)(v39);  // cold
            u64 v42 = At<u64>(loc58, 0x0);  // cold
            if (!(v42 == 0)) {  // cold
                At<u64>(loc58, 0x0) = 0x0;  // cold
                u64 v43 = At<u64>((void*)v42, 0x0);  // cold
                u64 v44 = At<u64>((void*)v43, 0x8);  // cold
                ((void (*)(u64))v44)(v42);  // cold
            }
        }
    }
    new ((loc58 + 0x0)) Result(Fn_Init469730(G_7101403764));
    u64 v45 = At<u64>(loc58, 0x0);
    At<u64>(loc58, 0x0) = 0x0;
    u64 v46 = self->mUnk190;
    if ((u8*)v46 != (u8*)v45) {
        self->mUnk190 = v45;  // cold
        if (!(v46 == 0)) {  // cold
            u64 v47 = At<u64>((void*)v46, 0x0);  // cold
            u64 v48 = At<u64>((void*)v47, 0x8);  // cold
            ((void (*)(u64))v48)(v46);  // cold
            u64 v49 = At<u64>(loc58, 0x0);  // cold
            if (!(v49 == 0)) {  // cold
                At<u64>(loc58, 0x0) = 0x0;  // cold
                u64 v50 = At<u64>((void*)v49, 0x0);  // cold
                u64 v51 = At<u64>((void*)v50, 0x8);  // cold
                ((void (*)(u64))v51)(v49);  // cold
            }
        }
    }
    u64 t21 = (u64)((u64)(u64)self + 0x1470ull);
    u64 t22 = (u64)((u64)(u64)self + 0x1430ull);
    u64 t23 = (u64)((u64)(u64)self + 0x1530ull);
    u64 t24 = (u64)((u64)(u64)self + 0x1538ull);
    u64 t25 = (u64)((u64)(u64)self + 0x14B0ull);
    u64 t26 = (u64)((u64)(u64)self + 0x14F0ull);
    u64 t27 = (u64)((u64)(u64)self + 0x1510ull);
    new ((loc58 + 0x0)) Result(Fn_Init469B90(G_7101403764));
    u64 v52 = At<u64>(loc58, 0x0);
    At<u64>(loc58, 0x0) = 0x0;
    u64 v53 = self->mUnk198;
    u64 m71;
    if ((u8*)v53 != (u8*)v52) {
        self->mUnk198 = v52;  // cold
        u64 m70;  // cold
        if (v53 == 0) {  // cold
            m70 = v53;  // cold
        } else {
            u64 v54 = At<u64>((void*)v53, 0x0);  // cold
            u64 v55 = At<u64>((void*)v54, 0x8);  // cold
            ((void (*)(u64))v55)(v53);  // cold
            u64 v56 = At<u64>(loc58, 0x0);  // cold
            u64 m68;  // cold
            if (v56 == 0) {  // cold
                m68 = v56;  // cold
            } else {
                At<u64>(loc58, 0x0) = 0x0;  // cold
                u64 v57 = At<u64>((void*)v56, 0x0);  // cold
                u64 v58 = At<u64>((void*)v57, 0x8);  // cold
                u64 r30 = ((u64 (*)(u64))v58)(v56);  // cold
                m68 = r30;  // cold
            }
            m70 = m68;  // cold
        }
        m71 = m70;  // cold
    } else {
        m71 = v53;
    }
    new ((loc58 + 0x0)) Result(Fn_7100468460(m71));
    u64 v59 = At<u64>(loc58, 0x0);
    At<u64>(loc58, 0x0) = 0x0;
    u64 v60 = self->mUnk1A8;
    if ((u8*)v60 != (u8*)v59) {
        self->mUnk1A8 = v59;  // cold
        if (!(v60 == 0)) {  // cold
            u64 v61 = At<u64>((void*)v60, 0x0);  // cold
            u64 v62 = At<u64>((void*)v61, 0x8);  // cold
            ((void (*)(u64))v62)(v60);  // cold
            u64 v63 = At<u64>(loc58, 0x0);  // cold
            if (!(v63 == 0)) {  // cold
                At<u64>(loc58, 0x0) = 0x0;  // cold
                u64 v64 = At<u64>((void*)v63, 0x0);  // cold
                u64 v65 = At<u64>((void*)v64, 0x8);  // cold
                ((void (*)(u64))v65)(v63);  // cold
            }
        }
    }
    Fn_7100289924(t22, 0x1);
    Fn_7100289924(t21, 0x1);
    Fn_7100289924(t25, 0x1);
    u64 t28 = (u64)((u64)(u64)self + 0x1520ull);
    Fn_ReserveHeapU64(t28, 0x1);
    Fn_710028A00C(t27, 0x1);
    Fn_7100289F00(t26, 0x1);
    new ((loc58 + 0x0)) Result(Fn_7100468160());
    Fn_71004684EC(t23, (loc58 + 0x0));
    Fn_710046819C((loc58 + 0x0));
    u64 r43 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
    Fn_710082BBE4(r43);
    Fn_71004683E0(t24, r43);
    u64 v66 = At<u64>(loc0, 0x20);
    Fn_7100057300(v66, G_71013C0168, 0x0);
    u64 v67 = At<u64>(loc0, 0x0);
    Fn_7100057300(v67, G_71013C0168, 0x1);
    u64 v68 = At<u64>(loc0, 0x28);
    u64 v69 = At<u64>(loc0, 0x8);
    Fn_710046A0C0(v68, v69);
    Fn_Init4682C0((u64)(u64)self);
    u64 v70 = At<u64>(loc0, 0x40);
    Fn_Init4682C0(v70);
    u64 v71 = At<u64>(loc0, 0x30);
    u64 v72 = At<u64>(loc0, 0x10);
    Fn_7100469320(v71, v72, 0x1);
    u64 v73 = At<u64>(loc0, 0x38);
    u64 v74 = At<u64>(loc0, 0x18);
    Fn_7100469320(v73, v74, 0x0);
    u64 v75 = At<u64>(loc0, 0x48);
    Fn_Init4682C0(v75);
    self->mUnk1304 = 0x2;
    At<u64>(self, 0x1308) = 0x3F80000000000000;
    self->mUnk1310 = 0xBF0000003F000000;
    self->mUnk1318 = 0x3F000000BF000000;
    self->mUnk1320 = 0x461C4000C61C4000;
    new ((loc58 + 0x0)) Result(Fn_7100132070());
    u64 v76 = self->mUnk1038;
    u64 v77 = At<u64>(loc58, 0x0);
    if (!((u8*)v76 == (u8*)v77)) {
        u64 v78 = self->mUnk1040;
        u32 m81;
        u32 t30 = __atomic_sub_fetch((u32*)((u8*)v78 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m81 = t30;
        if ((s32)m81 <= (s32)0x0u) {
            u64 v79 = self->mUnk1040;  // cold
            u64 v80 = At<u64>((void*)v79, 0x0);  // cold
            u64 v81 = At<u64>((void*)v80, 0x8);  // cold
            ((void (*)(u64))v81)(v79);  // cold
        }
        u64 v82 = At<u64>(loc58, 0x0);
        u64 v83 = At<u64>(loc58, 0x8);
        self->mUnk1038 = v82;
        self->mUnk1040 = v83;
        At<u64>(loc58, 0x0) = 0x0;
        At<u64>(loc58, 0x8) = v2;
        __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    }
    u64 v84 = At<u64>(loc58, 0x8);
    u32 m87;
    u32 t38 = __atomic_sub_fetch((u32*)((u8*)v84 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m87 = t38;
    if ((s32)m87 <= (s32)0x0u) {
        u64 v85 = At<u64>(loc58, 0x8);  // cold
        u64 v86 = At<u64>((void*)v85, 0x0);  // cold
        u64 v87 = At<u64>((void*)v86, 0x8);  // cold
        ((void (*)(u64))v87)(v85);  // cold
    }
    new ((loc58 + 0x0)) Result(Fn_7100132070());
    u64 v88 = self->mUnk1048;
    u64 v89 = At<u64>(loc58, 0x0);
    if (!((u8*)v88 == (u8*)v89)) {
        u64 v90 = self->mUnk1050;
        u32 m89;
        u32 t42 = __atomic_sub_fetch((u32*)((u8*)v90 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m89 = t42;
        if ((s32)m89 <= (s32)0x0u) {
            u64 v91 = self->mUnk1050;  // cold
            u64 v92 = At<u64>((void*)v91, 0x0);  // cold
            u64 v93 = At<u64>((void*)v92, 0x8);  // cold
            ((void (*)(u64))v93)(v91);  // cold
        }
        u64 v94 = At<u64>(loc58, 0x0);
        u64 v95 = At<u64>(loc58, 0x8);
        self->mUnk1048 = v94;
        self->mUnk1050 = v95;
        At<u64>(loc58, 0x0) = 0x0;
        At<u64>(loc58, 0x8) = v2;
        __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    }
    u64 v96 = At<u64>(loc58, 0x8);
    u32 m95;
    u32 t50 = __atomic_sub_fetch((u32*)((u8*)v96 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m95 = t50;
    if ((s32)m95 <= (s32)0x0u) {
        u64 v97 = At<u64>(loc58, 0x8);  // cold
        u64 v98 = At<u64>((void*)v97, 0x0);  // cold
        u64 v99 = At<u64>((void*)v98, 0x8);  // cold
        ((void (*)(u64))v99)(v97);  // cold
    }
    u64 v100 = At<u64>(G_710182FB28, 0);
    u64 r60 = Fn_7100468150(v100);
    u64 v101 = At<u64>(loc0, 0x50);
    Fn_SharedRef848A90_Assign(v101, r60);
}
