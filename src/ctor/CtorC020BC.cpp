// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017BF900[] __asm__("g_71017BF900");
extern u8 G_71017F3AA0[] __asm__("g_71017F3AA0");
u64 FindLinkedPart2DBCD0(u64, u64) __asm__("_Z20FindLinkedPart2DBCD0P11ObjectTablePK8ParamSet");

struct ObjC020BC {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x70];
    u64 mUnkA8;  // 0xA8
    u8 mPadB0[0x2C];
    u32 mUnkDC;  // 0xDC
    u32 mUnkE0;  // 0xE0
    u8 mPadE4[0x1];
    u8 mUnkE5;  // 0xE5
    u8 mUnkE6;  // 0xE6
};

u32 Fn_7100C020BC(ObjC020BC* self, u64 a1) __asm__("Fn_7100C020BC");

// 0x7100C020BC
u32 Fn_7100C020BC(ObjC020BC* self, u64 a1) {
    alignas(16) u8 frame[0x90];
    u32 v0 = self->mUnk1C;
    u32 v1 = self->mUnkE6;
    if ((v0 & 0xF8u) != 0xD8u || v1 == 0) {
        return 0;  // cold
    }
    if (self->mUnkE5 != 0) {
        return 1;  // cold
    }
    u8* v3 = (u8*)self->mUnk30;
    u32 v4 = At<u8>(v3, 0x68);
    bool m42;
    if (v4 != 0) {
        u32 v5 = At<u32>(v3, 0x38);  // cold
        bool m27;  // cold
        if (v5 == 0) {  // cold
            u64 v6 = self->mUnkA8;  // cold
            bool m6;  // cold
            if (v6 == 0) {  // cold
                m6 = 1;  // cold
            } else {
                u64 v7 = self->mUnk20;  // cold
                u64 r0 = FindLinkedPart2DBCD0(a1, v7);  // cold
                At<void*>(frame, 0x48) = (G_71017F3AA0 + 0x10);  // cold
                At<u64>(frame, 0x50) = v7;  // cold
                At<u8>(frame, 0x88) = 0;  // cold
                u64 m1;  // cold
                u64 m0;  // cold
                if (r0 != 0) {  // cold
                    At<void*>(frame, 0) = Vtable_71017BF900;  // cold
                    At<u64>(frame, 0x8) = r0;  // cold
                    At<u8>(frame, 0x40) = 0;  // cold
                    u64 v8 = At<u64>(v6, 0);  // cold
                    m1 = v8;  // cold
                    m0 = (u64)frame;  // cold
                } else {
                    u64 v9 = At<u64>(v6, 0);  // cold
                    m1 = v9;  // cold
                    m0 = 0;  // cold
                }
                u64 v10 = At<u64>(m1, 0x28);  // cold
                bool r1 = ((bool (*)(u64, u64, void*, u64))v10)(v6, a1, frame + 0x48, m0);  // cold
                m6 = r1;  // cold
            }
            m27 = (v6 != 0) & m6;  // cold
        } else {
            u32 v11 = self->mUnkDC;  // cold
            u32 v12 = self->mUnkE0;  // cold
            u32 t3 = v5 - 1;  // cold
            u8* v13 = At<u8*>(v3, 0x40);  // cold
            u32 t4 = (u32)(((s32)v12 < (s32)t3) ? v12 : t3);  // cold
            u8* t5 = (u8*)((u64)(v13) + ((u64)(s32)t4 << 2));  // cold
            u32 v14 = At<u32>(t5, 0);  // cold
            bool m20;  // cold
            if ((s32)v11 < (s32)v14) {  // cold
                u64 v15 = self->mUnkA8;  // cold
                bool m14;  // cold
                if (v15 == 0) {  // cold
                    m14 = 1;  // cold
                } else {
                    u64 v16 = self->mUnk20;  // cold
                    u64 r2 = FindLinkedPart2DBCD0(a1, v16);  // cold
                    At<void*>(frame, 0x48) = (G_71017F3AA0 + 0x10);  // cold
                    At<u64>(frame, 0x50) = v16;  // cold
                    At<u8>(frame, 0x88) = 0;  // cold
                    u64 m9;  // cold
                    u64 m8;  // cold
                    if (r2 != 0) {  // cold
                        At<void*>(frame, 0) = Vtable_71017BF900;  // cold
                        At<u64>(frame, 0x8) = r2;  // cold
                        At<u8>(frame, 0x40) = 0;  // cold
                        u64 v17 = At<u64>(v15, 0);  // cold
                        m9 = v17;  // cold
                        m8 = (u64)frame;  // cold
                    } else {
                        m9 = At<u64>(v15, 0);  // cold
                        m8 = 0;  // cold
                    }
                    u64 v19 = At<u64>(m9, 0x28);  // cold
                    bool r3 = ((bool (*)(u64, u64, void*, u64))v19)(v15, a1, frame + 0x48, m8);  // cold
                    m14 = r3;  // cold
                }
                m20 = (v15 != 0) & m14;  // cold
            } else {
                m20 = 1;  // cold
            }
            m27 = m20;  // cold
        }
        m42 = m27;  // cold
    } else {
        u64 v20 = self->mUnkA8;
        bool m36;
        if (v20 == 0) {
            m36 = 1;  // cold
        } else {
            u64 v21 = self->mUnk20;
            u64 r4 = FindLinkedPart2DBCD0(a1, v21);
            At<void*>(frame, 0x48) = (G_71017F3AA0 + 0x10);
            At<u64>(frame, 0x50) = v21;
            At<u8>(frame, 0x88) = 0;
            u64 m31;
            u64 m30;
            if (r4 != 0) {
                At<u8>(frame, 0x40) = 0;  // warm 1
                At<u64>(frame, 0x8) = r4;  // warm 1
                At<void*>(frame, 0) = Vtable_71017BF900;  // warm 1
                m31 = At<u64>(v20, 0);  // warm 1
                m30 = (u64)frame;  // warm 1
            } else {
                m31 = At<u64>(v20, 0);
                m30 = 0;
            }
            u64 v24 = At<u64>(m31, 0x28);
            bool r5 = ((bool (*)(u64, u64, void*, u64))v24)(v20, a1, frame + 0x48, m30);
            m36 = r5;
        }
        m42 = (v20 != 0) & m36;
    }
    return m42;
}
