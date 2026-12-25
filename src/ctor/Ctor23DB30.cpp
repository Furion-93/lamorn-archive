// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj23DB30 {
    u8 mPad0[0x6F0268];
    u64 mUnk6F0268;  // 0x6F0268
    u8 mPad6F0270[0x28];
    u64 mUnk6F0298;  // 0x6F0298
};

Floats4f Get23DB30(Obj23DB30* self, u8* a1, u8* a2);

// 0x710023DB30
Floats4f Get23DB30(Obj23DB30* self, u8* a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x18);
    void* m54;
    f32 m51;
    f32 m52;
    f32 m53;
    if (v0 != 0) {
        u32 t0 = (u32)(v0 - 0x3u);
        f32 m46;
        f32 m47;
        f32 m48;
        if (t0 >= 0x4u) {
            f32 m12;  // cold
            f32 m13;  // cold
            f32 m14;  // cold
            if (v0 == 0x1u) {  // cold
                u64 v1 = self->mUnk6F0268;  // cold
                u64 v2 = At<u64>((void*)v1, 0x20);  // cold
                f32 m0;  // cold
                f32 m1;  // cold
                f32 m2;  // cold
                if (v2 != 0) {  // cold
                    u64 v3 = At<u64>((void*)v2, 0x38);
                    f32 v4 = At<f32>((void*)v3, 0x3C);
                    f32 v5 = At<f32>((void*)v3, 0x40);
                    f32 v6 = At<f32>((void*)v3, 0x44);
                    m0 = v4;
                    m1 = v5;
                    m2 = v6;
                } else {  // cold
                    m0 = 0.0f;
                    m1 = 0.0f;
                    m2 = 0.0f;
                }
                m12 = m0;  // cold
                m13 = m1;  // cold
                m14 = m2;  // cold
            } else {  // cold
                f32 m7;
                f32 m8;
                f32 m9;
                if (v0 != 0x2u) {
                    m7 = 0.0f;
                    m8 = 0.0f;
                    m9 = 0.0f;
                } else {
                    u64 v7 = self->mUnk6F0298;
                    u64 v8 = At<u64>((void*)v7, 0x8);
                    u64 v9 = At<u64>((void*)v8, 0x188);
                    u64 m6;
                    if (v9 != 0) {
                        m6 = (u64)(u64)(u8*)v9 + 0x18;
                    } else {
                        u64 v10 = At<u64>((void*)v8, 0x190);
                        u64 t1 = (u64)((v10 == 0x0ull) ? (u64)(u64)((u8*)v8 + 0x8) : (u64)(u64)((u8*)v10 + 0x18));
                        m6 = t1;
                    }
                    u32 v11 = At<u32>((void*)m6, 0x0);
                    u64 t2 = (u64)((u64)v11 & 0x1FFFFull);
                    u64 t3 = (u64)((u64)(u64)self + (t2 << 4));
                    u64 t4 = (u64)((u8*)t3) + 0x570160ull;
                    u64 v12 = At<u64>((void*)t4, 0x0);
                    u64 v13 = At<u64>((void*)v12, 0x38);
                    f32 v14 = At<f32>((void*)v13, 0xC);
                    f32 v15 = At<f32>((void*)v13, 0x1C);
                    f32 v16 = At<f32>((void*)v13, 0x2C);
                    m7 = v14;
                    m8 = v15;
                    m9 = v16;
                }
                m12 = m7;
                m13 = m8;
                m14 = m9;
            }
            m46 = m12;  // cold
            m47 = m13;  // cold
            m48 = m14;  // cold
        } else {
            u32 v17 = At<u32>(a2, 0xC);
            f32 m41;
            f32 m42;
            f32 m43;
            f32 m35;
            f32 m36;
            f32 m37;
            EntityBase* ent0 = FindLiveEntity((EntityWorld*)self, v17);
            if (!ent0) {
                m35 = 0.0f;
                m36 = 0.0f;
                m37 = 0.0f;
            } else {
                f32 m29;
                f32 m30;
                f32 m31;
                f32 m23;
                f32 m24;
                f32 m25;
                u64 v18 = (u64)ent0;
                u64 v21 = At<u64>((void*)v18, 0x20);
                f32 m17;
                f32 m18;
                f32 m19;
                if (v21 != 0) {
                    u64 v22 = At<u64>((void*)v21, 0x38);
                    f32 v23 = At<f32>((void*)v22, 0x3C);
                    f32 v24 = At<f32>((void*)v22, 0x40);
                    f32 v25 = At<f32>((void*)v22, 0x44);
                    m17 = v23;
                    m18 = v24;
                    m19 = v25;
                } else {
                    m17 = 0.0f;
                    m18 = 0.0f;
                    m19 = 0.0f;
                }
                m23 = m17;
                m24 = m18;
                m25 = m19;
                m29 = m23;
                m30 = m24;
                m31 = m25;
                m35 = m29;
                m36 = m30;
                m37 = m31;
            }
            m41 = m35;
            m42 = m36;
            m43 = m37;
            m46 = m41;
            m47 = m42;
            m48 = m43;
        }
        m54 = a1;
        m51 = m46;
        m52 = m47;
        m53 = m48;
    } else {
        u64 v26 = At<u64>(a1, 0x20);
        u64 v27 = At<u64>((void*)v26, 0x38);
        f32 v28 = At<f32>((void*)v27, 0x3C);
        f32 v29 = At<f32>((void*)v27, 0x40);
        f32 v30 = At<f32>((void*)v27, 0x44);
        m54 = a1;
        m51 = v28;
        m52 = v29;
        m53 = v30;
    }
    u32 v31 = At<u32>(a2, 0x1C);
    f32 m116;
    f32 m115;
    f32 m114;
    if (v31 != 0x1u) {
        u32 t9 = (u32)(v31 - 0x3u);
        f32 m104;
        f32 m103;
        f32 m102;
        if (t9 >= 0x4u) {
            f32 m68;
            f32 m67;
            f32 m66;
            if (v31 != 0x2u) {
                f32 m59;
                f32 m58;
                f32 m57;
                if (v31 != 0) {
                    m59 = 0.0f;
                    m58 = 0.0f;
                    m57 = 0.0f;
                } else {
                    u64 v32 = At<u64>((void*)m54, 0x20);
                    u64 v33 = At<u64>((void*)v32, 0x38);
                    f32 v34 = At<f32>((void*)v33, 0x3C);
                    f32 v35 = At<f32>((void*)v33, 0x40);
                    f32 v36 = At<f32>((void*)v33, 0x44);
                    m59 = v34;
                    m58 = v35;
                    m57 = v36;
                }
                m68 = m59;
                m67 = m58;
                m66 = m57;
            } else {
                u64 v37 = self->mUnk6F0298;
                u64 v38 = At<u64>((void*)v37, 0x8);
                u64 v39 = At<u64>((void*)v38, 0x188);
                u64 m64;
                if (v39 != 0) {
                    m64 = (u64)(u64)(u8*)v39 + 0x18;
                } else {
                    u64 v40 = At<u64>((void*)v38, 0x190);
                    u64 t10 = (u64)((v40 == 0x0ull) ? (u64)(u64)((u8*)v38 + 0x8) : (u64)(u64)((u8*)v40 + 0x18));
                    m64 = t10;
                }
                u32 v41 = At<u32>((void*)m64, 0x0);
                u64 t11 = (u64)((u64)v41 & 0x1FFFFull);
                u64 t12 = (u64)((u64)(u64)self + (t11 << 4));
                u64 t13 = (u64)((u8*)t12) + 0x570160ull;
                u64 v42 = At<u64>((void*)t13, 0x0);
                u64 v43 = At<u64>((void*)v42, 0x38);
                f32 v44 = At<f32>((void*)v43, 0xC);
                f32 v45 = At<f32>((void*)v43, 0x1C);
                f32 v46 = At<f32>((void*)v43, 0x2C);
                m68 = v44;
                m67 = v45;
                m66 = v46;
            }
            m104 = m68;
            m103 = m67;
            m102 = m66;
        } else {
            u32 v47 = At<u32>(a2, 0x10);
            f32 m98;
            f32 m97;
            f32 m96;
            f32 m92;
            f32 m91;
            f32 m90;
            EntityBase* ent1 = FindLiveEntity((EntityWorld*)self, v47);
            if (!ent1) {
                m92 = 0.0f;
                m91 = 0.0f;
                m90 = 0.0f;
            } else {
                f32 m86;
                f32 m85;
                f32 m84;
                f32 m80;
                f32 m79;
                f32 m78;
                u64 v48 = (u64)ent1;
                u64 v51 = At<u64>((void*)v48, 0x20);
                f32 m74;
                f32 m73;
                f32 m72;
                if (v51 == 0) {
                    m74 = 0.0f;
                    m73 = 0.0f;
                    m72 = 0.0f;
                } else {
                    u64 v52 = At<u64>((void*)v51, 0x38);
                    f32 v53 = At<f32>((void*)v52, 0x3C);
                    f32 v54 = At<f32>((void*)v52, 0x40);
                    f32 v55 = At<f32>((void*)v52, 0x44);
                    m74 = v53;
                    m73 = v54;
                    m72 = v55;
                }
                m80 = m74;
                m79 = m73;
                m78 = m72;
                m86 = m80;
                m85 = m79;
                m84 = m78;
                m92 = m86;
                m91 = m85;
                m90 = m84;
            }
            m98 = m92;
            m97 = m91;
            m96 = m90;
            m104 = m98;
            m103 = m97;
            m102 = m96;
        }
        m116 = m104;
        m115 = m103;
        m114 = m102;
    } else {
        u64 v56 = self->mUnk6F0268;
        u64 v57 = At<u64>((void*)v56, 0x20);
        f32 m110;
        f32 m109;
        f32 m108;
        if (v57 == 0) {
            m110 = 0.0f;
            m109 = 0.0f;
            m108 = 0.0f;
        } else {
            u64 v58 = At<u64>((void*)v57, 0x38);
            f32 v59 = At<f32>((void*)v58, 0x3C);
            f32 v60 = At<f32>((void*)v58, 0x40);
            f32 v61 = At<f32>((void*)v58, 0x44);
            m110 = v59;
            m109 = v60;
            m108 = v61;
        }
        m116 = m110;
        m115 = m109;
        m114 = m108;
    }
    f32 t18 = m116 - m51;
    f32 t19 = m115 - m52;
    f32 t20 = m114 - m53;
    return {t18, t19, t20, m114};
}
