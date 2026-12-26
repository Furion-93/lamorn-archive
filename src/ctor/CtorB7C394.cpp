// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

extern u8 Vtable_71017737E0[] __asm__("g_71017737E0");
extern u8 G_7101774F80[] __asm__("g_7101774F80");
extern u8 Vtable_7101775308[] __asm__("g_7101775308");
void FreeGameMemory(u64) __asm__("Fn_71000FBF14");
void Fn_7100460FCC(void*, void*) __asm__("Fn_7100460FCC");
void CInputStream_Read(void*, u64, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
void FreeFixedBlock(u64) __asm__("_Z14FreeFixedBlockPv");
f32 UnpackStep(void*, u32) __asm__("_Z10UnpackStepP12PackUnpackerj");
void ZSTD_freeDCtx(u64) __asm__("ZSTD_freeDCtx");

struct ObjB7C394 {
    u8 mPad00[0x40];
    u64 mUnk40;  // 0x40
    u32 mUnk48;  // 0x48
    u8 mPad4C[0x4];
    u64 mUnk50;  // 0x50
    u32 mUnk58;  // 0x58
    u8 mPad5C[0x4];
    u8 mUnk60;  // 0x60
};

u32 InitB7C394(ObjB7C394* self, f32 f0);

// 0x7100B7C394
u32 InitB7C394(ObjB7C394* self, f32 f0) {
    alignas(8) u8 loc8[0xA8];
    if (self->mUnk60 != 0) {
        u64 v1 = self->mUnk40;
        At<u16>(loc8, 0x90) = 0x100;
        u32 v2 = self->mUnk48;
        At<u8>(loc8, 0x92) = 0;
        At<u64>(loc8, 0x98) = 0;
        At<u64>(loc8, 0xA0) = 1;
        At<u64>(loc8, 0x88) = v1;
        At<void*>(loc8, 0x68) = G_7101774F80;
        At<u64>(loc8, 0x70) = 0;
        At<u64>(loc8, 0x78) = (u64)v2;
        At<u64>(loc8, 0x80) = (u64)v2;
        Fn_7100460FCC(loc8, loc8 + 0x68);
        CInputStream_Read(loc8, self->mUnk50, (u64)self->mUnk58, 0);
        u64 v5 = At<u64>(loc8, 0x60);
        At<void*>(loc8, 0) = Vtable_7101775308;
        ZSTD_freeDCtx(v5);
        u64 v6 = At<u64>(loc8, 0x48);
        if (v6 != 0) {
            At<u64>(loc8, 0x48) = 0;
            FreeFixedBlock(v6);
        }
        u32 v7 = At<u8>(loc8, 0x28);
        At<void*>(loc8, 0) = Vtable_71017737E0;
        if (v7 != 0) {
            u32 v8 = At<u8>(loc8, 0x2A);
            u64 v9 = At<u64>(loc8, 0x20);
            if (v8 != 0) {
                FreeGameMemory(v9);
            } else {
                if (v9 != 0) {
                    HeapFreeSel((void*)v9);  // inline HeapFreeSel
                }
            }
        }
        u32 v16 = At<u8>(loc8, 0x90);
        At<void*>(loc8, 0x68) = Vtable_71017737E0;
        if (v16 != 0) {
            u32 v17 = At<u8>(loc8, 0x92);
            u64 v18 = At<u64>(loc8, 0x88);
            if (v17 != 0) {
                FreeGameMemory(v18);
            } else {
                if (v18 != 0) {
                    HeapFree((void*)v18);
                }
            }
        }
    } else {
        u8* v25 = (u8*)self->mUnk40;
        At<u64>(loc8, 0x10) = 0;
        At<void*>(loc8, 0) = v25 + 0x4;
        u32 v26 = self->mUnk48;
        At<u32>(loc8, 0x8) = v26 - 4;
        u64 v27 = self->mUnk50;
        u64 v28 = At<u64>(self, 0x58);
        u32 v29 = At<u8>(v25, 0);
        At<u8>(loc8, 0x30) = 0;
        u64 t11 = v27 + (u64)(u32)v28;
        At<u32>(loc8, 0x34) = 0;
        At<u32>(loc8, 0x38) = (u32)v28;
        At<u32>(loc8, 0x18) = v29;
        At<u64>(loc8, 0x20) = v27;
        At<u64>(loc8, 0x28) = t11;
        if ((u32)v28 != 0) {
            for (;;) {
                UnpackStep(loc8, 0xA000);
                u64 xj8_0 = JUNK_X(0);
                if (At<u32>(loc8, 0x38) == 0) {
                    break;
                }
            }
        }
    }
    return 1;
}
