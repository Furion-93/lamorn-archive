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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE780[] __asm__("g_71013BE780");
extern const f32 G_71013BE978 __asm__("g_71013BE978");
extern const f32 G_71013BEC88 __asm__("g_71013BEC88");
extern u8 G_71013BF390[] __asm__("g_71013BF390");
extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
extern u8 G_71013CB294[] __asm__("g_71013CB294");
extern u8 G_710179FA20[] __asm__("g_710179FA20");
extern u8 G_7101827630[] __asm__("g_7101827630");
extern u32 G_71019C343C __asm__("g_71019C343C");
extern u8 G_71019C3450[] __asm__("g_71019C3450");
extern u8 G_71019C3464[] __asm__("g_71019C3464");
u64 Fn_7100122EA0(u64, void*, void*, void*, u64, void*) __asm__("Fn_7100122EA0");
void Fn_710017316C(void*) __asm__("Fn_710017316C");
Result Fn_71001C4968(void*, u64, void*, u64, u64, f32, f32, f32) __asm__("Fn_71001C4968");
void Fn_71002E26FC(void*, void*, void*, void*) __asm__("Fn_71002E26FC");

struct Obj26094C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x154];
    u32 mUnk17C;  // 0x17C
    u8 mUnk180;  // 0x180
    u8 mPad181[0x33];
    f32 mUnk1B4;  // 0x1B4
    u8 mUnk1B8;  // 0x1B8
};

void Fn_710026094C(Obj26094C* self, u8* a1, u64 a2, u64 a3, u64 a4) __asm__("Fn_710026094C");

// 0x710026094C
void Fn_710026094C(Obj26094C* self, u8* a1, u64 a2, u64 a3, u64 a4) {
    alignas(8) u8 loc8[0x2B8];
    u32 v0 = (u32)self->mUnk180;
    f32 m7;
    f32 m6;
    if (v0 == 0) {
        f32 v1 = G_71013BEC88;
        u32 t0 = (u32)(((u32)a2 == 0x1u) ? 1 : 0);
        f32 v2 = At<f32>(G_71013BE780, 0);
        f32 t1 = ((u32)a2 == 0x1u) ? v1 : 0.0f;
        u64 t2 = (u64)&((f32*)(G_71013BF390))[(u64)(u32)t0];
        f32 v3 = At<f32>((void*)t2, 0x0);
        u64 v4 = At<u64>(a1, 0x10);
        u64 v5 = At<u64>((void*)v4, 0x8);
        u64 t3 = (u64)((u8*)v5) + 0x7F5D0ull;
        u64 v6 = At<u64>((void*)t3, 0x0);
        u64 v7 = self->mUnk20;
        u32 v8 = At<u32>((void*)v7, 0x18);
        new ((loc8 + 0x74)) Result(Fn_71001C4968((u8*)v6 + 0x338, (u64)v8, a1, 0x2, a4, t1, v3, v2));
        u64 v9 = At<u64>(loc8, 0x74);
        u64 v10 = At<u64>(loc8, 0x7C);
        u32 v11 = (u32)self->mUnk180;
        At<u64>(self, 0x16C) = v9;
        At<u64>(self, 0x174) = v10;
        u32 v12 = At<u32>(loc8, 0x84);
        self->mUnk17C = v12;
        if (!(v11 != 0)) {
            self->mUnk180 = 0x1;
        }
        u64 v13 = At<u64>(a1, 0x6F0268);
        f32 v14 = At<f32>(self, 0x174);
        f32 v15 = At<f32>((void*)v13, 0xA4);
        m7 = v15;
        m6 = v14;
    } else {
        f32 v16 = At<f32>(self, 0x174);
        f32 v17 = At<f32>(G_71013BE780, 0);
        f32 t4 = v16 + v17;
        u64 v18 = At<u64>(a1, 0x6F0268);
        f32 v19 = At<f32>((void*)v18, 0xA4);
        f32 m3;
        f32 m2;
        if (t4 < v19) {
            f32 v20 = G_71013BEC88;
            u32 t5 = (u32)(((u32)a2 == 0x1u) ? 1 : 0);
            f32 v21 = At<f32>(G_71013BE780, 0);
            f32 t6 = ((u32)a2 == 0x1u) ? v20 : 0.0f;
            u64 t7 = (u64)&((f32*)(G_71013BF390))[(u64)(u32)t5];
            f32 v22 = At<f32>((void*)t7, 0x0);
            u64 v23 = At<u64>(a1, 0x10);
            u64 v24 = At<u64>((void*)v23, 0x8);
            u64 t8 = (u64)((u8*)v24) + 0x7F5D0ull;
            u64 v25 = At<u64>((void*)t8, 0x0);
            u64 v26 = self->mUnk20;
            u32 v27 = At<u32>((void*)v26, 0x18);
            new ((loc8 + 0x74)) Result(Fn_71001C4968((u8*)v25 + 0x338, (u64)v27, a1, 0x2, a4, t6, v22, v21));
            u64 v28 = At<u64>(loc8, 0x74);
            u64 v29 = At<u64>(loc8, 0x7C);
            u32 v30 = (u32)self->mUnk180;
            At<u64>(self, 0x16C) = v28;
            At<u64>(self, 0x174) = v29;
            u32 v31 = At<u32>(loc8, 0x84);
            self->mUnk17C = v31;
            if (!(v30 != 0)) {
                self->mUnk180 = 0x1;
            }
            u64 v32 = At<u64>(a1, 0x6F0268);
            f32 v33 = At<f32>(self, 0x174);
            f32 v34 = At<f32>((void*)v32, 0xA4);
            m3 = v34;
            m2 = v33;
        } else {
            m3 = v19;
            m2 = v16;
        }
        m7 = m3;
        m6 = m2;
    }
    if (m7 >= m6) {
        u64 v35 = self->mUnk20;
        u32 v36 = At<u32>(G_7101827630, 0);
        At<u64>(loc8, 0x28) = 0x0;
        At<void*>(loc8, 0x30) = G_710179FA20;
        u64 v37 = At<u64>((void*)v35, 0x38);
        u64 v38 = At<u64>(G_71013BFA88, 0);
        u64 v39 = At<u64>(a1, 0x6F02B8);
        At<u32>(loc8, 0x38) = 0x0;
        At<u32>(loc8, 0x3C) = v36;
        u64 v40 = At<u64>(G_71013BFA88, 0xC);
        At<u64>(loc8, 0x64) = v40;
        u32 v41 = At<u32>(G_71013BFA88, 0x14);
        f32 v42 = At<f32>((void*)v37, 0x44);
        f32 v43 = At<f32>((void*)v37, 0x3C);
        f32 v44 = At<f32>((void*)v37, 0x40);
        At<u32>(loc8, 0x6C) = v41;
        At<u32>(loc8, 0x70) = 0x42C80000;
        u64 v45 = At<u64>((void*)v37, 0x3C);
        u32 v46 = At<u32>((void*)v37, 0x44);
        f32 t9 = v43 + 0.0f;
        f32 t10 = v42 + 0.0f;
        At<u64>(loc8, 0x8) = 0xFFFFFFFF;
        At<u64>(loc8, 0x10) = v38;
        At<u64>(loc8, 0x40) = v45;
        At<u32>(loc8, 0x48) = v46;
        u32 v47 = At<u32>(G_71013CB294, 0);
        At<u64>(loc8, 0x0) = 0xFFFFFFFF00000000;
        u32 v48 = At<u32>(G_71013BFA88, 0x8);
        f32 t11 = v44 + -100.0f;
        At<u32>(loc8, 0x20) = v47;
        At<u32>(loc8, 0x24) = v47;
        f32 v49 = At<f32>(loc8, 0x40);
        f32 v50 = At<f32>(loc8, 0x44);
        At<u32>(loc8, 0x18) = v48;
        At<u32>(loc8, 0x1C) = v47;
        f32 t12 = t9 - v49;
        At<f32>(loc8, 0x4C) = t9;
        At<f32>(loc8, 0x50) = t11;
        f32 t13 = t11 - v50;
        f32 v51 = At<f32>(loc8, 0x48);
        f32 t14 = t10 - v51;
        At<f32>(loc8, 0x54) = t10;
        At<f32>(loc8, 0x58) = t12;
        At<f32>(loc8, 0x5C) = t13;
        At<f32>(loc8, 0x60) = t14;
        u64 m15;
        if (v39 == 0) {
            Fn_710017316C(a1);
            u64 v52 = At<u64>(a1, 0x6F02B8);
            m15 = v52;
        } else {
            m15 = v39;
        }
        At<u32>(loc8, 0x294) = 0xFFFFFFFF;
        At<u32>(loc8, 0x74) = 0x0;
        Fn_71002E26FC((u8*)m15 + 0x1E190, (loc8 + 0x40), (loc8 + 0x294), (loc8 + 0x74));
        u64 r4 = Fn_7100122EA0(m15, (loc8 + 0x74), (loc8 + 0x40), (loc8 + 0x30), 0x1, (loc8 + 0x0));
        if ((u32)r4 == 0) {
            self->mUnk1B8 = 0x0;
        } else {
            u32 v53 = At<u32>(loc8, 0x1C);
            u32 v54 = G_71019C343C;
            if (v53 != v54) {
                u32 v55 = At<u32>(G_71019C3464, 0);
                if (!(v53 == v55)) {
                    u32 v56 = At<u32>(G_71019C3450, 0);
                    if (!(v53 == v56)) {
                        f32 v57 = At<f32>(loc8, 0x14);
                        f32 v58 = G_71013BE978;
                        if (!(!(v57 > v58))) {
                            f32 v59 = At<f32>(loc8, 0xC);
                            f32 v60 = At<f32>(loc8, 0x68);
                            f32 t15 = v59 * v60;
                            f32 v61 = At<f32>(loc8, 0x44);
                            f32 t16 = t15 + v61;
                            self->mUnk1B4 = t16;
                            self->mUnk1B8 = 0x1;
                        }
                    }
                }
            } else {
                f32 v62 = At<f32>(loc8, 0xC);
                f32 v63 = At<f32>(loc8, 0x68);
                f32 t17 = v62 * v63;
                f32 v64 = At<f32>(loc8, 0x44);
                f32 t18 = t17 + v64;
                self->mUnk1B4 = t18;
                self->mUnk1B8 = 0x1;
            }
        }
    }
}
