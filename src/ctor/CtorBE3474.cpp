// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

Result Fn_71006E12F0() __asm__("Fn_71006E12F0");
void Fn_71006E1344(void*, void*) __asm__("Fn_71006E1344");
u64 Fn_710099DD24(void*) __asm__("Fn_710099DD24");

struct ObjBE3474 {
    u8 mPad00[0x1C];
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
    u32 t0 = self->mUnk1C & 0xF8u;
    u64 m66;
    if (t0 == 0xD8u) {
        u32 v1 = self->mUnk38;
        u64 m34;
        if (v1 == 0) {
            u8* t1 = (u8*)((u64)(a1) + 0x6F0268ull);
            u8* v2 = At<u8*>(t1, 0);
            u64 v3 = At<u64>(v2, 0x798);
            u64 m6;
            u64 m4;
            if (v3 == 0) {
                new (loc18) Result(Fn_71006E12F0());
                Fn_71006E1344(v2 + 0x798, loc18);
                u64 r2 = Fn_710099DD24(loc18);
                m6 = At<u64>(v2, 0x798);
                m4 = r2;
            } else {
                m6 = v3;
                m4 = (u64)self;
            }
            u64 v5 = At<u64>(m6, 0);
            u64 v6 = At<u64>(m6, 0x8);
            if ((v5 != (u64)((u8*)self + 0x38)) ? v6 != (u64)((u8*)self + 0x38) : 0) {
                u64 v7 = self->mUnk80;
                u64 v8 = self->mUnk88;
                if ((v7 | v8) != 0) {
                    if (v5 == (u64)((u8*)self + 0x38)) {
                        At<u64>(m6, 0) = self->mUnk88;
                    }
                    if (!(v6 != (u64)((u8*)self + 0x38))) {
                        At<u64>(m6, 0x8) = self->mUnk80;
                    }
                    At<void*>(m6, 0x10) = At<u8*>(m6, 0x10) - 1;
                    u8* v12 = (u8*)self->mUnk80;
                    if (v12 != 0) {
                        At<u64>(v12, 0x50) = self->mUnk88;
                    }
                    u8* v14 = (u8*)self->mUnk88;
                    if (v14 != 0) {
                        At<u64>(v14, 0x48) = self->mUnk80;
                    }
                    self->mUnk80 = 0;
                    self->mUnk88 = 0;
                }
            } else {
                if (v5 == (u64)((u8*)self + 0x38)) {
                    At<u64>(m6, 0) = self->mUnk88;
                }
                if (!(v6 != (u64)((u8*)self + 0x38))) {
                    At<u64>(m6, 0x8) = self->mUnk80;
                }
                At<void*>(m6, 0x10) = At<u8*>(m6, 0x10) - 1;
                u8* v19 = (u8*)self->mUnk80;
                if (v19 != 0) {
                    At<u64>(v19, 0x50) = self->mUnk88;
                }
                u8* v21 = (u8*)self->mUnk88;
                if (v21 != 0) {
                    At<u64>(v21, 0x48) = self->mUnk80;
                }
                self->mUnk80 = 0;
                self->mUnk88 = 0;
            }
            m34 = m4;
        } else {
            u8* t3 = (u8*)((u64)(a1) + 0x6F0268ull);
            u8* v23 = At<u8*>(t3, 0);
            u64 v24 = At<u64>(v23, 0x798);
            u64 m29;
            u64 m27;
            if (v24 == 0) {
                new (loc18) Result(Fn_71006E12F0());
                Fn_71006E1344(v23 + 0x798, loc18);
                u64 r5 = Fn_710099DD24(loc18);
                m29 = At<u64>(v23, 0x798);
                m27 = r5;
            } else {
                m29 = v24;
                m27 = (u64)self;
            }
            u64 v26 = At<u64>(m29, 0x8);
            self->mUnk80 = v26;
            self->mUnk88 = 0;
            if (v26 != 0) {
                At<void*>(v26, 0x50) = (u8*)self + 0x38;
            }
            At<void*>(m29, 0x10) = At<u8*>(m29, 0x10) + 0x1;
            if (At<u64>(m29, 0) == 0) {
                At<void*>(m29, 0) = (u8*)self + 0x38;
            }
            if (At<u64>(m29, 0x8) == v26) {
                At<void*>(m29, 0x8) = (u8*)self + 0x38;
            }
            m34 = m27;
        }
        m66 = m34;
    } else {
        u8* t4 = (u8*)((u64)(a1) + 0x6F0268ull);
        u8* v30 = At<u8*>(t4, 0);
        u64 v31 = At<u64>(v30, 0x798);
        u64 m45;
        u64 m43;
        if (v31 == 0) {
            new (loc18) Result(Fn_71006E12F0());
            Fn_71006E1344(v30 + 0x798, loc18);
            u64 r8 = Fn_710099DD24(loc18);
            m45 = At<u64>(v30, 0x798);
            m43 = r8;
        } else {
            m45 = v31;
            m43 = (u64)self;
        }
        u64 v33 = At<u64>(m45, 0);
        u64 v34 = At<u64>(m45, 0x8);
        if ((v33 != (u64)((u8*)self + 0x38)) ? v34 != (u64)((u8*)self + 0x38) : 0) {
            u64 v35 = self->mUnk80;
            u64 v36 = self->mUnk88;
            if ((v35 | v36) != 0) {
                if (v33 == (u64)((u8*)self + 0x38)) {
                    At<u64>(m45, 0) = self->mUnk88;
                }
                if (!(v34 != (u64)((u8*)self + 0x38))) {
                    At<u64>(m45, 0x8) = self->mUnk80;
                }
                At<void*>(m45, 0x10) = At<u8*>(m45, 0x10) - 1;
                u8* v40 = (u8*)self->mUnk80;
                if (v40 != 0) {
                    At<u64>(v40, 0x50) = self->mUnk88;
                }
                u8* v42 = (u8*)self->mUnk88;
                if (v42 != 0) {
                    At<u64>(v42, 0x48) = self->mUnk80;
                }
                self->mUnk80 = 0;
                self->mUnk88 = 0;
            }
        } else {
            if (v33 == (u64)((u8*)self + 0x38)) {
                At<u64>(m45, 0) = self->mUnk88;
            }
            if (!(v34 != (u64)((u8*)self + 0x38))) {
                At<u64>(m45, 0x8) = self->mUnk80;
            }
            At<void*>(m45, 0x10) = At<u8*>(m45, 0x10) - 1;
            u8* v47 = (u8*)self->mUnk80;
            if (v47 != 0) {
                At<u64>(v47, 0x50) = self->mUnk88;
            }
            u8* v49 = (u8*)self->mUnk88;
            if (v49 != 0) {
                At<u64>(v49, 0x48) = self->mUnk80;
            }
            self->mUnk80 = 0;
            self->mUnk88 = 0;
        }
        m66 = m43;
    }
    return m66;
}
