// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_SeekStreamE6C96C(void*, u64, u64) __asm__("_Z16SeekStreamE6C96CP12StreamE6C96Cll");

struct ObjE6CC9C {
    u8 mPad0[0x40];
    u64 mUnk40;  // 0x40
    u8 mPad48[0x58];
    u32 mUnkA0;  // 0xA0
    u8 mPadA4[0x4];
    u64 mUnkA8;  // 0xA8
    u8 mPadB0[0x8];
    u64 mUnkB8;  // 0xB8
    u8 mPadC0[0x10];
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    u32 mUnkE8;  // 0xE8
    u8 mUnkEC;  // 0xEC
};

u64 InitE6CC9C(ObjE6CC9C* self, u8* a1, u64 a2);

// 0x7100E6CC9C
u64 InitE6CC9C(ObjE6CC9C* self, u8* a1, u64 a2) {
    alignas(8) u8 loc8[0x38];
    u32 v0 = self->mUnkE8;
    At<u32>(a1, 0x0) = v0;
    u64 v1 = self->mUnk40;
    u32 v2 = (u32)self->mUnkEC;
    u64 m37;
    if ((v1 != 0x0ull) ? v2 != 0x0u : 1) {
        m37 = 0x0;
    } else {
        u64 v3 = self->mUnkD8;
        u64 v4 = self->mUnkE0;
        u64 v5 = self->mUnkD0;
        u64 t0 = (u64)(v4 - v5);
        u64 t1 = (u64)(t0 + v3);
        u64 m33;
        if ((s64)t1 <= (s64)(u64)a2) {
            u32 v6 = self->mUnkE8;
            u64 v7 = self->mUnkB8;
            u64 t2 = (u64)(v7 + (u64)(u64)(u32)v6 * (u64)(u64)(u32)0x18u);
            u64 v8 = At<u64>((void*)t2, 0x0);
            if (!(v8 == 0)) {
                u64 v9 = At<u64>((void*)v8, 0x8);
                At<u64>((void*)t2, 0x0) = v9;
                u64 t3 = (u64)(v7 + (u64)(u64)(u32)v6 * (u64)(u64)(u32)0x18u);
                u64 v10 = At<u64>((void*)t3, 0x8);
                if (!(v10 != v8)) {
                    u64 v11 = At<u64>((void*)v8, 0x0);
                    At<u64>((void*)t3, 0x8) = v11;
                }
                u64 t4 = (u64)(v7 + (u64)(u64)(u32)v6 * (u64)(u64)(u32)0x18u);
                u64 v12 = At<u64>((void*)t4, 0x10);
                At<void*>((void*)t4, 0x10) = (u8*)v12 - 0x1;
                u64 v13 = At<u64>((void*)v8, 0x0);
                if (!(v13 == 0)) {
                    u64 v14 = At<u64>((void*)v8, 0x8);
                    At<u64>((void*)v13, 0x8) = v14;
                }
                u64 v15 = At<u64>((void*)v8, 0x8);
                if (!(v15 == 0)) {
                    u64 v16 = At<u64>((void*)v8, 0x0);
                    At<u64>((void*)v15, 0x0) = v16;
                }
                At<u64>((void*)v8, 0x0) = 0x0;
                At<u64>((void*)v8, 0x8) = 0x0;
                u64 v17 = self->mUnk40;
                if (!(v17 == 0)) {
                    u32 v18 = (u32)At<u8>((void*)v8, 0x58);
                    if (((v18 >> 2) & 1) != 0) {
                        self->mUnkEC = 0x1;
                    } else {
                        u32 v19 = (u32)self->mUnkEC;
                        if (!(v19 != 0)) {
                            u64 v20 = At<u64>((void*)v17, 0x0);
                            u64 v21 = At<u64>((void*)v20, 0x50);
                            u64 r0 = ((u64 (*)(u64, void*))v21)(v17, (u8*)v8 + 0x10);
                            u32 v22 = self->mUnkE8;
                            u64 v23 = self->mUnkA8;
                            u64 t5 = (u64)(v23 + (u64)(u64)(u32)v22 * (u64)(u64)(u32)0x38u);
                            u32 v24 = At<u32>((void*)t5, 0x30);
                            u32 t6 = (u32)(v24 + 0x1u);
                            At<u32>((void*)t5, 0x30) = t6;
                            At<u32>((void*)v8, 0x5C) = v24;
                            u64 v25 = self->mUnkD8;
                            u64 v26 = self->mUnkE0;
                            u64 v27 = self->mUnkD0;
                            u64 t7 = (u64)(v26 - v27);
                            u64 t8 = (u64)(t7 + v25);
                            At<u64>((void*)v8, 0x50) = t8;
                            if (!((u32)r0 != (0x2u << 12))) {
                                self->mUnkEC = 0x1;
                            }
                        }
                    }
                }
                u32 v28 = (u32)At<u8>((void*)v8, 0x68);
                if (v28 == 0) {
                    u64 v29 = self->mUnk40;
                    if (!(v29 == 0)) {
                        u32 v30 = (u32)self->mUnkEC;
                        if (!(v30 != 0)) {
                            u64 v31 = At<u64>((void*)v29, 0x0);
                            u64 v32 = At<u64>((void*)v31, 0x58);
                            ((void (*)(u64))v32)(v29);
                            u64 v33 = self->mUnk40;
                            At<u64>(loc8, 0x20) = 0xFFFFFFFFFFFFFFFF;
                            u64 v34 = At<u64>((void*)v33, 0x0);
                            u64 v35 = At<u64>((void*)v34, 0x48);
                            ((void (*)(u64, void*))v35)(v33, (loc8 + 0x20));
                            u64 v36 = At<u64>(loc8, 0x20);
                            At<u64>(loc8, 0x0) = 0xFFFFFFFFFFFFFFFF;
                            u64 v37 = (u64)(s32)self->mUnkA0;
                            u64 v38 = self->mUnk40;
                            u32 t9 = (u32)((v36 < v37) ? (u32)v36 : ~0x0u);
                            self->mUnkE8 = t9;
                            u64 v39 = At<u64>((void*)v38, 0x0);
                            u64 v40 = At<u64>((void*)v39, 0x60);
                            u64 r3 = ((u64 (*)(u64, void*))v40)(v38, (loc8 + 0x0));
                            u64 v41 = At<u64>(loc8, 0x0);
                            self->mUnkE0 = v41;
                            if (!((u32)r3 != (0x2u << 12))) {
                                self->mUnkEC = 0x1;
                            }
                        }
                    }
                } else {
                    u64 v42 = At<u64>((void*)v8, 0x70);
                    u64 v43 = At<u64>((void*)v8, 0x78);
                    Fn_SeekStreamE6C96C(self, v42, v43);
                }
                u64 v44 = self->mUnkD8;
                At<u64>((void*)v8, 0x80) = v44;
            }
            m33 = v8;
        } else {
            m33 = 0x0;
        }
        m37 = m33;
    }
    return m37;
}
