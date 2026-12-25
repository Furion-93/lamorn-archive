// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100FAB3DC[] __asm__("g_7100FAB3DC");
u32 Fn_71002B7BF8(u64) __asm__("Fn_71002B7BF8");
u64 Fn_71006BAB18(void*, void*, u64) __asm__("Fn_71006BAB18");
u32 Fn_7100B4B6C4(void*) __asm__("Fn_7100B4B6C4");
u64 Fn_CallbackHolder49D7D8_AddCallback(u64, void*) __asm__("_ZN20CallbackHolder49D7D811AddCallbackERK14InlineCallback");
u32 Fn_LookupValue3ADE40(u64, u64) __asm__("_Z17LookupValue3ADE40PK19KeyValueLists3ADE40j");
Pair2 Fn_ReserveHeapPodElems5DA3D8(void*, u64) __asm__("_Z25ReserveHeapPodElems5DA3D8P12PodElemArrayILm20EEm");

struct ObjB4B564 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10];
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x4];
    u32 mUnk40;  // 0x40
    u32 mUnk44;  // 0x44
    u64 mUnk48;  // 0x48
    u8 mPad50[0x20];
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u32 mUnk80;  // 0x80
};

u64 InitB4B564(ObjB4B564* self, u8* a1);

// 0x7100B4B564
u64 InitB4B564(ObjB4B564* self, u8* a1) {
    alignas(16) u8 frame[0x20];
    u64 v0 = self->mUnk20;
    u32 r0 = Fn_LookupValue3ADE40(v0, 0x7240E1B9);
    self->mUnk38 = r0;
    if ((u32)(r0 + 0x1u) == 0) {
        return Fn_71006BAB18((u8*)a1 + 0x38, self, 0x0);  // warm 300
    } else {
        u32 r2 = Fn_7100B4B6C4(self);
        if (((r2 >> 0) & 1) == 0) {
            return Fn_71006BAB18((u8*)a1 + 0x38, self, 0x0);  // cold
        } else {
            u32 v1 = self->mUnk38;
            u64 t0 = (u64)((u64)v1 & 0x1FFFFull);
            u64 t1 = (u64)((u64)(u64)a1 + (t0 << 4));
            u64 t2 = (u64)((u8*)t1) + 0x570160ull;
            u64 v2 = At<u64>((void*)t2, 0x0);
            u64 v3 = At<u64>((void*)v2, 0x0);
            u64 v4 = At<u64>((void*)v3, 0x10);
            ((void (*)(u64))v4)(v2);
            u32 r5 = Fn_71002B7BF8(v2);
            u64 t3 = (u64)(s32)r5;
            Pair2 p6 = Fn_ReserveHeapPodElems5DA3D8((u8*)self + 0x40, t3);
            u64 r6 = p6.x;
            u64 y6 = p6.y;
            if (!((s32)r5 < (s32)0x1u)) {
                u64 l0 = y6;
                u64 l1 = 0x0;
                for (;;) {
                    u32 v5 = self->mUnk40;
                    u32 v6 = self->mUnk44;
                    u32 m1;
                    u64 m0;
                    if ((s32)v5 >= (s32)v6) {
                        u32 t4 = (u32)(v6 << 1);  // cold
                        u32 t5 = (u32)((v6 == 0x0u) ? 0x4u : t4);  // cold
                        u64 t6 = (u64)(s32)t5;  // cold
                        Pair2 p7 = Fn_ReserveHeapPodElems5DA3D8((u8*)self + 0x40, t6);  // cold
                        u64 r7 = p7.x;  // cold
                        u64 y7 = p7.y;  // cold
                        u32 v7 = self->mUnk40;  // cold
                        m1 = v7;  // cold
                        m0 = y7;  // cold
                    } else {
                        m1 = v5;
                        m0 = l0;
                    }
                    u64 v8 = self->mUnk48;
                    u32 t7 = (u32)(m1 + 0x1u);
                    u32 t8 = (u32)((u32)l1 + 0x1u);
                    u64 v9 = self->mUnk70;
                    u64 v10 = self->mUnk78;
                    u32 v11 = self->mUnk80;
                    self->mUnk40 = t7;
                    u64 t9 = (u64)(v8 + (u64)(s64)(s32)m1 * (u64)(s64)(s32)0x14u);
                    At<u32>((void*)t9, 0x10) = v11;
                    At<u64>((void*)t9, 0x0) = v9;
                    At<u64>((void*)t9, 0x8) = v10;
                    if ((s32)r5 > (s32)(u32)(u16)t8) {
                        u64 nl0 = m0;
                        u64 nl1 = (u64)t8;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            At<void*>(frame, 0x0) = self;
            At<void*>(frame, 0x8) = G_7100FAB3DC;
            At<u64>(frame, 0x10) = 0x0;
            At<u64>(frame, 0x18) = 0x0;
            u64 r8 = Fn_CallbackHolder49D7D8_AddCallback(v2, (frame + 0x0));
            return r8;
        }
    }
}
