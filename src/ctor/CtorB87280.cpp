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

extern u8 G_7101785A18[] __asm__("g_7101785A18");
extern u8 G_7101822F28[] __asm__("g_7101822F28") __attribute__((aligned(8)));
extern u8 G_7101822F38[] __asm__("g_7101822F38") __attribute__((aligned(8)));
extern u8 G_7101822FB0[] __asm__("g_7101822FB0") __attribute__((aligned(8)));
extern u8 G_71018231E8[] __asm__("g_71018231E8") __attribute__((aligned(8)));
extern ENGINE_API u8 G_710182FB28[] __asm__("g_710182FB28");
void Fn_71001306E0(void*, void*, void*, u64, u64) __asm__("Fn_71001306E0");
void Fn_7100DA268C(void*) __asm__("Fn_7100DA268C");
void Fn_InitGuidSlotHandle108120(void*, u64, u64) __asm__("_Z24InitGuidSlotHandle108120P20GuidSlotHandle108120PK8Id108120j");
u64 Fn_fn_7100131530(u64) __asm__("fn_7100131530");

struct ObjB87280 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    u8 mUnk20;  // 0x20
    u8 mPad21[0x7];
    u64 mUnk28;  // 0x28
    u8 mUnk30;  // 0x30
    u8 mPad31[0xF];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u8 mPad50[0x8];
    void* mUnk58;  // 0x58
    u8 mPad60[0x8];
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    f32 mUnk78;  // 0x78
    f32 mUnk7C;  // 0x7C
    f32 mUnk80;  // 0x80
    u32 mUnk84;  // 0x84
    f32 mUnk88;  // 0x88
    f32 mUnk8C;  // 0x8C
    f32 mUnk90;  // 0x90
    f32 mUnk94;  // 0x94
    u64 mUnk98;  // 0x98
    u32 mUnkA0;  // 0xA0
    u8 mPadA4[0x10];
    f32 mUnkB4;  // 0xB4
    f32 mUnkB8;  // 0xB8
    f32 mUnkBC;  // 0xBC
    f32 mUnkC0;  // 0xC0
    f32 mUnkC4;  // 0xC4
    f32 mUnkC8;  // 0xC8
    f32 mUnkCC;  // 0xCC
    f32 mUnkD0;  // 0xD0
    f32 mUnkD4;  // 0xD4
    u8 mUnkD8;  // 0xD8
};

void InitB87280(ObjB87280* self, u8* a1, u64 a2, u8* a3, u64 a4);

// 0x7100B87280
void InitB87280(ObjB87280* self, u8* a1, u64 a2, u8* a3, u64 a4) {
    alignas(16) u8 frame[0xD0];
    u32 v0 = At<u32>(a3, 0x78);
    if (((v0 >> 10) & 1) != 0) {
        u64 v1 = At<u64>(a1, 0x0);  // cold
        u64 v2 = At<u64>((void*)v1, 0x28);  // cold
        new ((frame + 0x50)) Result(((Result (*)(void*))v2)(a1));  // cold
    } else {
        u64 v3 = At<u64>(a1, 0x0);
        u64 v4 = At<u64>((void*)v3, 0x20);
        new ((frame + 0x50)) Result(((Result (*)(void*, u64, u64, u64))v4)(a1, a2, a4, 0x1));
    }
    u32 v5 = At<u32>(frame, 0x78);
    At<u32>(frame, 0xC8) = v5;
    f32 v6 = At<f32>(frame, 0xAC);
    f32 v7 = At<f32>(frame, 0x58);
    f32 v8 = At<f32>(frame, 0x5C);
    u64 v9 = At<u64>(frame, 0x50);
    f32 v10 = At<f32>(frame, 0x60);
    f32 v11 = At<f32>(frame, 0x64);
    u64 v12 = At<u64>(frame, 0x70);
    f32 v13 = At<f32>(frame, 0x68);
    f32 v14 = At<f32>(frame, 0x6C);
    u64 v15 = At<u64>(frame, 0x7C);
    At<u64>(frame, 0xB0) = v15;
    f32 v16 = At<f32>(frame, 0x8C);
    f32 v17 = At<f32>(frame, 0x90);
    f32 v18 = At<f32>(frame, 0x94);
    f32 v19 = At<f32>(frame, 0x98);
    u64 v20 = At<u64>(frame, 0x84);
    At<u64>(frame, 0xB8) = v20;
    At<u64>(frame, 0xC0) = v12;
    f32 v21 = At<f32>(frame, 0x9C);
    f32 v22 = At<f32>(frame, 0xA0);
    f32 v23 = At<f32>(frame, 0xA4);
    f32 v24 = At<f32>(frame, 0xA8);
    void* m18;
    if (v9 == 0) {
        m18 = self;
    } else {
        u32 v25 = (u32)self->mUnk30;
        At<f32>(frame, 0x10) = v19;
        At<f32>(frame, 0x14) = v18;
        At<f32>(frame, 0x18) = v17;
        At<f32>(frame, 0x1C) = v16;
        At<f32>(frame, 0x20) = v6;
        At<f32>(frame, 0x24) = v24;
        At<f32>(frame, 0x28) = v23;
        At<f32>(frame, 0x2C) = v14;
        if (v25 != 0) {
            u64 v26 = At<u64>(self, 0x0);  // cold
            u64 v27 = At<u64>((void*)v26, 0x0);  // cold
            ((void (*)(void*, f32, f32, f32, f32, f32, f32, f32, f32))v27)(self, v14, v23, v24, v6, v16, v17, v18, v19);  // cold
        }
        u64 v28 = At<u64>(G_7101822F28, 0);
        self->mUnk30 = 0x1;
        self->mUnk10 = 0x0;
        self->mUnk18 = 0x0;
        At<void*>(self, 0x0) = (u8*)v28 + 0x10;
        self->mUnk08 = 0x0;
        u64 v29 = At<u64>(G_71018231E8, 0);
        u64 r3 = Fn_fn_7100131530(v29);
        u64 v30 = At<u64>(G_7101822F38, 0);
        self->mUnk1C = (u32)r3;
        self->mUnk20 = 0x0;
        self->mUnk28 = v9;
        At<void*>(self, 0x0) = (u8*)v30 + 0x10;
        u64 v31 = (u64)(s32)At<u32>((void*)v9, 0x8);
        At<u64>(frame, 0x50) = 0x0;
        At<u64>(frame, 0x58) = 0x0;
        u64 t0 = (u64)(0x1ull << (v31 & 63));
        u64 t1 = (u64)(v31 >> 3);
        u64 t2 = (u64)(t1 & 0x1FFFFFFFFFFFFFF8ull);
        u64 t3 = (u64)((frame + 0x50)) + t2;
        u64 v32 = At<u64>((void*)t3, 0x0);
        u64 t4 = (u64)(v32 | t0);
        u64 t5 = (u64)((frame + 0x50)) + t2;
        At<u64>((void*)t5, 0x0) = t4;
        u64 v33 = self->mUnk08;
        u64 v34 = self->mUnk10;
        u64 v35 = At<u64>(frame, 0x50);
        u64 v36 = At<u64>(frame, 0x58);
        u64 t6 = (u64)(v33 | v35);
        u64 t7 = (u64)(v34 | v36);
        self->mUnk08 = t6;
        self->mUnk10 = t7;
        u64 v37 = At<u64>((void*)v9, 0x0);
        u64 v38 = At<u64>((void*)v37, 0x18);
        u64 r4 = ((u64 (*)(u64))v38)(v9);
        u64 v39 = At<u64>(frame, 0xB8);
        u64 v40 = At<u64>(frame, 0xC0);
        u32 v41 = (u32)At<u8>((void*)r4, 0x25);
        At<u64>(frame, 0x38) = v39;
        At<u64>(frame, 0x40) = v40;
        u32 v42 = At<u32>(frame, 0xC8);
        u32 t8 = (u32)(v41 - 0x1u);
        At<u32>(frame, 0x48) = v42;
        u64 v43 = At<u64>(frame, 0xB0);
        At<u64>(frame, 0x30) = v43;
        u64 v44 = At<u64>(G_710182FB28, 0);
        u32 v45 = (u32)self->mUnkD8;
        u32 m10;
        if (v45 != 0) {
            u64 v46 = At<u64>(self, 0x38);  // cold
            At<u32>(frame, 0xC) = t8;  // cold
            u64 v47 = At<u64>((void*)v46, 0x0);  // cold
            ((void (*)(void*))v47)((u8*)self + 0x38);  // cold
            u32 v48 = At<u32>(frame, 0xC);  // cold
            m10 = v48;  // cold
        } else {
            m10 = t8;
        }
        self->mUnkD8 = 0x1;
        u64 v49 = At<u64>(G_71018231E8, 0);
        f32 t9 = (f32)(s32)m10;
        Fn_InitGuidSlotHandle108120((u8*)self + 0x38, v49, 0x0);
        At<void*>(self, 0x38) = G_7101785A18;
        u64 v50 = At<u64>(G_7101822FB0, 0);
        self->mUnk58 = (u8*)v50 + 0x10;
        At<u64>(self, 0x60) = 0x50000006A;
        u64 v51 = At<u64>((void*)v44, 0x110);
        self->mUnk68 = v51;
        u64 v52 = At<u64>((void*)v44, 0x118);
        self->mUnk70 = v52;
        __atomic_add_fetch((u32*)((u8*)v52 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u64 v53 = At<u64>(frame, 0x38);
        u64 v54 = At<u64>(frame, 0x40);
        f32 v55 = At<f32>(frame, 0x2C);
        At<u64>(frame, 0x50) = 0x0;
        At<u64>(frame, 0x58) = 0x0;
        f32 v56 = At<f32>(frame, 0x1C);
        self->mUnk78 = t9;
        self->mUnk7C = v7;
        self->mUnk80 = v8;
        self->mUnk84 = 0x0;
        self->mUnk88 = v10;
        self->mUnk8C = v11;
        self->mUnkC4 = v21;
        self->mUnkC8 = v22;
        self->mUnk98 = v54;
        u32 v57 = At<u32>(frame, 0x48);
        At<u64>(self, 0xAC) = v53;
        self->mUnk90 = v13;
        self->mUnk94 = v55;
        f32 v58 = At<f32>(frame, 0x18);
        self->mUnkA0 = v57;
        u64 v59 = At<u64>(frame, 0x30);
        self->mUnkB4 = v56;
        self->mUnkB8 = v58;
        f32 v60 = At<f32>(frame, 0x14);
        f32 v61 = At<f32>(frame, 0x10);
        At<u64>(self, 0xA4) = v59;
        u64 v62 = (u64)(s32)At<u32>(self, 0x60);
        u64 t14 = (u64)(0x1ull << (v62 & 63));
        u64 t15 = (u64)(v62 >> 3);
        self->mUnkBC = v60;
        self->mUnkC0 = v61;
        f32 v63 = At<f32>(frame, 0x28);
        f32 v64 = At<f32>(frame, 0x24);
        u64 t16 = (u64)(t15 & 0x1FFFFFFFFFFFFFF8ull);
        u64 t17 = (u64)((frame + 0x50)) + t16;
        u64 v65 = At<u64>((void*)t17, 0x0);
        self->mUnkCC = v63;
        self->mUnkD0 = v64;
        f32 v66 = At<f32>(frame, 0x20);
        u64 t18 = (u64)(v65 | t14);
        u64 t19 = (u64)((frame + 0x50)) + t16;
        At<u64>((void*)t19, 0x0) = t18;
        self->mUnkD4 = v66;
        u64 v67 = At<u64>(frame, 0x50);
        u64 v68 = At<u64>(frame, 0x58);
        u64 v69 = self->mUnk40;
        u64 v70 = self->mUnk48;
        u64 t20 = (u64)(v69 | v67);
        u64 t21 = (u64)(v70 | v68);
        self->mUnk40 = t20;
        self->mUnk48 = t21;
        m18 = self;
    }
    u32 v71 = (u32)At<u8>((void*)m18, 0x30);
    u32 v72 = (u32)At<u8>((void*)m18, 0xD8);
    u64 t22 = (u64)((v71 == 0x0u) ? 0x0ull : (u64)(u64)m18);
    u64 t23 = (u64)((v72 == 0x0u) ? 0x0ull : (u64)((u64)m18 + 0x38));
    At<u64>(frame, 0x50) = t22;
    At<u64>(frame, 0x58) = t23;
    u32 v73 = (u32)At<u8>((void*)m18, 0x300);
    if (v73 != 0) {
        Fn_7100DA268C((u8*)m18 + 0xE0);  // cold
    }
    At<u8>((void*)m18, 0x300) = 0x1;
    Fn_71001306E0((u8*)m18 + 0xE0, a3, (frame + 0x50), 0x2, 0x1);
}
