// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj118273C {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u8 mUnk18;  // 0x18
    u8 mPad19[0x7];
    u8 mUnk20;  // 0x20
    u8 mUnk21;  // 0x21
    u8 mUnk22;  // 0x22
};

u32 Init118273C(Obj118273C* self, u8* a1, u8* a2);

// 0x710118273C
u32 Init118273C(Obj118273C* self, u8* a1, u8* a2) {
    u64 v0 = self->mUnk00;
    u64 v1 = At<u64>((void*)v0, 0xA8);
    bool r0 = ((bool (*)(void*))v1)(self);
    bool m6;
    if (r0) {
        m6 = 0x1;  // cold
    } else {
        u64 v2 = self->mUnk00;
        u64 v3 = At<u64>((void*)v2, 0xB0);
        bool r1 = ((bool (*)(void*))v3)(self);
        m6 = r1;
    }
    u32 v4 = At<u32>(a2, 0x0);
    u32 m76;
    if (v4 != 0) {
        u32 m46;  // warm 1
        if (v4 != 0x1u) {  // warm 1
            m46 = 0x0;  // warm 1
        } else {
            u32 v5 = (u32)At<u8>(a2, 0x4);  // warm 1
            u32 m39;  // warm 1
            if (v5 != 0) {  // warm 1
                u32 v6 = (u32)self->mUnk22;  // warm 1
                u32 m18;  // warm 1
                if (v6 != 0) {  // warm 1
                    m18 = 0x0;  // warm 1
                } else {
                    self->mUnk22 = 0x1;  // warm 1
                    if (!(m6)) {  // warm 1
                        u64 v7 = self->mUnk08;  // warm 1
                        u64 v8 = At<u64>((void*)v7, 0x0);  // warm 1
                        u64 v9 = At<u64>((void*)v8, 0x38);  // warm 1
                        u64 r2 = ((u64 (*)(u64))v9)(v7);  // warm 1
                        u64 v10 = At<u64>(a1, 0x0);  // warm 1
                        u64 v11 = At<u64>((void*)v10, 0x58);  // warm 1
                        ((void (*)(void*, u64))v11)(a1, r2);  // warm 1
                    }
                    m18 = 0x1;  // warm 1
                }
                m39 = m18;  // warm 1
            } else {
                u32 v12 = (u32)self->mUnk21;  // warm 1
                u32 m32;  // warm 1
                if (v12 != 0) {  // warm 1
                    m32 = 0x0;  // warm 1
                } else {
                    self->mUnk21 = 0x1;  // warm 1
                    if (!(m6)) {  // warm 1
                        u64 v13 = self->mUnk08;  // warm 1
                        u64 v14 = At<u64>((void*)v13, 0x0);  // warm 1
                        u64 v15 = At<u64>((void*)v14, 0x38);  // warm 1
                        u64 r4 = ((u64 (*)(u64))v15)(v13);  // warm 1
                        u64 v16 = At<u64>(a1, 0x0);  // warm 1
                        u64 v17 = At<u64>((void*)v16, 0x58);  // warm 1
                        ((void (*)(void*, u64))v17)(a1, r4);  // warm 1
                    }
                    m32 = 0x1;  // warm 1
                }
                m39 = m32;  // warm 1
            }
            m46 = m39;  // warm 1
        }
        m76 = m46;  // warm 1
    } else {
        u32 v18 = (u32)self->mUnk20;
        u32 m68;
        if (v18 != 0) {
            m68 = 0x0;  // warm 1
        } else {
            u32 v19 = (u32)self->mUnk22;
            self->mUnk20 = 0x1;
            u32 v20 = (u32)self->mUnk21;
            u32 t0 = (u32)(v20 | v19);
            void* m56;
            if (t0 != 0) {
                m56 = a1;
            } else {
                u64 v21 = self->mUnk08;
                u32 v22 = (u32)self->mUnk18;
                u64 v23 = At<u64>((void*)v21, 0x0);
                u64 v24 = At<u64>((void*)v23, 0x38);
                u64 r6 = ((u64 (*)(u64))v24)(v21);
                u64 v25 = At<u64>(a1, 0x0);
                u64 m49;
                if (v22 == 0) {
                    u64 v26 = At<u64>((void*)v25, 0x70);  // warm 1
                    m49 = v26;  // warm 1
                } else {
                    u64 v27 = At<u64>((void*)v25, 0x68);
                    m49 = v27;
                }
                ((void (*)(void*, u64))m49)(a1, r6);
                m56 = a1;
            }
            if (!(m6)) {
                u64 v28 = self->mUnk08;
                u64 v29 = At<u64>((void*)v28, 0x0);
                u64 v30 = At<u64>((void*)v29, 0x38);
                u64 r8 = ((u64 (*)(u64))v30)(v28);
                u64 v31 = At<u64>((void*)m56, 0x0);
                u64 v32 = At<u64>((void*)v31, 0x58);
                ((void (*)(void*, u64))v32)(m56, r8);
            }
            m68 = 0x1;
        }
        m76 = m68;
    }
    return m76;
}
