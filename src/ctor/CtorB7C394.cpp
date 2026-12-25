// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017737E0[] __asm__("g_71017737E0");
extern u8 G_7101774F80[] __asm__("g_7101774F80");
extern u8 G_7101775308[] __asm__("g_7101775308");
void Fn_71000FBF14(u64) __asm__("Fn_71000FBF14");
void Fn_7100460FCC(void*, void*) __asm__("Fn_7100460FCC");
void Fn_CInputStream_Read(void*, u64, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_FreeFixedBlock(u64) __asm__("_Z14FreeFixedBlockPv");
f32 Fn_UnpackStep(void*, u32) __asm__("_Z10UnpackStepP12PackUnpackerj");
void Fn_ZSTD_freeDCtx(u64) __asm__("ZSTD_freeDCtx");

struct ObjB7C394 {
    u8 mPad0[0x40];
    u64 mUnk40;  // 0x40
    u32 mUnk48;  // 0x48
    u8 mPad4C[0x4];
    u64 mUnk50;  // 0x50
    u8 mPad58[0x8];
    u8 mUnk60;  // 0x60
};

u32 InitB7C394(ObjB7C394* self, f32 f0);

// 0x7100B7C394
u32 InitB7C394(ObjB7C394* self, f32 f0) {
    alignas(8) u8 loc8[0xA8];
    u32 v0 = (u32)self->mUnk60;
    if (v0 != 0) {
        u64 v1 = self->mUnk40;
        At<u16>(loc8, 0x90) = 0x100;
        u32 v2 = self->mUnk48;
        At<u8>(loc8, 0x92) = 0x0;
        At<u64>(loc8, 0x98) = 0x0;
        At<u64>(loc8, 0xA0) = 0x1;
        At<u64>(loc8, 0x88) = v1;
        At<void*>(loc8, 0x68) = G_7101774F80;
        At<u64>(loc8, 0x70) = 0x0;
        At<u64>(loc8, 0x78) = (u64)v2;
        At<u64>(loc8, 0x80) = (u64)v2;
        Fn_7100460FCC((loc8 + 0x0), (loc8 + 0x68));
        u64 v3 = self->mUnk50;
        u32 v4 = At<u32>(self, 0x58);
        Fn_CInputStream_Read((loc8 + 0x0), v3, (u64)v4, 0x0);
        u64 v5 = At<u64>(loc8, 0x60);
        At<void*>(loc8, 0x0) = G_7101775308;
        Fn_ZSTD_freeDCtx(v5);
        u64 v6 = At<u64>(loc8, 0x48);
        if (!(v6 == 0)) {
            At<u64>(loc8, 0x48) = 0x0;
            Fn_FreeFixedBlock(v6);
        }
        u32 v7 = (u32)At<u8>(loc8, 0x28);
        At<void*>(loc8, 0x0) = G_71017737E0;
        if (v7 != 0) {
            u32 v8 = (u32)At<u8>(loc8, 0x2A);
            u64 v9 = At<u64>(loc8, 0x20);
            if (v8 != 0) {
                Fn_71000FBF14(v9);
            } else {
                if (!(v9 == 0)) {
                    HeapFreeSel((void*)v9);  // inline HeapFreeSel
                }
            }
        }
        u32 v16 = (u32)At<u8>(loc8, 0x90);
        At<void*>(loc8, 0x68) = G_71017737E0;
        if (!(v16 == 0)) {
            u32 v17 = (u32)At<u8>(loc8, 0x92);
            u64 v18 = At<u64>(loc8, 0x88);
            if (v17 != 0) {
                Fn_71000FBF14(v18);
            } else {
                if (!(v18 == 0)) {
                    HeapFree((void*)v18);
                }
            }
        }
    } else {
        u64 v25 = self->mUnk40;
        At<u64>(loc8, 0x10) = 0x0;
        At<void*>(loc8, 0x0) = (u8*)v25 + 0x4;
        u32 v26 = self->mUnk48;
        u32 t10 = (u32)(v26 - 0x4u);
        At<u32>(loc8, 0x8) = t10;
        u64 v27 = self->mUnk50;
        u64 v28 = At<u64>(self, 0x58);
        u32 v29 = (u32)At<u8>((void*)v25, 0x0);
        At<u8>(loc8, 0x30) = 0x0;
        u64 t11 = (u64)(v27 + (u64)(u32)(u32)v28);
        At<u32>(loc8, 0x34) = 0x0;
        At<u32>(loc8, 0x38) = (u32)v28;
        At<u32>(loc8, 0x18) = v29;
        At<u64>(loc8, 0x20) = v27;
        At<u64>(loc8, 0x28) = t11;
        if (!((u32)v28 == 0)) {
            for (;;) {
                Fn_UnpackStep((loc8 + 0x0), 0xA000);
                u64 xj8_0 = JUNK_X(0);
                u32 v30 = At<u32>(loc8, 0x38);
                if (v30 != 0) {
                    continue;
                } else {
                    break;
                }
            }
        }
    }
    return 0x1;
}
