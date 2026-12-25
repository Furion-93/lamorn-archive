// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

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

extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013C2E70[] __asm__("g_71013C2E70") __attribute__((aligned(8)));
extern u8 G_71013C456C[] __asm__("g_71013C456C") __attribute__((aligned(4)));
extern ENGINE_API u8 G_7101785000[] __asm__("g_7101785000");
extern u8 G_71017B1380[] __asm__("g_71017B1380");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_71018239B0[] __asm__("g_71018239B0") __attribute__((aligned(8)));
extern u8 G_7101823C00[] __asm__("g_7101823C00") __attribute__((aligned(8)));
Result Fn_71003AE970(u64, void*, void*) __asm__("Fn_71003AE970");
u64 Fn_7100423AD8(void*) __asm__("Fn_7100423AD8");
u64 Fn_7100423D90(void*, u64, u64) __asm__("Fn_7100423D90");
void Fn_71004E8924(void*, void*, void*, void*, u64) __asm__("Fn_71004E8924");
void Fn_ChildUpdateGroup_Update(void*, void*) __asm__("_ZN16ChildUpdateGroup6UpdateEPv");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj4E8558 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u32 mUnk28;  // 0x28
    u8 mPad2C[0x8];
    u8 mUnk34;  // 0x34
    u8 mUnk35;  // 0x35
    u8 mPad36[0x2];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u8 mPad50[0x40];
    u8 mUnk90;  // 0x90
    u8 mPad91[0x17];
    u64 mUnkA8;  // 0xA8
    u8 mPadB0[0x168];
    u64 mUnk218;  // 0x218
    u64 mUnk220;  // 0x220
    u64 mUnk228;  // 0x228
    u64 mUnk230;  // 0x230
    u64 mUnk238;  // 0x238
    u64 mUnk240;  // 0x240
    u64 mUnk248;  // 0x248
    u64 mUnk250;  // 0x250
    u64 mUnk258;  // 0x258
    u64 mUnk260;  // 0x260
    u8 mPad268[0xB8];
    u8 mUnk320;  // 0x320
    u8 mPad321[0x7];
    u64 mUnk328;  // 0x328
    u32 mUnk330;  // 0x330
    u8 mPad334[0x24];
    u64 mUnk358;  // 0x358
    u64 mUnk360;  // 0x360
    f32 mUnk368;  // 0x368
    u8 mPad36C[0x20];
    u32 mUnk38C;  // 0x38C
    u8 mPad390[0x3];
    u8 mUnk393;  // 0x393
    u8 mPad394[0x38];
    u32 mUnk3CC;  // 0x3CC
    u8 mPad3D0[0x10];
    u8 mUnk3E0;  // 0x3E0
    u8 mUnk3E1;  // 0x3E1
    u8 mUnk3E2;  // 0x3E2
    u8 mUnk3E3;  // 0x3E3
    u8 mUnk3E4;  // 0x3E4
    u8 mUnk3E5;  // 0x3E5
    u8 mPad3E6[0x2];
    u64 mUnk3E8;  // 0x3E8
    u64 mUnk3F0;  // 0x3F0
};

void Fn_71004E8558(Obj4E8558* self, u64 a1, u64 a2, u8* a3, u8* a4) __asm__("Fn_71004E8558");

// 0x71004E8558
void Fn_71004E8558(Obj4E8558* self, u64 a1, u64 a2, u8* a3, u8* a4) {
    alignas(16) u8 frame[0x10];
    u64 v0 = At<u64>(a4, 0x0);
    u64 v1 = At<u64>(a4, 0x8);
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    self->mUnk20 = v1;
    self->mUnk10 = 0x0;
    self->mUnk18 = v0;
    self->mUnk00 = (G_7101785000 + 0x10);
    self->mUnk08 = 0x0;
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 v2 = (u32)self->mUnk35;
    self->mUnk28 = (u32)a2;
    At<u64>(self, 0x2C) = 0xFFFFFFFFFFFFFFFF;
    u32 t8 = (u32)(v2 & 0xF0u);
    self->mUnk34 = 0x0;
    self->mUnk35 = (u8)t8;
    ReleaseRefWarm1((void*)v1);
    self->mUnk00 = G_71017B1380;
    u64 v5 = At<u64>(G_71013C2E70, 0);
    u64 v6 = At<u64>(G_71013C2E70, 0x8);
    u64 v7 = At<u64>(G_71013C2E70, 0x10);
    self->mUnk38 = v5;
    self->mUnk40 = v6;
    self->mUnk48 = v7;
    u64 v8 = At<u64>(a4, 0x0);
    u32 v9 = (u32)At<u8>(a3, 0x8A);
    u32 t13 = (u32)((v9 == 0x0u) ? 1 : 0);
    Fn_71004E8924((u8*)self + 0x50, G_71013C0168, (u8*)a3 + 0x20, (u8*)v8 + 0x44, (u64)t13);
    self->mUnk260 = 0x0;
    self->mUnk218 = 0x400000000;
    u64 v10 = At<u64>(G_71013C456C, 0x10);
    u64 v11 = At<u64>(G_71013C456C, 0x18);
    self->mUnk320 = 0x0;
    u64 v12 = At<u64>(G_71013C456C, 0);
    u64 v13 = At<u64>(G_71013C456C, 0x8);
    self->mUnk328 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk330 = 0xFFFFFFFF;
    self->mUnk220 = v10;
    self->mUnk228 = v11;
    self->mUnk230 = v12;
    self->mUnk238 = v13;
    self->mUnk240 = v10;
    self->mUnk248 = v11;
    self->mUnk258 = v13;
    self->mUnk250 = v12;
    u64 v14 = At<u64>(a3, 0x78);
    At<u64>(self, 0x334) = v14;
    u64 v15 = At<u64>(a3, 0x38);
    u64 v16 = At<u64>(a3, 0x40);
    At<u64>(self, 0x34C) = 0x100000402;
    self->mUnk358 = 0x0;
    At<u64>(self, 0x33C) = v15;
    At<u64>(self, 0x344) = v16;
    u64 v17 = (u64)Got_7101822E08;
    self->mUnk360 = v17;
    __atomic_add_fetch((u32*)((u8*)v17 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    f32 v18 = At<f32>(a3, 0x84);
    self->mUnk393 = 0x0;
    At<u64>(self, 0x36C) = 0x0;
    At<u64>(self, 0x374) = 0x0;
    At<u64>(self, 0x37C) = 0x0;
    At<u64>(self, 0x384) = 0x0;
    self->mUnk38C = 0x0;
    self->mUnk368 = v18;
    Fn_memcpy((u8*)self + 0x394, G_71013C0168, 0x30);
    u64 v19 = At<u64>(G_7101823C00, 0);
    u64 v20 = At<u64>((void*)v19, 0x0);
    u32 v21 = At<u32>((void*)v19, 0x8);
    self->mUnk3CC = v21;
    At<u64>(self, 0x3C4) = v20;
    At<u64>(self, 0x3D0) = 0xFFFF0000FFFF;
    At<u64>(self, 0x3D8) = 0xFFFF;
    u32 v22 = (u32)At<u8>(a3, 0x80);
    u32 t18 = (u32)((v22 >> 3) & 0x3);
    self->mUnk3E0 = (u8)t18;
    u32 v23 = (u32)At<u16>(a3, 0x80);
    u32 t19 = (u32)((v23 >> 1) & 0x1);
    u32 t20 = (u32)(((u32)(v23 & 0x1u) == 0) ? t19 : 0x5u);
    self->mUnk3E1 = (u8)t20;
    self->mUnk3E2 = 0xFF;
    u32 v24 = (u32)At<u8>(a3, 0x88);
    u32 t21 = (u32)((v24 < 0x7u) ? v24 : 0x7u);
    self->mUnk3E3 = (u8)t21;
    u32 v25 = At<u32>(a3, 0x34);
    self->mUnk3E4 = (u8)v25;
    u32 v26 = (u32)self->mUnk3E5;
    u32 t22 = (u32)(v26 & 0xFEu);
    u32 t23 = (u32)(v26 & 0xFCu);
    self->mUnk3E5 = (u8)t22;
    u32 v27 = (u32)At<u8>(a3, 0x30);
    u32 t24 = (u32)((t23 & ~((u32)0x1 << 1)) | ((v27 & 0x1) << 1));
    self->mUnk3E5 = (u8)t24;
    u32 t25 = (u32)(t24 & 0xFFFFFFF3u);
    u32 v28 = (u32)At<u8>(a3, 0x80);
    u32 t26 = (u32)(v28 >> 5);
    u32 t27 = (u32)(t26 & 0x4u);
    u32 t28 = (u32)(t27 | t25);
    self->mUnk3E5 = (u8)t28;
    u32 t29 = (u32)(t28 & 0xFFFFFFEFu);
    u32 v29 = (u32)At<u16>(a3, 0x80);
    self->mUnk3E8 = 0x0;
    self->mUnk3F0 = v17;
    u32 t30 = (u32)(v29 >> 5);
    u32 t31 = (u32)(t30 & 0x10u);
    u32 t32 = (u32)(t29 | t31);
    self->mUnk3E5 = (u8)t32;
    __atomic_add_fetch((u32*)((u8*)v17 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 v30 = (u32)At<u16>(a3, 0x80);
    u32 v31 = At<u32>(self, 0x3DC);
    u32 t37 = (u32)(v30 >> 5);
    u32 t38 = (u32)((v31 & ~((u32)0x1 << 4)) | ((t37 & 0x1) << 4));
    At<u32>(self, 0x3DC) = t38;
    u32 v32 = (u32)At<u16>(a3, 0x80);
    u32 t39 = (u32)(v32 >> 6);
    u32 t40 = (u32)((t38 & ~((u32)0x1 << 5)) | ((t39 & 0x1) << 5));
    At<u32>(self, 0x3DC) = t40;
    u64 v33 = At<u64>(a3, 0x8);
    new ((frame + 0x0)) Result(Fn_71003AE970(v33, (u8*)a3 + 0x48, (u8*)a3 + 0x10));
    u64 v34 = At<u64>(frame, 0x0);
    At<u64>(frame, 0x0) = 0x0;
    u64 v35 = self->mUnk260;
    if (v35 != v34) {
        self->mUnk260 = v34;  // warm 10
        if (!(v35 == 0)) {  // warm 10
            u64 v36 = At<u64>((void*)v35, 0x0);  // cold
            u64 v37 = At<u64>((void*)v36, 0x8);  // cold
            ((void (*)(u64))v37)(v35);  // cold
            u64 v38 = At<u64>(frame, 0x0);  // cold
            if (!(v38 == 0)) {
                At<u64>(frame, 0x0) = 0x0;  // cold
                u64 v39 = At<u64>((void*)v38, 0x0);  // cold
                u64 v40 = At<u64>((void*)v39, 0x8);  // cold
                ((u64 (*)(u64))v40)(v38);  // cold
            }
        }
    }
    u32 v41 = (u32)At<u8>(a3, 0x81);
    u32 v42 = (u32)At<u8>(self, 0x3D3);
    u32 t41 = (u32)((v42 & ~(u32)0x1) | ((v41 >> 0) & 0x1));
    u32 v43 = (u32)At<u8>(self, 0x3D7);
    u32 v44 = (u32)At<u8>(self, 0x3DB);
    At<u8>(self, 0x3D3) = (u8)t41;
    u32 v45 = (u32)At<u8>(a3, 0x81);
    u32 t42 = (u32)((v43 & ~(u32)0x1) | ((v45 >> 0) & 0x1));
    At<u8>(self, 0x3D7) = (u8)t42;
    u32 t43 = (u32)(v44 & 0xFEu);
    At<u8>(self, 0x3DB) = (u8)t43;
    u32 v46 = (u32)self->mUnk90;
    if (v46 == 0) {
        Fn_7100423D90((u8*)self + 0x50, a1, 0x0);  // cold
        u32 v47 = (u32)self->mUnk90;  // cold
        if (!(v47 == 0)) {
            u64 v48 = self->mUnkA8;  // cold
            if (!(v48 == 0)) {
                u64 v49 = At<u64>(G_71018239B0, 0);  // cold
                At<u8>(frame, 0x8) = 0x1;  // cold
                At<void*>(frame, 0x0) = (u8*)v49 + 0x10;  // cold
                u32 v50 = (u32)self->mUnk3E5;  // cold
                u32 t44 = (u32)((v50 >> 4) & 0x1);  // cold
                At<u8>(frame, 0x9) = (u8)t44;  // cold
                Fn_ChildUpdateGroup_Update((u8*)self + 0x150, (frame + 0x0));  // cold
                Fn_7100423AD8(self);  // cold
            }
        }
    } else {
        u64 v51 = self->mUnkA8;
        if (v51 == 0) {
            Fn_7100423D90((u8*)self + 0x50, a1, 0x0);  // cold
            u32 v52 = (u32)self->mUnk90;  // cold
            if (!(v52 == 0)) {
                u64 v53 = self->mUnkA8;  // cold
                if (!(v53 == 0)) {
                    u64 v54 = At<u64>(G_71018239B0, 0);  // cold
                    At<u8>(frame, 0x8) = 0x1;  // cold
                    At<void*>(frame, 0x0) = (u8*)v54 + 0x10;  // cold
                    u32 v55 = (u32)self->mUnk3E5;  // cold
                    u32 t45 = (u32)((v55 >> 4) & 0x1);  // cold
                    At<u8>(frame, 0x9) = (u8)t45;  // cold
                    Fn_ChildUpdateGroup_Update((u8*)self + 0x150, (frame + 0x0));  // cold
                    Fn_7100423AD8(self);  // cold
                }
            }
        }
    }
}
