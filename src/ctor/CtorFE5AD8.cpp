// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_7100F020E0(void*) __asm__("Fn_7100F020E0");
u64 Fn_7100FE5C0C(void*, u64, void*) __asm__("Fn_7100FE5C0C");
u64 Fn_7101030710(void*, u64, u64, void*) __asm__("Fn_7101030710");
u64 Fn_71010318B0(void*, void*) __asm__("Fn_71010318B0") NOCAPTURE;
u64 InitFE5968(void*, u64, void*) __asm__("_Z10InitFE5968P9ObjFE5968mPh");

struct ObjFE5AD8 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x18];
    u8 mUnk50;  // 0x50
    u8 mUnk51;  // 0x51
    u8 mPad52[0x1];
    u8 mUnk53;  // 0x53
    u8 mUnk54;  // 0x54
};

void InitFE5AD8(ObjFE5AD8* self, u64 a1, u64 a2, u8* a3);

// 0x7100FE5AD8
void InitFE5AD8(ObjFE5AD8* self, u64 a1, u64 a2, u8* a3) {
    alignas(4) u8 locC[0x4];
    u32 v0 = self->mUnk1C;
    u32 v1 = self->mUnk50;
    u32 t0 = v0 & 0xF8u;
    if (t0 == 0xD8u && v1 != 0) {
        u32 v2 = At<u8>(a3, 0);
        if (v2 > 1) {
            u64 t1 = (u64)a2 & 0xFFFFFFFFull;
            u64 r0 = Fn_7101030710((u8*)self + 0x38, a1, t1, a3);
            return;
        }
        u8* v3 = (u8*)self->mUnk30;
        u32 v4 = self->mUnk53;
        u32 v5 = At<u32>(v3, 0x48);
        if (v2 == 0) {
            if (v4 == 0xFFu) {
                u64 r1 = Fn_7100F020E0(a3);
                At<u32>(locC, 0) = (u32)r1;
                u64 r2 = Fn_71010318B0(v3 + 0x8, locC);
                if ((((u32)r2 >> 0) & 1) == 0) {
                    if (v5 == 1) {
                        u64 t2 = (u64)a2 & 0xFFFFFFFFull;
                        u64 r3 = Fn_7101030710((u8*)self + 0x38, a1, t2, a3);
                    }
                } else {
                    u64 r4 = InitFE5968(self, a1, a3);
                }
            } else {
                u64 m16;
                if (v5 != 1) {
                    m16 = (u64)self;
                } else {
                    u64 t3 = (u64)a2 & 0xFFFFFFFFull;
                    u64 r5 = Fn_7101030710((u8*)self + 0x38, a1, t3, a3);
                    m16 = r5;
                }
            }
            return;
        }
        if (v4 == 0xFFu) {
            u64 m28;
            if (v5 != 1) {
                m28 = (u64)self;
            } else {
                u64 t4 = (u64)a2 & 0xFFFFFFFFull;
                u64 r6 = Fn_7101030710((u8*)self + 0x38, a1, t4, a3);
                m28 = r6;
            }
            return;
        }
        u64 r7 = Fn_7100F020E0(a3);
        u32 v6 = self->mUnk51;
        if (v6 != (u32)(u8)(u32)r7) {
            if (v5 == 1) {
                u64 t5 = (u64)a2 & 0xFFFFFFFFull;
                u64 r8 = Fn_7101030710((u8*)self + 0x38, a1, t5, a3);
            }
            return;
        }
        u32 v7 = self->mUnk53;
        u32 t6 = (u32)r7 >> 16;
        if (v7 != (u32)(u8)t6) {
            if (v5 == 1) {
                u64 t7 = (u64)a2 & 0xFFFFFFFFull;
                u64 r9 = Fn_7101030710((u8*)self + 0x38, a1, t7, a3);
            }
            return;
        }
        u32 v8 = self->mUnk54;
        if (v8 != ((u32)r7 >> 24)) {
            if (v5 == 1) {
                u64 t8 = (u64)a2 & 0xFFFFFFFFull;
                u64 r10 = Fn_7101030710((u8*)self + 0x38, a1, t8, a3);
            }
            return;
        }
        Fn_7100FE5C0C(self, a1, a3);
        return;
    }
    u8* v9 = (u8*)self->mUnk30;
    u32 v10 = At<u8>(v9, 0x51);
    u64 m52;
    if (v10 != 0) {
        u64 t9 = (u64)a2 & 0xFFFFFFFFull;
        u64 r12 = Fn_7101030710((u8*)self + 0x38, a1, t9, a3);
        m52 = r12;
    } else {
        m52 = (u64)self;
    }
}
