// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void RemoveChild(void*, void*, u64) __asm__("Fn_71002AC260");

struct ObjBAC440 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x2];
    u8 mUnk2A;  // 0x2A
};

u64 InitBAC440(ObjBAC440* self, u8* a1, u64 a2, u8* a3);

// 0x7100BAC440
u64 InitBAC440(ObjBAC440* self, u8* a1, u64 a2, u8* a3) {
    alignas(4) u8 loc1C[0x24];
    u64 v0 = self->mUnk20;
    if (v0 != 0) {
        u32 v1 = At<u32>(v0, 0x18);
        At<u8>(loc1C, 0) = 0;
        At<u32>(v0, 0x18) = v1 & 0xFFFFDFFFu;
        u32 m0 = ((v1 >> 13) & 1) != 0 ? self->mUnk2A != 0 : 0;
        u64 r0 = ((u64 (*)(u64, void*, u64, void*))VtableEntry(v0, 0x48))(v0, a1, 0, loc1C);
        void* m15;
        if (r0 != 0) {
            At<u32>(r0, 0x8) = At<u32>(r0, 0x8) + 1;
            u64 v6 = self->mUnk20;
            if (v6 != r0) {
                if (v6 != 0) {
                    u32 v7 = At<u32>(v6, 0x8);
                    At<u32>(v6, 0x8) = v7 - 1;
                    if ((s32)v7 <= (s32)1) {
                        ((void (*)(u64))VtableEntry(v6, 0x8))(v6);
                    }
                }
                self->mUnk20 = r0;
                At<u32>(r0, 0x8) = At<u32>(r0, 0x8) + 1;
            }
            u8* t5 = (u8*)((u64)((u64)a1 + (u64)At<u16>(a1, 0x16)));
            At<u32>(t5, 0x4) = At<u32>(t5, 0x4) | (At<u32>(t5, 0x8) & 0x3Eu);
            u8* t8 = (u8*)((u64)((u64)a1 + (u64)At<u16>(a1, 0x16)));
            At<u32>(t8, 0x4) = At<u32>(t8, 0x4) | (At<u32>(t8, 0x8) & 0x3Eu);
            u32 v17 = At<u32>(r0, 0x8);
            At<u32>(r0, 0x8) = v17 - 1;
            if (!((s32)v17 > (s32)1)) {
                ((void (*)(u64))VtableEntry(r0, 0x8))(r0);
            }
            m15 = a1;
        } else {
            if (At<u8>(loc1C, 0) != 0) {
                RemoveChild(self, a1, 0);
            }
            m15 = a1;
        }
        if (m0 != 0) {
            u64 v21 = self->mUnk20;
            if (v21 == 0) {
                At<u8>(a3, 0) = 1;
            } else {
                u64 r4 = ((u64 (*)(u64, void*))VtableEntry(v21, 0x70))(v21, m15);
                RemoveChild(self, m15, r4);
                u8* t12 = (u8*)((u64)((u64)m15 + (u64)At<u16>(m15, 0x16)));
                At<u32>(t12, 0x4) = At<u32>(t12, 0x4) | (At<u32>(t12, 0x8) & 0x3Eu);
                if (self->mUnk20 == 0) {
                    At<u8>(a3, 0) = 1;
                }
            }
        } else {
            if (self->mUnk20 == 0) {
                At<u8>(a3, 0) = 1;
            }
        }
    }
    return 0;
}
