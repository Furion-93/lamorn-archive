// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BEF18 __asm__("g_71013BEF18");
extern u64 G_7101823D28 __asm__("g_7101823D28");

struct ObjE4ECC4 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x4];
    f32 mUnk2C;  // 0x2C
    f32 mUnk30;  // 0x30
    u32 mUnk34;  // 0x34
};

u64 InitE4ECC4(ObjE4ECC4* self, u8* a1, u64 a2, u8* a3);

// 0x7100E4ECC4
u64 InitE4ECC4(ObjE4ECC4* self, u8* a1, u64 a2, u8* a3) {
    alignas(4) u8 locC[0x4];
    u64 v0 = self->mUnk20;
    At<u8>(locC, 0) = 0;
    u64 r0 = ((u64 (*)(u64, void*, u64, void*))VtableEntry(v0, 0x48))(v0, a1, 0, locC);
    if (r0 != 0) {
        At<u32>(r0, 0x8) = At<u32>(r0, 0x8) + 1;
        u64 v4 = self->mUnk20;
        if (v4 != r0) {
            if (v4 != 0) {
                u32 v5 = At<u32>(v4, 0x8);
                At<u32>(v4, 0x8) = v5 - 1;
                if ((s32)v5 <= (s32)1) {
                    ((void (*)(u64))VtableEntry(v4, 0x8))(v4);
                }
            }
            self->mUnk20 = r0;
            At<u32>(r0, 0x8) = At<u32>(r0, 0x8) + 1;
        }
        u8* t3 = (u8*)((u64)((u64)a1 + (u64)At<u16>(a1, 0x16)));
        At<u32>(t3, 0x4) = At<u32>(t3, 0x4) | (At<u32>(t3, 0x8) & 0x3Eu);
        u32 v12 = At<u32>(r0, 0x8);
        At<u32>(r0, 0x8) = v12 - 1;
        if (!((s32)v12 > (s32)1)) {
            ((void (*)(u64))VtableEntry(r0, 0x8))(r0);
        }
    }
    f32 t7 = __builtin_fabsf(self->mUnk2C - self->mUnk30);
    f32 v17 = G_71013BEF18;
    u64 m65;
    if (!(t7 < v17)) {
        m65 = 0;
    } else {
        u32 v18 = self->mUnk34;
        u64 m57;
        if (v18 != 2) {
            u64 v19 = self->mUnk20;
            u32 v20 = At<u32>(v19, 0x18);
            u64 v21 = G_7101823D28;
            u8* t9 = (u8*)((u64)&((u64*)(v21))[((u64)v20 & 0xFull)]);
            u64 v22 = At<u64>(t9, 0);
            u64 v24 = (u64)VtableEntry(v22, 0x8);
            u8* r3 = (u8*)(((u64 (*)(u64, u64, u64, f32, f32))v24)(v22, v19, 1, t7, v17));
            u32 v25 = At<u8>(r3, 0x19);
            u64 m50;
            if (((v25 >> 4) & 1) != 0) {
                u64 v26 = At<u64>(r3, 0x20);
                u8* r4 = (u8*)(((u64 (*)(u64))VtableEntry(v26, 0x38))(v26));
                u64 m43;
                if (r4 == 0) {
                    u64 v29 = self->mUnk20;
                    u8* t11 = (u8*)((u64)&((u64*)(v21))[((u64)At<u32>(v29, 0x18) & 0xFull)]);
                    u64 v31 = At<u64>(t11, 0);
                    u8* r5 = (u8*)(((u64 (*)(u64, u64, u64))VtableEntry(v31, 0x8))(v31, v29, 1));
                    At<u32>(r5, 0x18) = At<u32>(r5, 0x18) & 0xFFFFEFFFu;
                    m43 = self->mUnk20;
                } else {
                    f32 v36 = At<f32>(r4, 0x4);
                    u64 m36;
                    if (!(v36 >= 0.0f)) {
                        u64 v37 = self->mUnk20;
                        u8* t14 = (u8*)((u64)&((u64*)(v21))[((u64)At<u32>(v37, 0x18) & 0xFull)]);
                        u64 v39 = At<u64>(t14, 0);
                        u64 v41 = (u64)VtableEntry(v39, 0x8);
                        u8* r6 = (u8*)(((u64 (*)(u64, u64, u64, f32))v41)(v39, v37, 1, v36));
                        At<u32>(r6, 0x18) = At<u32>(r6, 0x18) & 0xFFFFEFFFu;
                        m36 = self->mUnk20;
                    } else {
                        self->mUnk34 = 2;
                        f32 v44 = At<f32>(r4, 0x4);
                        At<u32>(self, 0x2C) = 0;
                        self->mUnk30 = v44;
                        m36 = 0;
                    }
                    m43 = m36;
                }
                m50 = m43;
            } else {
                u64 v45 = self->mUnk20;
                u8* t17 = (u8*)((u64)&((u64*)(v21))[((u64)At<u32>(v45, 0x18) & 0xFull)]);
                u64 v47 = At<u64>(t17, 0);
                u8* r7 = (u8*)(((u64 (*)(u64, u64, u64))VtableEntry(v47, 0x8))(v47, v45, 1));
                At<u32>(r7, 0x18) = At<u32>(r7, 0x18) & 0xFFFFEFFFu;
                m50 = self->mUnk20;
            }
            m57 = m50;
        } else {
            At<u8>(a3, 0) = 1;
            m57 = 0;
        }
        m65 = m57;
    }
    return m65;
}
