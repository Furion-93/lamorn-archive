// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_7100FB7258[] __asm__("g_7100FB7258");
extern u8 G_7100FB7420[] __asm__("g_7100FB7420");
u64 FindSender(void*, u64) __asm__("Fn_71000D2F10");
void Fn_71000D3134(u64, void*, void*) __asm__("Fn_71000D3134");
u64 DestroyHashedCStr(void*) __asm__("Fn_710041D920");
void Fn_7101073E14(u64, void*, u64, void*) __asm__("Fn_7101073E14");
u64 FindIdInSlot(u64, u32) __asm__("_Z12FindIdInSlotPK12IdListCursorj");
u64 FindLinkedTarget0A6F8C(void*, void*, u32) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");
u32 GetEntityParamId8217B0(u64, void*) __asm__("_Z22GetEntityParamId8217B0mP11EntityTable");

struct ObjFB728C {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x14];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x50];
    u64 mUnk88;  // 0x88
    u32 mUnk90;  // 0x90
    u32 mUnk94;  // 0x94
    u32 mUnk98;  // 0x98
};

u64 Fn_7100FB728C(ObjFB728C* self, u8* a1) __asm__("Fn_7100FB728C");

// 0x7100FB728C
u64 Fn_7100FB728C(ObjFB728C* self, u8* a1) {
    alignas(16) u8 frame[0x20];
    u32 v0 = self->mUnk98;
    u64 m39;
    if ((u32)(v0 + 1) == 0) {
        u64 r0 = FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, 0xCC586598);
        self->mUnk90 = (u32)r0;
        u64 m4;
        if ((u32)((u32)r0 + 1) != 0) {
            m4 = r0;
        } else {
            u64 r1 = FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, 0x6AE0B1C3);
            u32 v1 = self->mUnk18;
            self->mUnk90 = v1;
            self->mUnk94 = (u32)r1;
            m4 = (u64)v1;
        }
        u64 r2 = FindSender(a1, (u64)(u32)m4);
        u64 m33;
        if (r2 == 0) {
            m33 = r2;
        } else {
            At<void*>(frame, 0) = G_7100FB7420;
            Fn_71000D3134(r2, frame, self);
            u64 v2 = self->mUnk88;
            if (v2 != 0) {
                u32 r4 = ((u32 (*)(u64))VtableEntry(v2, 0x10))(v2);
                if (r4 == 0xFE714AC1u) {
                    u32 v5 = self->mUnk90;
                    u64 v6 = self->mUnk88;
                    At<void*>(frame, 0) = self;
                    At<void*>(frame, 0x8) = G_7100FB7258;
                    At<u64>(frame, 0x10) = 0;
                    At<u64>(frame, 0x18) = 0;
                    u32 r5 = GetEntityParamId8217B0((u64)v5, (u8*)a1 + 0x38);
                    Fn_7101073E14(v6, a1, (u64)r5, frame);
                }
            }
            u8* v7 = (u8*)self->mUnk30;
            u64 v9 = At<u64>(v7, 0x20);
            At<u64>(frame, 0) = At<u64>(v7, 0x18);
            At<u64>(frame, 0x8) = v9;
            u64 v10 = At<u64>(v7, 0x28);
            At<u64>(frame, 0x10) = v10;
            u64 m21;
            if (v9 != 0) {
                ADD_REF_COUNT(v9);
                m21 = At<u64>(v7, 0x28);
            } else {
                m21 = v10;
            }
            u32 m25;
            if ((s32)(u32)m21 < (s32)1) {
                m25 = 0x811C9DC5;
            } else {
                u64 v12 = At<u64>(v7, 0x18);
                u32 m22;
                u64 l0 = 0x811C9DC5;
                u64 l1 = m21;
                u64 l2 = v12;
                for (;;) {
                    u32 v13 = At<u8>(l2, 0);
                    u32 t4 = (u32)l1 - 1;
                    u32 t6 = ((u32)l0 ^ v13) * 0x1000193u;
                    if ((u32)l1 != 1) {
                        l0 = (u64)t6;
                        l1 = (u64)t4;
                        l2 = (u64)l2 + 0x1;
                        continue;
                    }
                    m22 = t6;
                    break;
                }
                m25 = m22;
            }
            At<u32>(frame, 0x18) = m25;
            u64 r7 = FindIdInSlot(At<u64>(r2, 0x8), (u64)m25);
            u64 r8 = DestroyHashedCStr(frame);
            if (!((u64)(r7 & 0xFF00000000ull) == 0)) {
                self->mUnk98 = (u32)r7;
            }
            m33 = r8;
        }
        m39 = m33;
    } else {
        m39 = (u64)self;
    }
    return m39;
}
