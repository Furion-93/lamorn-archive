// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

bool Fn_71005FD750(void*, void*, u64) __asm__("Fn_71005FD750");
u64 Fn_MaskedChildSet_Find(u64, u32) __asm__("_ZN14MaskedChildSet4FindEi");
bool Fn_OwnerD90260_Forward(void*, u64, u64) __asm__("_ZN11OwnerD902607ForwardEPvP10ItemD90260");

struct ObjD973FC {
    u64 mUnk00;  // 0x00
};

u32 Fn_7100D973FC(ObjD973FC* self, u64 a1, u8* a2, u8* a3, u8* a4) __asm__("Fn_7100D973FC");

// 0x7100D973FC
u32 Fn_7100D973FC(ObjD973FC* self, u64 a1, u8* a2, u8* a3, u8* a4) {
    u32 v0 = At<u32>(a2, 0x4);
    u64 r0 = Fn_MaskedChildSet_Find(a1, (u64)v0);
    bool m47;
    if (r0 == 0) {
        m47 = 0x0;
    } else {
        u32 v1 = At<u32>(a4, 0x0);
        u32 m8;
        void* m6;
        bool m7;
        if (((v1 >> 1) & 1) != 0) {
            m8 = v1;
            m6 = a3;
            m7 = 0x1;
        } else {
            u64 v2 = At<u64>(a3, 0x0);
            u64 v3 = At<u64>((void*)r0, 0x18);
            bool r1 = Fn_OwnerD90260_Forward(self, v2, v3);
            u32 v4 = At<u32>(a4, 0x0);
            m8 = v4;
            m6 = a3;
            m7 = r1;
        }
        u32 m28;
        void* m24;
        bool m25;
        if (((m8 >> 0) & 1) == 0) {
            m28 = m8;
            m24 = self;
            m25 = m7;
        } else {
            u64 v5 = At<u64>((void*)r0, 0x18);
            u32 m17;
            void* m15;
            if (v5 == 0) {
                m17 = m8;
                m15 = self;
            } else {
                u64 v6 = At<u64>((void*)m6, 0x0);
                u64 v7 = At<u64>((void*)v5, 0x0);
                u64 v8 = At<u64>((void*)v7, 0x28);
                u64 r2 = ((u64 (*)(u64))v8)(v5);
                u64 v9 = self->mUnk00;
                u64 v10 = At<u64>((void*)v9, 0x0);
                u64 v11 = At<u64>((void*)v10, 0x10);
                ((void (*)(u64, void*, u64))v11)(v9, (u8*)v6 + 0x6, (u64)(u32)r2);
                u32 v12 = At<u32>(a4, 0x0);
                m17 = v12;
                m15 = self;
            }
            bool t0 = (v5 != 0x0ull);
            bool t1 = m7 & t0;
            m28 = m17;
            m24 = m15;
            m25 = t1;
        }
        bool m36;
        if (((m28 >> 4) & 1) == 0) {
            m36 = m25;
        } else {
            u64 v13 = At<u64>((void*)m6, 0x0);
            u64 v14 = At<u64>((void*)r0, 0x18);
            bool r4 = Fn_71005FD750(m24, (u8*)v13 + 0xC, v14);
            bool t2 = m25 & r4;
            m36 = t2;
        }
        m47 = m36;
    }
    bool t3 = (r0 != 0x0ull);
    bool t4 = t3 & m47;
    return t4;
}
