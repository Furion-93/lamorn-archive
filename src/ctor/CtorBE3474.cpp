// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Result Fn_71006E12F0() __asm__("Fn_71006E12F0");
void Fn_71006E1344(void*, void*) __asm__("Fn_71006E1344");
u64 Fn_710099DD24(void*) __asm__("Fn_710099DD24");

struct ObjBE3474 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x1B];
    u8 mUnk38;  // 0x38
    u8 mPad39[0x47];
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
};

u64 InitBE3474(ObjBE3474* self, u8* a1);

// 0x7100BE3474
u64 InitBE3474(ObjBE3474* self, u8* a1) {
    alignas(8) u8 loc18[0x18];
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    u64 m66;
    if (t0 == 0xD8u) {
        u32 v1 = (u32)self->mUnk38;
        u64 m34;
        if (v1 == 0) {
            u64 t1 = (u64)(a1) + 0x6F0268ull;
            u64 v2 = At<u64>((void*)t1, 0x0);
            u64 v3 = At<u64>((void*)v2, 0x798);
            u64 m6;
            u64 m4;
            if (v3 == 0) {
                new ((loc18 + 0x0)) Result(Fn_71006E12F0());
                Fn_71006E1344((u8*)v2 + 0x798, (loc18 + 0x0));
                u64 r2 = Fn_710099DD24((loc18 + 0x0));
                u64 v4 = At<u64>((void*)v2, 0x798);
                m6 = v4;
                m4 = r2;
            } else {
                m6 = v3;
                m4 = (u64)(u64)self;
            }
            u64 v5 = At<u64>((void*)m6, 0x0);
            u64 v6 = At<u64>((void*)m6, 0x8);
            if ((v5 != (u64)(u64)((u8*)self + 0x38)) ? v6 != (u64)(u64)((u8*)self + 0x38) : 0) {
                u64 v7 = self->mUnk80;
                u64 v8 = self->mUnk88;
                u64 t2 = (u64)(v7 | v8);
                if (!(t2 == 0)) {
                    if (v5 == (u64)(u64)((u8*)self + 0x38)) {
                        u64 v9 = self->mUnk88;
                        At<u64>((void*)m6, 0x0) = v9;
                    }
                    if (!(v6 != (u64)(u64)((u8*)self + 0x38))) {
                        u64 v10 = self->mUnk80;
                        At<u64>((void*)m6, 0x8) = v10;
                    }
                    u64 v11 = At<u64>((void*)m6, 0x10);
                    At<void*>((void*)m6, 0x10) = (u8*)v11 - 0x1;
                    u64 v12 = self->mUnk80;
                    if (!(v12 == 0)) {
                        u64 v13 = self->mUnk88;
                        At<u64>((void*)v12, 0x50) = v13;
                    }
                    u64 v14 = self->mUnk88;
                    if (v14 != 0) {
                        u64 v15 = self->mUnk80;
                        At<u64>((void*)v14, 0x48) = v15;
                    }
                    self->mUnk80 = 0x0;
                    self->mUnk88 = 0x0;
                }
            } else {
                if (v5 == (u64)(u64)((u8*)self + 0x38)) {
                    u64 v16 = self->mUnk88;
                    At<u64>((void*)m6, 0x0) = v16;
                }
                if (!(v6 != (u64)(u64)((u8*)self + 0x38))) {
                    u64 v17 = self->mUnk80;
                    At<u64>((void*)m6, 0x8) = v17;
                }
                u64 v18 = At<u64>((void*)m6, 0x10);
                At<void*>((void*)m6, 0x10) = (u8*)v18 - 0x1;
                u64 v19 = self->mUnk80;
                if (!(v19 == 0)) {
                    u64 v20 = self->mUnk88;
                    At<u64>((void*)v19, 0x50) = v20;
                }
                u64 v21 = self->mUnk88;
                if (v21 != 0) {
                    u64 v22 = self->mUnk80;
                    At<u64>((void*)v21, 0x48) = v22;
                }
                self->mUnk80 = 0x0;
                self->mUnk88 = 0x0;
            }
            m34 = m4;
        } else {
            u64 t3 = (u64)(a1) + 0x6F0268ull;
            u64 v23 = At<u64>((void*)t3, 0x0);
            u64 v24 = At<u64>((void*)v23, 0x798);
            u64 m29;
            u64 m27;
            if (v24 == 0) {
                new ((loc18 + 0x0)) Result(Fn_71006E12F0());
                Fn_71006E1344((u8*)v23 + 0x798, (loc18 + 0x0));
                u64 r5 = Fn_710099DD24((loc18 + 0x0));
                u64 v25 = At<u64>((void*)v23, 0x798);
                m29 = v25;
                m27 = r5;
            } else {
                m29 = v24;
                m27 = (u64)(u64)self;
            }
            u64 v26 = At<u64>((void*)m29, 0x8);
            self->mUnk80 = v26;
            self->mUnk88 = 0x0;
            if (!(v26 == 0)) {
                At<void*>((void*)v26, 0x50) = (u8*)self + 0x38;
            }
            u64 v27 = At<u64>((void*)m29, 0x10);
            At<void*>((void*)m29, 0x10) = (u8*)v27 + 0x1;
            u64 v28 = At<u64>((void*)m29, 0x0);
            if (v28 == 0) {
                At<void*>((void*)m29, 0x0) = (u8*)self + 0x38;
            }
            u64 v29 = At<u64>((void*)m29, 0x8);
            if (!(v29 != v26)) {
                At<void*>((void*)m29, 0x8) = (u8*)self + 0x38;
            }
            m34 = m27;
        }
        m66 = m34;
    } else {
        u64 t4 = (u64)(a1) + 0x6F0268ull;
        u64 v30 = At<u64>((void*)t4, 0x0);
        u64 v31 = At<u64>((void*)v30, 0x798);
        u64 m45;
        u64 m43;
        if (v31 == 0) {
            new ((loc18 + 0x0)) Result(Fn_71006E12F0());
            Fn_71006E1344((u8*)v30 + 0x798, (loc18 + 0x0));
            u64 r8 = Fn_710099DD24((loc18 + 0x0));
            u64 v32 = At<u64>((void*)v30, 0x798);
            m45 = v32;
            m43 = r8;
        } else {
            m45 = v31;
            m43 = (u64)(u64)self;
        }
        u64 v33 = At<u64>((void*)m45, 0x0);
        u64 v34 = At<u64>((void*)m45, 0x8);
        if ((v33 != (u64)(u64)((u8*)self + 0x38)) ? v34 != (u64)(u64)((u8*)self + 0x38) : 0) {
            u64 v35 = self->mUnk80;
            u64 v36 = self->mUnk88;
            u64 t5 = (u64)(v35 | v36);
            if (!(t5 == 0)) {
                if (v33 == (u64)(u64)((u8*)self + 0x38)) {
                    u64 v37 = self->mUnk88;
                    At<u64>((void*)m45, 0x0) = v37;
                }
                if (!(v34 != (u64)(u64)((u8*)self + 0x38))) {
                    u64 v38 = self->mUnk80;
                    At<u64>((void*)m45, 0x8) = v38;
                }
                u64 v39 = At<u64>((void*)m45, 0x10);
                At<void*>((void*)m45, 0x10) = (u8*)v39 - 0x1;
                u64 v40 = self->mUnk80;
                if (!(v40 == 0)) {
                    u64 v41 = self->mUnk88;
                    At<u64>((void*)v40, 0x50) = v41;
                }
                u64 v42 = self->mUnk88;
                if (v42 != 0) {
                    u64 v43 = self->mUnk80;
                    At<u64>((void*)v42, 0x48) = v43;
                }
                self->mUnk80 = 0x0;
                self->mUnk88 = 0x0;
            }
        } else {
            if (v33 == (u64)(u64)((u8*)self + 0x38)) {
                u64 v44 = self->mUnk88;
                At<u64>((void*)m45, 0x0) = v44;
            }
            if (!(v34 != (u64)(u64)((u8*)self + 0x38))) {
                u64 v45 = self->mUnk80;
                At<u64>((void*)m45, 0x8) = v45;
            }
            u64 v46 = At<u64>((void*)m45, 0x10);
            At<void*>((void*)m45, 0x10) = (u8*)v46 - 0x1;
            u64 v47 = self->mUnk80;
            if (!(v47 == 0)) {
                u64 v48 = self->mUnk88;
                At<u64>((void*)v47, 0x50) = v48;
            }
            u64 v49 = self->mUnk88;
            if (v49 != 0) {
                u64 v50 = self->mUnk80;
                At<u64>((void*)v49, 0x48) = v50;
            }
            self->mUnk80 = 0x0;
            self->mUnk88 = 0x0;
        }
        m66 = m43;
    }
    return m66;
}
