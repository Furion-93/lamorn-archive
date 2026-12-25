// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100520400(u64, void*, u32) __asm__("Fn_7100520400");

struct Obj5225AC {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x9A8];
    u32 mUnk9D0;  // 0x9D0
    u32 mUnk9D4;  // 0x9D4
    u8 mPad9D8[0x4];
    u32 mUnk9DC;  // 0x9DC
    u32 mUnk9E0;  // 0x9E0
    u8 mPad9E4[0x4];
    u32 mUnk9E8;  // 0x9E8
    u32 mUnk9EC;  // 0x9EC
    u8 mPad9F0[0x4];
    u32 mUnk9F4;  // 0x9F4
    u32 mUnk9F8;  // 0x9F8
    u8 mPad9FC[0x4];
    u32 mUnkA00;  // 0xA00
    u32 mUnkA04;  // 0xA04
    u8 mPadA08[0x40];
    u64 mUnkA48;  // 0xA48
    u8 mPadA50[0x6C];
    u8 mUnkABC;  // 0xABC
};

u64 Fn_71005225AC(Obj5225AC* self, u8* a1) __asm__("Fn_71005225AC");

// 0x71005225AC
u64 Fn_71005225AC(Obj5225AC* self, u8* a1) {
    u64 v0 = self->mUnk20;
    u32 v1 = (u32)At<u8>((void*)v0, 0x1C);
    u32 t0 = (u32)(v1 & 0xF8u);
    u32 m20;
    void* m19;
    if (t0 != 0xD8u) {
        m20 = v1;
        m19 = a1;
    } else {
        u32 v2 = self->mUnk9D0;
        void* m12;
        if ((u32)(v2 + 0x1u) != 0) {
            u32 v3 = self->mUnk9D4;
            u64 t1 = (u64)(a1) + 0x6F0298ull;
            u64 v4 = At<u64>((void*)t1, 0x0);
            u64 v5 = At<u64>((void*)v4, 0x8);
            if (v3 == 0) {
                u64 v6 = At<u64>((void*)v5, 0x1A0);
                Fn_7100520400(v6, a1, (u64)v2);
            } else {
                u64 v7 = At<u64>((void*)v5, 0x1C8);
                u64 v8 = At<u64>((void*)v7, 0x0);
                u64 v9 = At<u64>((void*)v8, 0x18);
                u64 r1 = ((u64 (*)(u64))v9)(v7);
                u64 v10 = At<u64>((void*)r1, 0x0);
                u64 v11 = At<u64>((void*)v10, 0x18);
                ((void (*)(u64, void*, u64))v11)(r1, a1, (u64)v2);
            }
            m12 = a1;
        } else {
            m12 = a1;
        }
        u64 v12 = self->mUnk20;
        self->mUnk9D0 = 0xFFFFFFFF;
        u32 v13 = (u32)At<u8>((void*)v12, 0x1C);
        m20 = v13;
        m19 = m12;
    }
    u32 t2 = (u32)(m20 & 0xF8u);
    u32 m39;
    if (t2 != 0xD8u) {
        m39 = m20;
    } else {
        u32 v14 = self->mUnk9DC;
        if ((u32)(v14 + 0x1u) != 0) {
            u32 v15 = self->mUnk9E0;
            u64 t3 = (u64)((u8*)m19) + 0x6F0298ull;
            u64 v16 = At<u64>((void*)t3, 0x0);
            u64 v17 = At<u64>((void*)v16, 0x8);
            if (v15 == 0) {
                u64 v18 = At<u64>((void*)v17, 0x1A0);
                Fn_7100520400(v18, m19, (u64)v14);
            } else {
                u64 v19 = At<u64>((void*)v17, 0x1C8);
                u64 v20 = At<u64>((void*)v19, 0x0);
                u64 v21 = At<u64>((void*)v20, 0x18);
                u64 r4 = ((u64 (*)(u64))v21)(v19);
                u64 v22 = At<u64>((void*)r4, 0x0);
                u64 v23 = At<u64>((void*)v22, 0x18);
                ((void (*)(u64, void*, u64))v23)(r4, m19, (u64)v14);
            }
        }
        u64 v24 = self->mUnk20;
        self->mUnk9DC = 0xFFFFFFFF;
        u32 v25 = (u32)At<u8>((void*)v24, 0x1C);
        m39 = v25;
    }
    u32 t4 = (u32)(m39 & 0xF8u);
    u32 m58;
    if (t4 != 0xD8u) {
        m58 = m39;
    } else {
        u32 v26 = self->mUnk9E8;
        if ((u32)(v26 + 0x1u) != 0) {
            u32 v27 = self->mUnk9EC;
            u64 t5 = (u64)((u8*)m19) + 0x6F0298ull;
            u64 v28 = At<u64>((void*)t5, 0x0);
            u64 v29 = At<u64>((void*)v28, 0x8);
            if (v27 == 0) {
                u64 v30 = At<u64>((void*)v29, 0x1A0);
                Fn_7100520400(v30, m19, (u64)v26);
            } else {
                u64 v31 = At<u64>((void*)v29, 0x1C8);
                u64 v32 = At<u64>((void*)v31, 0x0);
                u64 v33 = At<u64>((void*)v32, 0x18);
                u64 r7 = ((u64 (*)(u64))v33)(v31);
                u64 v34 = At<u64>((void*)r7, 0x0);
                u64 v35 = At<u64>((void*)v34, 0x18);
                ((void (*)(u64, void*, u64))v35)(r7, m19, (u64)v26);
            }
        }
        u64 v36 = self->mUnk20;
        self->mUnk9E8 = 0xFFFFFFFF;
        u32 v37 = (u32)At<u8>((void*)v36, 0x1C);
        m58 = v37;
    }
    u32 t6 = (u32)(m58 & 0xF8u);
    u32 m77;
    if (t6 != 0xD8u) {
        m77 = m58;
    } else {
        u32 v38 = self->mUnk9F4;
        if ((u32)(v38 + 0x1u) != 0) {
            u32 v39 = self->mUnk9F8;
            u64 t7 = (u64)((u8*)m19) + 0x6F0298ull;
            u64 v40 = At<u64>((void*)t7, 0x0);
            u64 v41 = At<u64>((void*)v40, 0x8);
            if (v39 == 0) {
                u64 v42 = At<u64>((void*)v41, 0x1A0);
                Fn_7100520400(v42, m19, (u64)v38);
            } else {
                u64 v43 = At<u64>((void*)v41, 0x1C8);
                u64 v44 = At<u64>((void*)v43, 0x0);
                u64 v45 = At<u64>((void*)v44, 0x18);
                u64 r10 = ((u64 (*)(u64))v45)(v43);
                u64 v46 = At<u64>((void*)r10, 0x0);
                u64 v47 = At<u64>((void*)v46, 0x18);
                ((void (*)(u64, void*, u64))v47)(r10, m19, (u64)v38);
            }
        }
        u64 v48 = self->mUnk20;
        self->mUnk9F4 = 0xFFFFFFFF;
        u32 v49 = (u32)At<u8>((void*)v48, 0x1C);
        m77 = v49;
    }
    u32 t8 = (u32)(m77 & 0xF8u);
    if (!(t8 != 0xD8u)) {
        u32 v50 = self->mUnkA00;
        if ((u32)(v50 + 0x1u) != 0) {
            u32 v51 = self->mUnkA04;
            u64 t9 = (u64)((u8*)m19) + 0x6F0298ull;
            u64 v52 = At<u64>((void*)t9, 0x0);
            u64 v53 = At<u64>((void*)v52, 0x8);
            if (v51 == 0) {
                u64 v54 = At<u64>((void*)v53, 0x1A0);
                Fn_7100520400(v54, m19, (u64)v50);
            } else {
                u64 v55 = At<u64>((void*)v53, 0x1C8);
                u64 v56 = At<u64>((void*)v55, 0x0);
                u64 v57 = At<u64>((void*)v56, 0x18);
                u64 r13 = ((u64 (*)(u64))v57)(v55);
                u64 v58 = At<u64>((void*)r13, 0x0);
                u64 v59 = At<u64>((void*)v58, 0x18);
                ((void (*)(u64, void*, u32))v59)(r13, m19, (u64)v50);
            }
        }
        self->mUnkA00 = 0xFFFFFFFF;
    }
    u64 v60 = self->mUnkA48;
    self->mUnkABC = 0x0;
    At<u64>(self, 0xA84) = 0xFFFFFFFF00000000;
    if (v60 == 0) {
        return v60;
    } else {
        u64 v61 = At<u64>((void*)v60, 0x0);
        u64 v62 = At<u64>((void*)v61, 0x10);
        return ((u64 (*)(u64, void*, u32, u64))v62)(v60, (u8*)self + 0xA40, 0x0, v62);
    }
}
