// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern ENGINE_API u8 Got_7101823508[];  // GOT entry 0x7101823508
extern u64 G_710182E520 __asm__("g_710182E520");
u64 Fn_71001EAFE0(void*, u64, u32, u32, u32, void*, u64, u32, u32, u32) __asm__("Fn_71001EAFE0");
u64 Fn_71001EB174(u64, void*, u32) __asm__("Fn_71001EB174");
void Fn_7100A1DE48(void*) __asm__("Fn_7100A1DE48");
void Fn_7100A22370(void*, u64) __asm__("Fn_7100A22370");
void QueryTextureLayout(void*, u64, void*, u32,
                        u32) __asm__("_Z18QueryTextureLayoutP17TextureLayoutInfoP18TextureQueryDeviceP17NVNtextureBuilderjj");

struct ObjA1DBD8 {
    u8 mPad00[0x8];
    u32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u32 mUnk20;  // 0x20
    u8 mPad24[0x1];
    u8 mUnk25;  // 0x25
    u8 mPad26[0x12];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u8 mPad48[0x50];
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
};

u32 Fn_7100A1DBD8(ObjA1DBD8* self, u64 a1, u64 a2, u32 a3) __asm__("Fn_7100A1DBD8");

// 0x7100A1DBD8
u32 Fn_7100A1DBD8(ObjA1DBD8* self, u64 a1, u64 a2, u32 a3) {
    alignas(16) u8 loc10[0xE0];
    u32 v0 = self->mUnk14;
    u32 v1 = self->mUnk18;
    u32 m64;
    if ((v0 == (u32)a2) ? v1 != (u32)a3 : 1) {
        u64 v2 = self->mUnk38;
        u32 m61;
        if (v2 == 0) {
            m61 = 0;
        } else {
            u64 v4 = At<u64>((u8*)((u64)Got_7101823508), 0);
            u64 r0 = ((u64 (*)(u64))v4)(v2);
            u64 v5 = (u64)Got_7101822E08;
            u64 v6 = self->mUnk38;
            u64 v7 = self->mUnk40;
            self->mUnk38 = 0;
            self->mUnk40 = v5;
            ADD_REF_COUNT(v5);
            u64 v8 = self->mUnk98;
            u64 v9 = self->mUnkA0;
            self->mUnk98 = 0;
            self->mUnkA0 = v5;
            ADD_REF_COUNT(v5);
            Fn_7100A1DE48(self);
            u32 v10 = self->mUnk08;
            u32 v11 = self->mUnk0C;
            u32 v12 = self->mUnk10;
            u32 v13 = self->mUnk20;
            u32 v14 = self->mUnk25;
            self->mUnk14 = (u32)a2;
            self->mUnk18 = (u32)a3;
            u64 r2 = Fn_71001EAFE0(loc10, (u64)(u32)r0, (u64)v10, (u64)v11, (u64)v12, (u8*)self + 0xC8, (u64)(u32)a2, (u64)(u32)a3, (u64)v13, (u64)v14);
            u64 m50;
            u64 m48;
            u32 m49;
            if ((((u32)r2 >> 0) & 1) == 0) {
                m50 = v9;
                m48 = v7;
                m49 = 0;
            } else {
                QueryTextureLayout(self, a1, loc10, (u64)(u32)a2, (u64)(u32)a3);
                u64 v15 = self->mUnk38;
                u64 m20;
                if (v15 == v6) {
                    m20 = v7;
                } else {
                    ReleaseRefAtWarm100((u8*)self + 0x40);
                    self->mUnk38 = v6;
                    self->mUnk40 = v7;
                    ADD_REF_COUNT(v5);
                    m20 = v5;
                }
                u64 v20 = self->mUnk98;
                u64 m38;
                if (v20 == v8) {
                    m38 = v9;
                } else {
                    ReleaseRefAtWarm100((u8*)self + 0xA0);
                    self->mUnk98 = v8;
                    self->mUnkA0 = v9;
                    ADD_REF_COUNT(v5);
                    m38 = v5;
                }
                u64 v25 = G_710182E520;
                u32 m45;
                if (v25 == 0) {
                    m45 = 0;
                } else {
                    u64 r6 = Fn_71001EB174(v25, self, 1);
                    u32 m42;
                    if ((((u32)r6 >> 0) & 1) == 0) {
                        m42 = 0;
                    } else {
                        Fn_7100A22370(self, a1);
                        m42 = 1;
                    }
                    m45 = m42;
                }
                m50 = m38;
                m48 = m20;
                m49 = m45;
            }
            ReleaseRefWarm100((void*)m50);
            ReleaseRefWarm1((void*)m48);
            m61 = m49;
        }
        m64 = m61;
    } else {
        m64 = 1;
    }
    return m64;
}
