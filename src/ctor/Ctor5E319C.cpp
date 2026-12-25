// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C0168[] __asm__("g_71013C0168");
u64 Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj5E319C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x50];
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x8];
    u32 mUnk94;  // 0x94
    u8 mPad98[0x75C];
    u32 mUnk7F4;  // 0x7F4
};

struct Ret5E319C {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
    f32 mUnk2C;  // 0x2C
};

Ret5E319C Init5E319C(Obj5E319C* self, u8* a1, u32 a2);

// 0x71005E319C
Ret5E319C Init5E319C(Obj5E319C* self, u8* a1, u32 a2) {
    alignas(16) u8 frame[0x80];
    Ret5E319C ret;
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0x38);
    u64 r0 = Fn_memcpy(&ret, v1, 0x30);
    u64 v2 = self->mUnk30;
    u32 v3 = (u32)At<u8>((void*)v2, 0x1E6);
    u64 m103;
    if (v3 == 0) {
        u32 v4 = self->mUnk94;  // warm 300
        u64 m58;  // warm 300
        u64 m50;  // warm 300
        EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)a1, v4, 0x21C57D2Bu);  // warm 300
        if (!ent0) {  // warm 300
            m50 = r0;  // warm 300
        } else {
            u64 m42;  // warm 300
            u64 m34;  // warm 300
            u64 v5 = (u64)ent0;  // warm 300
            u64 t4 = (u64)(a1) + 0x6F02B8ull;  // warm 300
            u64 v10 = At<u64>((void*)t4, 0x0);  // warm 300
            if (!(v10 == 0)) {  // warm 300
                u32 v11 = At<u32>((void*)v5, 0x140);  // warm 300
                u32* rec0 = FindRecord((RecordTable*)v10, v11);
                if (rec0) {
                    u64 v12 = (u64)rec0;
                    f32 v14 = At<f32>((void*)v12, 0x10C);  // warm 300
                    f32 v15 = At<f32>((void*)v12, 0x108);  // warm 300
                    f32 v16 = At<f32>((void*)v12, 0x110);  // warm 300
                    f32 v17 = ret.mUnk00;  // warm 300
                    f32 v18 = ret.mUnk04;  // warm 300
                    f32 t7 = v14 * v18;  // warm 300
                    f32 v19 = ret.mUnk08;  // warm 300
                    f32 t8 = __builtin_elementwise_fma(v17, v15, t7);  // warm 300
                    f32 t9 = __builtin_elementwise_fma(v19, v16, t8);  // warm 300
                    f32 v20 = ret.mUnk10;  // warm 300
                    f32 v21 = ret.mUnk14;  // warm 300
                    f32 t10 = v14 * v21;  // warm 300
                    f32 t11 = __builtin_elementwise_fma(v20, v15, t10);  // warm 300
                    f32 v22 = ret.mUnk18;  // warm 300
                    f32 t12 = __builtin_elementwise_fma(v22, v16, t11);  // warm 300
                    f32 v23 = ret.mUnk20;  // warm 300
                    f32 v24 = ret.mUnk24;  // warm 300
                    f32 t13 = v14 * v24;  // warm 300
                    f32 v25 = ret.mUnk28;  // warm 300
                    f32 t14 = __builtin_elementwise_fma(v23, v15, t13);  // warm 300
                    f32 t15 = __builtin_elementwise_fma(v25, v16, t14);  // warm 300
                    if ((((u32)a2 >> 0) & 1) != 0) {  // warm 300
                        ret.mUnk0C = t9;  // warm 300
                        ret.mUnk1C = t12;  // warm 300
                        ret.mUnk2C = t15;  // warm 300
                    } else {
                        f32 v26 = ret.mUnk0C;  // warm 300
                        f32 t16 = t9 + v26;  // warm 300
                        f32 v27 = ret.mUnk1C;  // warm 300
                        f32 t17 = t12 + v27;  // warm 300
                        ret.mUnk0C = t16;  // warm 300
                        f32 v28 = ret.mUnk2C;  // warm 300
                        ret.mUnk1C = t17;  // warm 300
                        f32 t18 = t15 + v28;  // warm 300
                        ret.mUnk2C = t18;  // warm 300
                    }
                }
            }
            m34 = (u64)r0;  // warm 300
            m42 = m34;  // warm 300
            m50 = m42;  // warm 300
        }
        m58 = m50;  // warm 300
        m103 = m58;  // warm 300
    } else {
        f32 v29 = ret.mUnk00;
        f32 v30 = ret.mUnk04;
        f32 v31 = ret.mUnk08;
        f32 v32 = ret.mUnk10;
        f32 v33 = ret.mUnk14;
        f32 v34 = ret.mUnk18;
        f32 v35 = ret.mUnk20;
        f32 v36 = ret.mUnk24;
        u32 v37 = self->mUnk7F4;
        f32 v38 = ret.mUnk28;
        At<f32>(frame, 0xC) = v38;
        u64 m97;
        f32 m84;
        f32 m83;
        f32 m87;
        f32 m85;
        f32 m92;
        f32 m88;
        f32 m93;
        f32 m86;
        f32 m89;
        f32 m90;
        f32 m82;
        f32 m81;
        u64 m94;
        if ((u32)(v37 + 0x1u) == 0) {
            f32 v39 = ret.mUnk0C;  // cold
            f32 v40 = ret.mUnk1C;  // cold
            f32 v41 = ret.mUnk2C;  // cold
            f32 v42 = At<f32>(frame, 0xC);  // cold
            m97 = v2;  // cold
            m84 = v30;  // cold
            m83 = v29;  // cold
            m87 = v33;  // cold
            m85 = v32;  // cold
            m92 = v36;  // cold
            m88 = v35;  // cold
            m93 = v31;  // cold
            m86 = v34;  // cold
            m89 = v42;  // cold
            m90 = v39;  // cold
            m82 = v40;  // cold
            m81 = v41;  // cold
            m94 = r0;  // cold
        } else {
            u32 v43 = self->mUnk88;
            u64 t19 = (u64)((u64)v43 & 0x1FFFFull);
            u64 t20 = (u64)((u64)(u64)a1 + (t19 << 4));
            u64 t21 = (u64)((u8*)t20) + 0x570160ull;
            u64 v44 = At<u64>((void*)t21, 0x0);
            u64 v45 = At<u64>((void*)v44, 0x0);
            u64 v46 = At<u64>((void*)v45, 0x10);
            u64 r2 = ((u64 (*)(u64, f32))v46)(v44, v38);
            u32 v47 = self->mUnk7F4;
            u64 m67;
            if ((u32)(v47 + 0x1u) == 0) {
                m67 = (u64)(u64)G_71013C0168;
            } else {
                u32 t22 = (u32)(v47 & 0xE00000u);
                u64 m65;
                if (t22 != (0x600u << 12)) {
                    m65 = (u64)(u64)G_71013C0168;
                } else {
                    u64 v48 = At<u64>((void*)v44, 0x260);
                    u64 v49 = At<u64>((void*)v48, 0xF8);
                    u32 v50 = (u32)At<u16>((void*)v49, 0x16);
                    u64 t23 = (u64)(v49 + (u64)v50);
                    u64 t24 = (u64)((u64)v47 & 0x3Full);
                    u32 t25 = (u32)((v47 >> 6) & 0x3FF);
                    u64 v51 = At<u64>((void*)t23, 0x48);
                    u64 t26 = (u64)&((u64*)(v51))[t24];
                    u64 v52 = At<u64>((void*)t26, 0x0);
                    u64 t27 = (u64)&((u64*)(v52))[(u64)(u32)t25];
                    u64 t28 = (u64)(t27 + 0x4ull);
                    m65 = t28;
                }
                m67 = m65;
            }
            f32 v53 = At<f32>((void*)m67, 0xC);
            f32 v54 = At<f32>((void*)m67, 0x1C);
            f32 v55 = At<f32>((void*)m67, 0x2C);
            f32 m70;
            f32 m69;
            f32 m68;
            if ((((u32)a2 >> 0) & 1) != 0) {
                m70 = v53;
                m69 = v54;
                m68 = v55;
            } else {
                f32 v56 = ret.mUnk0C;
                f32 t29 = v53 + v56;
                f32 v57 = ret.mUnk1C;
                f32 t30 = v54 + v57;
                f32 v58 = ret.mUnk2C;
                f32 t31 = v55 + v58;
                m70 = t29;
                m69 = t30;
                m68 = t31;
            }
            u64 v59 = self->mUnk30;
            f32 v60 = At<f32>(frame, 0xC);
            u32 v61 = (u32)At<u8>((void*)v59, 0x1E8);
            f32 m73;
            f32 m72;
            f32 m76;
            f32 m74;
            f32 m79;
            f32 m77;
            f32 m80;
            f32 m75;
            f32 m78;
            if (v61 != 0) {
                f32 v62 = At<f32>((void*)m67, 0x0);  // cold
                f32 v63 = At<f32>((void*)m67, 0x4);  // cold
                f32 v64 = At<f32>((void*)m67, 0x8);  // cold
                f32 v65 = At<f32>((void*)m67, 0x10);  // cold
                f32 v66 = At<f32>((void*)m67, 0x14);  // cold
                f32 v67 = At<f32>((void*)m67, 0x18);  // cold
                f32 v68 = At<f32>((void*)m67, 0x20);  // cold
                f32 v69 = At<f32>((void*)m67, 0x24);  // cold
                f32 v70 = At<f32>((void*)m67, 0x28);  // cold
                m73 = v63;  // cold
                m72 = v62;  // cold
                m76 = v66;  // cold
                m74 = v65;  // cold
                m79 = v69;  // cold
                m77 = v68;  // cold
                m80 = v64;  // cold
                m75 = v67;  // cold
                m78 = v70;  // cold
            } else {
                m73 = v30;
                m72 = v29;
                m76 = v33;
                m74 = v32;
                m79 = v36;
                m77 = v35;
                m80 = v31;
                m75 = v34;
                m78 = v60;
            }
            m97 = v59;
            m84 = m73;
            m83 = m72;
            m87 = m76;
            m85 = m74;
            m92 = m79;
            m88 = m77;
            m93 = m80;
            m86 = m75;
            m89 = m78;
            m90 = m70;
            m82 = m69;
            m81 = m68;
            m94 = r2;
        }
        f32 v71 = At<f32>((void*)m97, 0x168);
        f32 v72 = At<f32>((void*)m97, 0x16C);
        f32 t32 = m84 * v72;
        f32 v73 = At<f32>((void*)m97, 0x170);
        f32 t33 = __builtin_elementwise_fma(m83, v71, t32);
        f32 t34 = m87 * v72;
        [[gnu::nodebug]] f32 t35 = __builtin_elementwise_fma(m85, v71, t34);
        f32 t36 = m92 * v72;
        f32 t37 = __builtin_elementwise_fma(m88, v71, t36);
        f32 t38 = __builtin_elementwise_fma(m93, v73, t33);
        f32 t39 = __builtin_elementwise_fma(m86, v73, t35);
        f32 t40 = __builtin_elementwise_fma(m89, v73, t37);
        f32 t41 = m90 + t38;
        f32 t42 = t39 + m82;
        f32 t43 = t40 + m81;
        ret.mUnk0C = t41;
        ret.mUnk1C = t42;
        ret.mUnk2C = t43;
        m103 = m94;
    }
    return ret;
}
