// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjE6E234 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u8 mPad28[0x80];
    u32 mUnkA8;  // 0xA8
    u32 mUnkAC;  // 0xAC
    u8 mPadB0[0x1];
    u8 mUnkB1;  // 0xB1
};

u64 InitE6E234(ObjE6E234* self);

// 0x7100E6E234
u64 InitE6E234(ObjE6E234* self) {
    u32 v0 = (u32)self->mUnkB1;
    if (v0 == 0) {
        u64 v1 = self->mUnk18;
        u64 m11;
        if (v1 == 0) {
            u32 v2 = self->mUnkA8;
            u32 v3 = self->mUnkAC;
            u32 t0 = (u32)(v2 - 0x1u);
            u64 m6;
            if (t0 >= v3) {
                u64 v4 = self->mUnk08;
                u64 v5 = At<u64>((void*)v4, 0x0);
                u64 v6 = At<u64>((void*)v5, 0x10);
                u64 r0 = ((u64 (*)(u64, u64))v6)(v4, 0x1);
                u64 m5;
                if (r0 == 0) {
                    m5 = r0;
                } else {
                    u32 v7 = self->mUnkAC;
                    u32 t1 = (u32)(v7 + 0x1u);
                    self->mUnkAC = t1;
                    u64 v8 = self->mUnk20;
                    At<u64>((void*)r0, 0x0) = v8;
                    if (!(v8 == 0)) {
                        At<u64>((void*)v8, 0x8) = r0;
                    }
                    At<u64>((void*)r0, 0x8) = 0x0;
                    u64 v9 = At<u64>(self, 0x28);
                    u64 v10 = self->mUnk18;
                    At<void*>(self, 0x28) = (u8*)v9 + 0x1;
                    u64 m0;
                    if (v10 != 0) {
                        m0 = v10;
                    } else {
                        self->mUnk18 = r0;
                        m0 = r0;
                    }
                    u64 v11 = self->mUnk20;
                    u64 m1;
                    if (v11 == v8) {
                        self->mUnk20 = r0;
                        m1 = r0;
                    } else {
                        m1 = v11;
                    }
                    u64 v12 = At<u64>((void*)m0, 0x8);
                    self->mUnk18 = v12;
                    if (!(m1 != m0)) {
                        u64 v13 = At<u64>((void*)m1, 0x0);
                        self->mUnk20 = v13;
                    }
                    u64 v14 = At<u64>(self, 0x28);
                    At<void*>(self, 0x28) = (u8*)v14 - 0x1;
                    u64 v15 = At<u64>((void*)m0, 0x0);
                    if (!(v15 == 0)) {
                        u64 v16 = At<u64>((void*)m0, 0x8);
                        At<u64>((void*)v15, 0x8) = v16;
                    }
                    u64 v17 = At<u64>((void*)m0, 0x8);
                    if (!(v17 == 0)) {
                        u64 v18 = At<u64>((void*)m0, 0x0);
                        At<u64>((void*)v17, 0x0) = v18;
                    }
                    At<u64>((void*)m0, 0x0) = 0x0;
                    At<u64>((void*)m0, 0x8) = 0x0;
                    m5 = m0;
                }
                m6 = m5;
            } else {
                m6 = 0x0;
            }
            m11 = m6;
        } else {
            u64 v19 = self->mUnk20;
            u64 v20 = At<u64>((void*)v1, 0x8);
            self->mUnk18 = v20;
            if (!(v19 != v1)) {
                u64 v21 = At<u64>((void*)v19, 0x0);
                self->mUnk20 = v21;
            }
            u64 v22 = At<u64>(self, 0x28);
            At<void*>(self, 0x28) = (u8*)v22 - 0x1;
            u64 v23 = At<u64>((void*)v1, 0x0);
            if (!(v23 == 0)) {
                u64 v24 = At<u64>((void*)v1, 0x8);
                At<u64>((void*)v23, 0x8) = v24;
            }
            u64 v25 = At<u64>((void*)v1, 0x8);
            if (!(v25 == 0)) {
                u64 v26 = At<u64>((void*)v1, 0x0);
                At<u64>((void*)v25, 0x0) = v26;
            }
            At<u64>((void*)v1, 0x0) = 0x0;
            At<u64>((void*)v1, 0x8) = 0x0;
            m11 = v1;
        }
        return m11;
    } else {
        return 0x0;
    }
}
