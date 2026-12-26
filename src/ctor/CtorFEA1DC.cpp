// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_7100FEA5E8[] __asm__("g_7100FEA5E8");
extern u8 G_7100FEA664[] __asm__("g_7100FEA664");
u32 FindLinkOfType(void*, void*, u64, u64) __asm__("Fn_7100321464");
u64 Fn_710033F0D8(void*, u64) __asm__("Fn_710033F0D8");
u64 Fn_71003D87C8(void*) __asm__("Fn_71003D87C8");
Result Fn_ForwardSboF00A10(u64, void*, u64, void*, f32) __asm__("_Z16ForwardSboF00A10Phmj9SboEE9D10") NOCAPTURE;
Result Fn_ForwardSboFE8DB4(u64, void*, u64, void*, f32) __asm__("_Z16ForwardSboFE8DB4Phmj9SboEE9D10") NOCAPTURE;
Result Fn_InitF00A54(u64, void*, u64, void*, f32) __asm__("_Z10InitF00A54P9ObjF00A54mmPhf") NOCAPTURE;
Result Fn_InitFE8DF4(u64, void*, u64, void*, f32) __asm__("_Z10InitFE8DF4P9ObjFE8DF4mmPhf") NOCAPTURE;

struct ObjFEA1DC {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x80];
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    u8 mPadC8[0x228];
    u32 mUnk2F0;  // 0x2F0
};

u64 Fn_7100FEA1DC(ObjFEA1DC* self, u8* a1) __asm__("Fn_7100FEA1DC");

// 0x7100FEA1DC
u64 Fn_7100FEA1DC(ObjFEA1DC* self, u8* a1) {
    alignas(8) u8 loc8[0x88];
    u64 r0 = Fn_71003D87C8(a1);
    u32 r1 = FindLinkOfType(self, (u8*)a1 + 0x38, 0x1C01A41E, 0x18E10190);
    u64 m35;
    if ((u32)(r1 + 1) == 0) {
        u8* v0 = (u8*)self->mUnk30;
        u32 v1 = self->mUnk2F0;
        At<void*>(loc8, 0x60) = self;
        At<void*>(loc8, 0x68) = G_7100FEA5E8;
        At<u64>(loc8, 0x70) = 0;
        At<u64>(loc8, 0x78) = 0;
        new (loc8 + 0x80) Result(Fn_ForwardSboF00A10(r0, a1, (u64)v1, loc8 + 0x60, At<f32>(v0, 0x48)));
        u64 v3 = At<u64>(loc8, 0x80);
        At<u64>(loc8, 0x80) = 0;
        u64 v4 = self->mUnkB8;
        if (v4 != v3) {
            self->mUnkB8 = v3;
            if (v4 != 0) {
                ((void (*)(u64))VtableEntry(v4, 0x8))(v4);
                u64 v7 = At<u64>(loc8, 0x80);
                if (v7 != 0) {
                    At<u64>(loc8, 0x80) = 0;
                    ((void (*)(u64))VtableEntry(v7, 0x8))(v7);
                }
            }
        }
        u8* v10 = (u8*)self->mUnk30;
        At<void*>(loc8, 0x40) = self;
        At<void*>(loc8, 0x48) = G_7100FEA664;
        At<u64>(loc8, 0x50) = 0;
        At<u64>(loc8, 0x58) = 0;
        new (loc8 + 0x80) Result(Fn_InitF00A54(r0, a1, 1, loc8 + 0x40, At<f32>(v10, 0x48)));
        u64 v12 = At<u64>(loc8, 0x80);
        At<u64>(loc8, 0x80) = 0;
        u64 v13 = self->mUnkC0;
        u64 m15;
        if (v13 != v12) {
            self->mUnkC0 = v12;
            u64 m14;
            if (v13 == 0) {
                m14 = v13;
            } else {
                ((void (*)(u64))VtableEntry(v13, 0x8))(v13);
                u64 v16 = At<u64>(loc8, 0x80);
                u64 m12;
                if (v16 == 0) {
                    m12 = v16;
                } else {
                    At<u64>(loc8, 0x80) = 0;
                    u64 r7 = ((u64 (*)(u64))VtableEntry(v16, 0x8))(v16);
                    m12 = r7;
                }
                m14 = m12;
            }
            m15 = m14;
        } else {
            m15 = v13;
        }
        m35 = m15;
    } else {
        u64 r8 = Fn_710033F0D8((u8*)a1 + 0x38, (u64)r1);
        u64 m32;
        if (r8 == 0) {
            m32 = r8;
        } else {
            u8* v19 = (u8*)self->mUnk30;
            u32 v20 = self->mUnk2F0;
            At<void*>(loc8, 0x20) = self;
            At<void*>(loc8, 0x28) = G_7100FEA5E8;
            At<u64>(loc8, 0x30) = 0;
            At<u64>(loc8, 0x38) = 0;
            new (loc8 + 0x80) Result(Fn_ForwardSboFE8DB4(r8, a1, (u64)v20, loc8 + 0x20, At<f32>(v19, 0x48)));
            u64 v22 = At<u64>(loc8, 0x80);
            At<u64>(loc8, 0x80) = 0;
            u64 v23 = self->mUnkB8;
            if (v23 != v22) {
                self->mUnkB8 = v22;
                if (v23 != 0) {
                    ((void (*)(u64))VtableEntry(v23, 0x8))(v23);
                    u64 v26 = At<u64>(loc8, 0x80);
                    if (v26 != 0) {
                        At<u64>(loc8, 0x80) = 0;
                        ((void (*)(u64))VtableEntry(v26, 0x8))(v26);
                    }
                }
            }
            u8* v29 = (u8*)self->mUnk30;
            At<void*>(loc8, 0) = self;
            At<void*>(loc8, 0x8) = G_7100FEA664;
            At<u64>(loc8, 0x10) = 0;
            At<u64>(loc8, 0x18) = 0;
            new (loc8 + 0x80) Result(Fn_InitFE8DF4(r8, a1, 1, loc8, At<f32>(v29, 0x48)));
            u64 v31 = At<u64>(loc8, 0x80);
            At<u64>(loc8, 0x80) = 0;
            u64 v32 = self->mUnkC0;
            u64 m31;
            if ((u8*)v31 != (u8*)v32) {
                self->mUnkC0 = v31;
                u64 m30;
                if (v32 == 0) {
                    m30 = v32;
                } else {
                    ((void (*)(u64))VtableEntry(v32, 0x8))(v32);
                    u64 v35 = At<u64>(loc8, 0x80);
                    u64 m28;
                    if (v35 == 0) {
                        m28 = v35;
                    } else {
                        At<u64>(loc8, 0x80) = 0;
                        u64 r14 = ((u64 (*)(u64))VtableEntry(v35, 0x8))(v35);
                        m28 = r14;
                    }
                    m30 = m28;
                }
                m31 = m30;
            } else {
                m31 = v32;
            }
            m32 = m31;
        }
        m35 = m32;
    }
    return m35;
}
