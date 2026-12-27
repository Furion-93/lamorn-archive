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
u32 FindLinkedTarget0A6F8C(void*, void*, u32) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");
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

u32 Fn_7100FB728C(ObjFB728C* self, u8* a1) __asm__("Fn_7100FB728C");

// 0x7100FB728C
[[gnu::cold]] u32 Fn_7100FB728C(ObjFB728C* self, u8* a1) {
    alignas(16) u8 frame[0x20];
    u32 v0 = self->mUnk98;
    u64 m39;
    if ((u32)(v0 + 1) == 0) {
        u64 r0 = FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, 0xCC586598);  // count 1
        self->mUnk90 = (u32)r0;  // count 1
        u64 m4;  // count 1
        if ((u32)((u32)r0 + 1) != 0) {  // count 1
            m4 = r0;  // count 1
        } else {
            u64 r1 = FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, 0x6AE0B1C3);  // count 1
            u32 v1 = self->mUnk18;  // count 1
            self->mUnk90 = v1;  // count 1
            self->mUnk94 = (u32)r1;  // count 1
            m4 = (u64)v1;  // count 1
        }
        u64 r2 = FindSender(a1, (u64)(u32)m4);  // count 1
        if (r2 == 0) {  // count 1
            m39 = 0;  // count 1
        } else {
            At<void*>(frame, 0) = G_7100FB7420;  // count 1
            Fn_71000D3134(r2, frame, self);  // count 1
            u64 v2 = self->mUnk88;  // count 1
            if (v2 != 0) {  // count 1
                u32 r4 = ((u32 (*)(u64))VtableEntry(v2, 0x10))(v2);  // count 1
                if (r4 == 0xFE714AC1u) {  // count 1
                    u32 v5 = self->mUnk90;  // count 1
                    u64 v6 = self->mUnk88;  // count 1
                    At<void*>(frame, 0) = self;  // count 1
                    At<void*>(frame, 0x8) = G_7100FB7258;  // count 1
                    At<u64>(frame, 0x10) = 0;  // count 1
                    At<u64>(frame, 0x18) = 0;  // count 1
                    u32 r5 = GetEntityParamId8217B0((u64)v5, (u8*)a1 + 0x38);  // count 1
                    Fn_7101073E14(v6, a1, (u64)r5, frame);  // count 1
                }
            }
            u8* v7 = (u8*)self->mUnk30;  // count 1
            u64 v9 = At<u64>(v7, 0x20);  // count 1
            At<u64>(frame, 0) = At<u64>(v7, 0x18);  // count 1
            At<u64>(frame, 0x8) = v9;  // count 1
            u64 v10 = At<u64>(v7, 0x28);  // count 1
            At<u64>(frame, 0x10) = v10;  // count 1
            u64 m21;  // count 1
            if (v9 != 0) {  // count 1
                ADD_REF_COUNT(v9);  // cold
                m21 = At<u64>(v7, 0x28);  // cold
            } else {
                m21 = v10;  // count 1
            }
            u32 m25;  // count 1
            if ((s32)(u32)m21 < (s32)1) {  // count 1
                m25 = 0x811C9DC5;  // count 1
            } else {
                u64 v12 = At<u64>(v7, 0x18);  // count 1
                u64 l0 = 0x811C9DC5;  // count 1
                u32 l1 = m21;  // count 1
                u64 l2 = v12;  // count 1
#pragma nounroll
                for (; l1 != 0; l1 -= 1) {  // count 1
                    u32 v13 = At<u8>(l2, 0);  // count 1
                    u32 t6 = ((u32)l0 ^ v13) * 0x1000193u;  // count 1
                    l0 = (u64)t6;  // count 1
                    l2 = (u64)l2 + 0x1;  // count 1
                }
                m25 = l0;  // count 1
            }
            At<u32>(frame, 0x18) = m25;  // count 1
            u64 r7 = FindIdInSlot(At<u64>(r2, 0x8), (u64)m25);  // count 1
            u64 r8 = DestroyHashedCStr(frame);  // count 1
            if (!((u64)(r7 & 0xFF00000000ull) == 0)) {  // count 1
                self->mUnk98 = (u32)r7;  // count 1
            }
            m39 = r8;  // count 1
        }
    }
    return m39;
}
