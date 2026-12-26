// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjE5D210 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u8 mPad38[0x4];
    f32 mUnk3C;  // 0x3C
};

u64 InitE5D210(ObjE5D210* self, u8* a1, u64 a2, u8* a3);

// 0x7100E5D210
u64 InitE5D210(ObjE5D210* self, u8* a1, u64 a2, u8* a3) {
    alignas(8) u8 loc8[0x8];
    u64 v0 = self->mUnk28;
    At<u8>(loc8, 0x4) = 0;
    u64 r0 = ((u64 (*)(u64, void*, u64, void*))VtableEntry(v0, 0x48))(v0, a1, 0, loc8 + 0x4);
    void* m11;
    if (r0 != 0) {
        At<u32>(r0, 0x8) = At<u32>(r0, 0x8) + 1;
        u64 v4 = self->mUnk28;
        if (v4 != r0) {
            if (v4 != 0) {
                u32 v5 = At<u32>(v4, 0x8);
                At<u32>(v4, 0x8) = v5 - 1;
                if ((s32)v5 <= (s32)1) {
                    ((void (*)(u64))VtableEntry(v4, 0x8))(v4);
                }
            }
            self->mUnk28 = r0;
            At<u32>(r0, 0x8) = At<u32>(r0, 0x8) + 1;
        }
        u8* t3 = (u8*)((u64)((u64)a1 + (u64)At<u16>(a1, 0x16)));
        At<u32>(t3, 0x4) = At<u32>(t3, 0x4) | (At<u32>(t3, 0x8) & 0x3Eu);
        u32 v12 = At<u32>(r0, 0x8);
        At<u32>(r0, 0x8) = v12 - 1;
        if (!((s32)v12 > (s32)1)) {
            ((void (*)(u64))VtableEntry(r0, 0x8))(r0);
        }
        m11 = a1;
    } else {
        m11 = a1;
    }
    f32 t7 = __builtin_fabsf(self->mUnk3C - At<f32>((u8*)self->mUnk30, 0x10));
    u64 m27;
    if (!(t7 < 0.001953125f)) {
        u64 v18 = self->mUnk20;
        At<u8>(loc8, 0) = 0;
        u64 v20 = (u64)VtableEntry(v18, 0x48);
        u64 r3 = ((u64 (*)(u64, void*, u64, void*, f32, f32))v20)(v18, m11, 0, loc8, t7, 0.001953125f);
        u64 m24;
        if (r3 != 0) {
            At<u32>(r3, 0x8) = At<u32>(r3, 0x8) + 1;
            u64 v22 = self->mUnk20;
            if (v22 != r3) {
                if (v22 != 0) {
                    u32 v23 = At<u32>(v22, 0x8);
                    At<u32>(v22, 0x8) = v23 - 1;
                    if ((s32)v23 <= (s32)1) {
                        ((void (*)(u64))VtableEntry(v22, 0x8))(v22);
                    }
                }
                self->mUnk20 = r3;
                At<u32>(r3, 0x8) = At<u32>(r3, 0x8) + 1;
            }
            u8* t11 = (u8*)((u64)((u64)m11 + (u64)At<u16>(m11, 0x16)));
            At<u32>(t11, 0x4) = At<u32>(t11, 0x4) | (At<u32>(t11, 0x8) & 0x3Eu);
            u32 v30 = At<u32>(r3, 0x8);
            At<u32>(r3, 0x8) = v30 - 1;
            if (!((s32)v30 > (s32)1)) {
                ((void (*)(u64))VtableEntry(r3, 0x8))(r3);
            }
            m24 = 0;
        } else {
            u32 v33 = At<u8>(loc8, 0);
            u64 m21;
            if (v33 != 0) {
                At<u8>(a3, 0) = 1;
                m21 = self->mUnk28;
            } else {
                m21 = 0;
            }
            m24 = m21;
        }
        m27 = m24;
    } else {
        At<u8>(a3, 0) = 1;
        m27 = self->mUnk28;
    }
    return m27;
}
