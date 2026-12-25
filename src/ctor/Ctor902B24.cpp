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

extern u8 G_710019CBE8[] __asm__("g_710019CBE8");
extern u8 G_71001C7190[] __asm__("g_71001C7190");
extern u8 G_7100953870[] __asm__("g_7100953870");
extern u8 G_71011DF63C[] __asm__("g_71011DF63C");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013B412E[] __asm__("g_71013B412E");  // "DecalEffectProxy"
extern u8 G_71018071E8[] __asm__("g_71018071E8");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_71019C6000[] __asm__("g_71019C6000");
extern u64 G_71019C6E70 __asm__("g_71019C6E70");
u64 Fn_7100361788(u64) __asm__("Fn_7100361788");
void Fn_710061B5EC(void*) __asm__("Fn_710061B5EC") NOCAPTURE;
Result Fn_710068308C(void*, void*) __asm__("Fn_710068308C") NOCAPTURE;
void Fn_7100903118(u64) __asm__("Fn_7100903118");
void Fn_710090311C(u64) __asm__("Fn_710090311C");
void Fn_71009031A0(u64) __asm__("Fn_71009031A0");
void Fn_71009031E8(u64) __asm__("Fn_71009031E8");
u64 Fn_7100903264(void*, void*) __asm__("Fn_7100903264");
void Fn_71009032E4(void*, void*, u64) __asm__("Fn_71009032E4") NOCAPTURE;
void Fn_71009034D4(u64) __asm__("Fn_71009034D4");
void Fn_71009037B0(u64) __asm__("Fn_71009037B0");
void Fn_7100903F0C(void*) __asm__("Fn_7100903F0C");
void Fn_7100904108(void*, u64) __asm__("Fn_7100904108");
u64 Fn_710090418C(u64) __asm__("Fn_710090418C");
Result Fn_AddCallback03E028(void*, void*) __asm__("_Z17AddCallback03E028P12CallbackListRK14InlineCallback") NOCAPTURE;
u64 Fn_AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");
void Fn_Init903224(u64) __asm__("_Z10Init903224P9Obj903224");
void Fn_Init9034FC(u64, u64) __asm__("_Z10Init9034FCP9Obj9034FCm");
void Fn_Init903BD0(u64, void*) __asm__("_Z10Init903BD0P9Obj903BD0Ph");
void Fn_Owner903128_Init(void*) __asm__("_ZN11Owner9031284InitEv");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj902B24 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u8 mPad58[0x60];
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    u32 mUnkC8;  // 0xC8
    u8 mPadCC[0x64];
    u64 mUnk130;  // 0x130
    u64 mUnk138;  // 0x138
    u64 mUnk140;  // 0x140
    u64 mUnk148;  // 0x148
    u64 mUnk150;  // 0x150
    u32 mUnk158;  // 0x158
    u8 mPad15C[0xE0];
    u32 mUnk23C;  // 0x23C
    u32 mUnk240;  // 0x240
    u8 mPad244[0x4];
    u64 mUnk248;  // 0x248
    u8 mUnk250;  // 0x250
    u8 mPad251[0x33];
    u32 mUnk284;  // 0x284
    u64 mUnk288;  // 0x288
    u16 mUnk290;  // 0x290
    u8 mUnk292;  // 0x292
    u8 mPad293[0x5];
    u64 mUnk298;  // 0x298
    u64 mUnk2A0;  // 0x2A0
    u32 mUnk2A8;  // 0x2A8
    u8 mPad2AC[0x4B8];
    u32 mUnk764;  // 0x764
    u64 mUnk768;  // 0x768
    u64 mUnk770;  // 0x770
    u64 mUnk778;  // 0x778
    u64 mUnk780;  // 0x780
    u64 mUnk788;  // 0x788
    u64 mUnk790;  // 0x790
    u64 mUnk798;  // 0x798
    u64 mUnk7A0;  // 0x7A0
    u64 mUnk7A8;  // 0x7A8
    u64 mUnk7B0;  // 0x7B0
    u8 mPad7B8[0x70];
    u64 mUnk828;  // 0x828
    u64 mUnk830;  // 0x830
    u64 mUnk838;  // 0x838
    u64 mUnk840;  // 0x840
    u64 mUnk848;  // 0x848
    u64 mUnk850;  // 0x850
};

u64 Init902B24(Obj902B24* self, u8* a1);

// 0x7100902B24
u64 Init902B24(Obj902B24* self, u8* a1) {
    alignas(16) u8 frame[0x30];
    self->mUnk30 = 0x0;
    self->mUnk38 = 0x0;
    self->mUnk20 = 0x0;
    self->mUnk28 = 0x0;
    self->mUnk50 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk10 = 0x0;
    self->mUnk18 = 0x0;
    self->mUnk00 = 0x0;
    self->mUnk08 = 0x0;
    self->mUnk40 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk48 = 0xFFFFFFFFFFFFFFFF;
    Fn_memset((u8*)self + 0x58, 0x0, 0x5D);
    self->mUnk23C = 0x0;
    self->mUnkC8 = 0xFFFFFFFF;
    self->mUnkB8 = 0xFFFFFFFFFFFFFFFF;
    self->mUnkC0 = 0xFFFFFFFF00000000;
    self->mUnk150 = 0x0;
    self->mUnk158 = 0x0;
    self->mUnk130 = 0x0;
    self->mUnk138 = 0x0;
    self->mUnk140 = 0x0;
    self->mUnk148 = 0x0;
    Fn_memset((u8*)self + 0xCC, 0x0, 0x60);
    self->mUnk240 = 0xFFFFFFFF;
    self->mUnk248 = 0x40000000;
    At<u64>(self, 0x254) = 0x0;
    At<u64>(self, 0x25C) = 0x3F80000000000000;
    At<u64>(self, 0x264) = 0x0;
    At<u64>(self, 0x26C) = 0x0;
    At<u64>(self, 0x274) = 0x0;
    At<u64>(self, 0x27C) = 0x0;
    self->mUnk250 = 0x0;
    self->mUnk284 = 0x0;
    self->mUnk288 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk290 = 0x0;
    self->mUnk292 = 0x0;
    self->mUnk298 = 0x0;
    self->mUnk2A0 = 0x0;
    self->mUnk2A8 = 0xFFFFFFFF;
    Fn_memset((u8*)self + 0x2B0, 0x0, 0x3F0);
    Fn_7100903F0C((u8*)self + 0x2B0);
    Fn_memset((u8*)self + 0x6A0, 0x0, 0xA8);
    self->mUnk764 = 0x0;
    At<u64>(self, 0x74C) = 0x0;
    At<u64>(self, 0x754) = 0x0;
    At<u64>(self, 0x75C) = 0x0;
    u64 r5 = Fn__ZnwmPKcPv(0x160, G_71013B3A56, 0x0);
    Fn_Init903224(r5);
    self->mUnk768 = r5;
    u64 r7 = Fn__ZnwmPKcPv(0x50, G_71013B3A56, 0x0);
    Fn_Init903BD0(r7, a1);
    self->mUnk770 = r7;
    self->mUnk778 = 0x0;
    self->mUnk780 = 0x0;
    self->mUnk788 = 0x0;
    u64 r9 = Fn__ZnwmPKcPv(0x4, G_71013B3A56, 0x0);
    Fn_710090311C(r9);
    self->mUnk790 = r9;
    self->mUnk798 = 0x0;
    u64 r11 = Fn__ZnwmPKcPv(0x50, G_71013B3A56, 0x0);
    Fn_71009031E8(r11);
    self->mUnk7A0 = r11;
    u64 r13 = Fn__ZnwmPKcPv(0x910, G_71013B3A56, 0x0);
    Fn_7100903118(r13);
    self->mUnk7A8 = r13;
    u64 r15 = Fn__ZnwmPKcPv(0x138, G_71013B3A56, 0x0);
    u64 v0 = At<u64>(a1, 0x6F0260);
    Fn_Init9034FC(r15, v0);
    self->mUnk7B0 = r15;
    Fn_Owner903128_Init((u8*)self + 0x7B8);
    self->mUnk830 = 0x0;
    self->mUnk828 = 0x0;
    u64 v1 = (u64)Got_7101822E08;
    self->mUnk838 = v1;
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 r18 = Fn__ZnwmPKcPv(0x140, G_71013B3A56, 0x0);
    Fn_71009037B0(r18);
    self->mUnk840 = r18;
    u64 r20 = Fn__ZnwmPKcPv(0x30, G_71013B3A56, 0x0);
    Fn_71009031A0(r20);
    self->mUnk848 = r20;
    u64 r22 = Fn__ZnwmPKcPv(0x1, G_71013B3A56, 0x0);
    self->mUnk850 = r22;
    u64 v2 = At<u64>(a1, 0x30);
    At<void*>(frame, 0x10) = self;
    At<void*>(frame, 0x18) = G_71011DF63C;
    At<u64>(frame, 0x20) = 0x0;
    At<u64>(frame, 0x28) = 0x0;
    new ((frame + 0x0)) Result(Fn_AddCallback03E028((u8*)v2 + 0x18, (frame + 0x10)));
    u64 v3 = At<u64>(frame, 0x0);
    At<u64>(frame, 0x0) = 0x0;
    u64 v4 = self->mUnk00;
    if (v4 != v3) {
        self->mUnk00 = v3;  // cold
        if (!(v4 == 0)) {  // cold
            u64 v5 = At<u64>((void*)v4, 0x0);  // cold
            u64 v6 = At<u64>((void*)v5, 0x8);  // cold
            ((void (*)(u64))v6)(v4);  // cold
            u64 v7 = At<u64>(frame, 0x0);  // cold
            if (!(v7 == 0)) {  // cold
                At<u64>(frame, 0x0) = 0x0;  // cold
                u64 v8 = At<u64>((void*)v7, 0x0);  // cold
                u64 v9 = At<u64>((void*)v8, 0x8);  // cold
                ((void (*)(u64))v9)(v7);  // cold
            }
        }
    }
    u64 v10 = At<u64>(a1, 0x30);
    At<void*>(frame, 0x10) = self;
    At<void*>(frame, 0x18) = G_71001C7190;
    At<u64>(frame, 0x20) = 0x0;
    At<u64>(frame, 0x28) = 0x0;
    new ((frame + 0x0)) Result(Fn_AddCallback03E028((u8*)v10 + 0x60, (frame + 0x10)));
    u64 v11 = At<u64>(frame, 0x0);
    At<u64>(frame, 0x0) = 0x0;
    u64 v12 = self->mUnk08;
    if (v12 != v11) {
        self->mUnk08 = v11;  // warm 1
        if (!(v12 == 0)) {  // warm 1
            u64 v13 = At<u64>((void*)v12, 0x0);  // warm 1
            u64 v14 = At<u64>((void*)v13, 0x8);  // warm 1
            ((void (*)(u64))v14)(v12);  // warm 1
            u64 v15 = At<u64>(frame, 0x0);  // warm 1
            if (!(v15 == 0)) {  // warm 1
                At<u64>(frame, 0x0) = 0x0;  // warm 1
                u64 v16 = At<u64>((void*)v15, 0x0);  // warm 1
                u64 v17 = At<u64>((void*)v16, 0x8);  // warm 1
                ((void (*)(u64))v17)(v15);  // warm 1
            }
        }
    }
    u64 v18 = At<u64>(a1, 0x30);
    At<void*>(frame, 0x10) = self;
    At<void*>(frame, 0x18) = G_710019CBE8;
    At<u64>(frame, 0x20) = 0x0;
    At<u64>(frame, 0x28) = 0x0;
    new ((frame + 0x0)) Result(Fn_AddCallback03E028((u8*)v18 + 0x78, (frame + 0x10)));
    u64 v19 = At<u64>(frame, 0x0);
    At<u64>(frame, 0x0) = 0x0;
    u64 v20 = self->mUnk10;
    if (v20 != v19) {
        self->mUnk10 = v19;  // warm 2
        if (!(v20 == 0)) {  // warm 2
            u64 v21 = At<u64>((void*)v20, 0x0);  // warm 2
            u64 v22 = At<u64>((void*)v21, 0x8);  // warm 2
            ((void (*)(u64))v22)(v20);  // warm 2
            u64 v23 = At<u64>(frame, 0x0);  // warm 2
            if (!(v23 == 0)) {  // warm 2
                At<u64>(frame, 0x0) = 0x0;  // warm 2
                u64 v24 = At<u64>((void*)v23, 0x0);  // warm 2
                u64 v25 = At<u64>((void*)v24, 0x8);  // warm 2
                ((void (*)(u64))v25)(v23);  // warm 2
            }
        }
    }
    u64 v26 = At<u64>(a1, 0x30);
    At<void*>(frame, 0x10) = self;
    At<void*>(frame, 0x18) = G_7100953870;
    At<u64>(frame, 0x20) = 0x0;
    At<u64>(frame, 0x28) = 0x0;
    new ((frame + 0x0)) Result(Fn_710068308C((u8*)v26 + 0xA8, (frame + 0x10)));
    u64 v27 = At<u64>(frame, 0x0);
    At<u64>(frame, 0x0) = 0x0;
    u64 v28 = self->mUnk18;
    if (v28 != v27) {
        self->mUnk18 = v27;  // warm 3
        if (!(v28 == 0)) {  // warm 3
            u64 v29 = At<u64>((void*)v28, 0x0);  // warm 3
            u64 v30 = At<u64>((void*)v29, 0x8);  // warm 3
            ((void (*)(u64))v30)(v28);  // warm 3
            u64 v31 = At<u64>(frame, 0x0);  // warm 3
            if (!(v31 == 0)) {  // warm 3
                At<u64>(frame, 0x0) = 0x0;  // warm 3
                u64 v32 = At<u64>((void*)v31, 0x0);  // warm 3
                u64 v33 = At<u64>((void*)v32, 0x8);  // warm 3
                ((void (*)(u64))v33)(v31);  // warm 3
            }
        }
    }
    u64 r35 = Fn_7100903264((u8*)self + 0x7B8, a1);
    u64 v34 = G_71019C6E70;
    u64 m78;
    if (v34 == 0) {
        m78 = r35;
    } else {
        u32 v35 = At<u32>(a1, 0x8);
        u64 m68;
        if (v35 == 0x1u) {
            u64 v36 = At<u64>(a1, 0x6F0280);  // warm 4
            u64 r36 = Fn_7100361788(v36);  // warm 4
            u64 v37 = At<u64>((void*)r36, 0x0);  // warm 4
            u64 v38 = At<u64>((void*)r36, 0x8);  // warm 4
            At<u64>(frame, 0x10) = v37;  // warm 4
            At<u64>(frame, 0x18) = v38;  // warm 4
            __atomic_add_fetch((u32*)((u8*)v38 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 4
            u64 v39 = G_71019C6E70;  // warm 4
            Fn_71009032E4((frame + 0x0), G_71013B412E, 0x0);  // warm 4
            u64 r38 = ((u64 (*)(void*, u64, u32, void*))v39)((frame + 0x10), 0x1, 0x0, (frame + 0x0));  // warm 4
            Fn_710061B5EC((frame + 0x0));  // warm 4
            u64 m40;  // warm 4
            if (r38 == 0) {  // warm 4
                __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 4
                m40 = v1;  // warm 4
            } else {
                u64 r40 = Fn_AllocGameMemory(0x18, 0x1, 0x6, 0x0);  // warm 5
                At<u32>((void*)r40, 0x8) = 0x1;  // warm 5
                At<void*>((void*)r40, 0x0) = G_71018071E8;  // warm 5
                At<u64>((void*)r40, 0x10) = r38;  // warm 5
                m40 = r40;  // warm 5
            }
            u64 v40 = self->mUnk830;  // warm 6
            u64 m50;  // warm 6
            if (v40 == r38) {  // warm 6
                m50 = m40;  // warm 6
            } else {
                u64 v41 = self->mUnk838;  // warm 7
                u32 m43;  // warm 7
                u32 t13 = __atomic_sub_fetch((u32*)((u8*)v41 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 7
                m43 = t13;  // warm 7
                if ((s32)m43 <= (s32)0x0u) {  // warm 7
                    u64 v42 = self->mUnk838;  // warm 7
                    u64 v43 = At<u64>((void*)v42, 0x0);  // warm 7
                    u64 v44 = At<u64>((void*)v43, 0x8);  // warm 7
                    ((void (*)(u64))v44)(v42);  // warm 7
                }
                self->mUnk830 = r38;  // warm 8
                self->mUnk838 = m40;  // warm 8
                __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 8
                m50 = v1;  // warm 8
            }
            u32 m53;  // warm 9
            u32 t21 = __atomic_sub_fetch((u32*)((u8*)m50 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 9
            m53 = t21;  // warm 9
            if ((s32)m53 <= (s32)0x0u) {  // warm 9
                u64 v45 = At<u64>((void*)m50, 0x0);  // warm 9
                u64 v46 = At<u64>((void*)v45, 0x8);  // warm 9
                ((void (*)(u64))v46)(m50);  // warm 9
            }
            u64 r43 = Fn__ZnwmPKcPv(0x8330, G_71013B3A56, 0x0);  // warm 10
            Fn_71009034D4(r43);  // warm 10
            Fn_7100904108((u8*)self + 0x828, r43);  // warm 10
            u64 v47 = self->mUnk828;  // warm 10
            u64 r46 = Fn_710090418C(v47);  // warm 10
            u64 v48 = At<u64>(frame, 0x18);  // warm 10
            u32 m57;  // warm 10
            u32 t25 = __atomic_sub_fetch((u32*)((u8*)v48 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 10
            m57 = t25;  // warm 10
            u64 m62;  // warm 10
            if ((s32)m57 > (s32)0x0u) {  // warm 10
                m62 = r46;  // warm 10
            } else {
                u64 v49 = At<u64>(frame, 0x18);  // warm 11
                u64 v50 = At<u64>((void*)v49, 0x0);  // warm 11
                u64 v51 = At<u64>((void*)v50, 0x8);  // warm 11
                u64 r47 = ((u64 (*)(u64))v51)(v49);  // warm 11
                m62 = r47;  // warm 11
            }
            m68 = m62;  // warm 12
        } else {
            m68 = r35;
        }
        m78 = m68;
    }
    return m78;
}
