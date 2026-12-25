// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100FB7258[] __asm__("g_7100FB7258");
extern u8 G_7100FB7420[] __asm__("g_7100FB7420");
u64 Fn_71000D2F10(void*, u64) __asm__("Fn_71000D2F10");
void Fn_71000D3134(u64, void*, void*) __asm__("Fn_71000D3134");
u64 Fn_710041D920(void*) __asm__("Fn_710041D920");
void Fn_7101073E14(u64, void*, u64, void*) __asm__("Fn_7101073E14");
u64 Fn_FindIdInSlot(u64, u32) __asm__("_Z12FindIdInSlotPK12IdListCursorj");
u64 Fn_FindLinkedTarget0A6F8C(void*, void*, u32) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");
u32 Fn_GetEntityParamId8217B0(u64, void*) __asm__("_Z22GetEntityParamId8217B0mP11EntityTable");

struct ObjFB728C {
    u8 mPad0[0x18];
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
    if ((u32)(v0 + 0x1u) == 0) {
        u64 r0 = Fn_FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, 0xCC586598);
        self->mUnk90 = (u32)r0;
        u64 m4;
        if ((u32)((u32)r0 + 0x1u) != 0) {
            m4 = r0;
        } else {
            u64 r1 = Fn_FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, 0x6AE0B1C3);
            u32 v1 = self->mUnk18;
            self->mUnk90 = v1;
            self->mUnk94 = (u32)r1;
            m4 = (u64)v1;
        }
        u64 r2 = Fn_71000D2F10(a1, (u64)(u32)m4);
        u64 m33;
        if (r2 == 0) {
            m33 = r2;
        } else {
            At<void*>(frame, 0x0) = G_7100FB7420;
            Fn_71000D3134(r2, (frame + 0x0), self);
            u64 v2 = self->mUnk88;
            if (!(v2 == 0)) {
                u64 v3 = At<u64>((void*)v2, 0x0);
                u64 v4 = At<u64>((void*)v3, 0x10);
                u32 r4 = ((u32 (*)(u64))v4)(v2);
                if (!(r4 != 0xFE714AC1u)) {
                    u32 v5 = self->mUnk90;
                    u64 v6 = self->mUnk88;
                    At<void*>(frame, 0x0) = self;
                    At<void*>(frame, 0x8) = G_7100FB7258;
                    At<u64>(frame, 0x10) = 0x0;
                    At<u64>(frame, 0x18) = 0x0;
                    u32 r5 = Fn_GetEntityParamId8217B0((u64)v5, (u8*)a1 + 0x38);
                    Fn_7101073E14(v6, a1, (u64)r5, (frame + 0x0));
                }
            }
            u64 v7 = self->mUnk30;
            u64 v8 = At<u64>((void*)v7, 0x18);
            u64 v9 = At<u64>((void*)v7, 0x20);
            At<u64>(frame, 0x0) = v8;
            At<u64>(frame, 0x8) = v9;
            u64 v10 = At<u64>((void*)v7, 0x28);
            At<u64>(frame, 0x10) = v10;
            u64 m21;
            if (v9 != 0) {
                for (;;) {
                    u32 t0 = __atomic_load_n((u32*)((u8*)v9 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t1 = (u32)(t0 + 0x1u);
                    u32 t2 = t0;
                    u32 t3 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v9 + 0x8), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t3 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v11 = At<u64>((void*)v7, 0x28);
                m21 = v11;
            } else {
                m21 = v10;
            }
            u32 m25;
            if ((s32)(u32)m21 < (s32)0x1u) {
                m25 = 0x811C9DC5;
            } else {
                u64 v12 = At<u64>((void*)v7, 0x18);
                u32 m22;
                u64 l0 = 0x811C9DC5;
                u64 l1 = m21;
                u64 l2 = v12;
                for (;;) {
                    u32 v13 = (u32)At<u8>((void*)l2, 0x0);
                    u32 t4 = (u32)((u32)l1 - 0x1u);
                    u32 t5 = (u32)((u32)l0 ^ v13);
                    u32 t6 = (u32)(t5 * 0x1000193u);
                    if ((u32)l1 != 0x1u) {
                        u64 nl0 = (u64)t6;
                        u64 nl1 = (u64)t4;
                        u64 nl2 = (u64)(u64)(u8*)l2 + 0x1;
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        continue;
                    } else {
                        m22 = t6;
                        break;
                    }
                }
                m25 = m22;
            }
            At<u32>(frame, 0x18) = m25;
            u64 v14 = At<u64>((void*)r2, 0x8);
            u64 r7 = Fn_FindIdInSlot(v14, (u64)m25);
            u64 r8 = Fn_710041D920((frame + 0x0));
            if (!((u64)(r7 & 0xFF00000000ull) == 0)) {
                self->mUnk98 = (u32)r7;
            }
            m33 = r8;
        }
        m39 = m33;
    } else {
        m39 = (u64)(u64)self;
    }
    return m39;
}
