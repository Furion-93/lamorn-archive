// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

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

extern u8 G_7100C6A734[] __asm__("g_7100C6A734");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
Result Fn_71002ECDC0(void*, u64, void*) __asm__("Fn_71002ECDC0");
void Fn_710041D920(void*) __asm__("Fn_710041D920");
void Fn_710064DD10(u64, void*, void*, void*) __asm__("Fn_710064DD10");
void Fn_71006D7BB4(void*, void*) __asm__("Fn_71006D7BB4");
u64 Fn_HandleOwner35704C_Resolve(u64, void*) __asm__("_ZN17HandleOwner35704C7ResolveEP11EntityWorld");
u64 Fn_LookupByKind64DB7C(u64, void*, u64) __asm__("_Z18LookupByKind64DB7CPK11Owner64DB7CPK10Item64DB7Ci");
Result Fn_MakeHashedCStr6D7B60(u64) __asm__("_Z20MakeHashedCStr6D7B60PKc");
Result Fn_MakeOptional67D684(void*) __asm__("_Z18MakeOptional67D684P12Source67D684");

struct Obj6D7708 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    u32 mUnk20;  // 0x20
    u8 mPad24[0x24];
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u8 mPad58[0x30];
    u32 mUnk88;  // 0x88
    u32 mUnk8C;  // 0x8C
};

u32 Init6D7708(Obj6D7708* self, u8* a1, u64 a2);

// 0x71006D7708
u32 Init6D7708(Obj6D7708* self, u8* a1, u64 a2) {
    alignas(16) u8 loc30[0x20];
    alignas(16) u8 loc0[0x30];
    self->mUnk18 = (u32)a2;
    u64 t0 = (u64)((u64)a2 & 0x1FFFFull);
    u64 t1 = (u64)(t0 << 4);
    u64 t2 = (u64)((u8*)a1 + 0x570160) + t1;
    u64 v0 = At<u64>((void*)t2, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x10);
    ((void (*)(u64))v2)(v0);
    u64 v3 = At<u64>((void*)v0, 0x20);
    u64 v4 = At<u64>((void*)v3, 0xF0);
    u64 v5 = (u64)(s32)At<u32>((void*)v3, 0xE8);
    u64 m11;
    if ((u32)v5 == 0) {
        u64 t3 = (u64)(v4 + (v5 << 2));
        u64 m0;
        if (v4 == t3) {
            m0 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v6 = At<u64>((void*)v3, 0xB0);
            u64 t4 = (u64)(v4 - v4);
            u64 t5 = (u64)(v6 + t4);
            m0 = t5;
        }
        m11 = m0;
    } else {
        u64 t6 = (u64)(v5 << 2);
        u64 m4;
        u64 l0 = v4;
        u64 l1 = t6;
        for (;;) {
            u32 v7 = At<u32>((void*)l0, 0x0);
            if (v7 == 0x2D0F036Cu) {
                u64 t7 = (u64)&((f32*)(v4))[v5];
                if (l0 == t7) {
                    m4 = (u64)(u64)G_71013CE3C0;  // cold
                    break;
                } else {
                    u64 v8 = At<u64>((void*)v3, 0xB0);  // cold
                    u64 t8 = (u64)(l0 - v4);  // cold
                    u64 t9 = (u64)(v8 + t8);  // cold
                    m4 = t9;  // cold
                    break;  // cold
                }
            } else {
                u64 t10 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x4);
                    u64 nl1 = t10;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m4 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m11 = m4;
    }
    u32 v9 = self->mUnk18;
    u64 t11 = (u64)((u64)v9 & 0x1FFFFull);
    u32 v10 = At<u32>((void*)m11, 0x0);
    self->mUnk1C = v10;
    u64 t12 = (u64)(t11 << 4);
    u64 t13 = (u64)((u8*)a1 + 0x570160) + t12;
    u64 v11 = At<u64>((void*)t13, 0x0);
    u64 v12 = At<u64>((void*)v11, 0x0);
    u64 v13 = At<u64>((void*)v12, 0x10);
    ((void (*)(u64))v13)(v11);
    u64 v14 = At<u64>((void*)v11, 0x20);
    u64 v15 = At<u64>((void*)v14, 0xF0);
    u64 v16 = (u64)(s32)At<u32>((void*)v14, 0xE8);
    u64 m26;
    if ((u32)v16 == 0) {
        u64 t14 = (u64)(v15 + (v16 << 2));
        u64 m15;
        if (v15 == t14) {
            m15 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v17 = At<u64>((void*)v14, 0xB0);
            u64 t15 = (u64)(v15 - v15);
            u64 t16 = (u64)(v17 + t15);
            m15 = t16;
        }
        m26 = m15;
    } else {
        u64 t17 = (u64)(v16 << 2);
        u64 m19;
        u64 l2 = v15;
        u64 l3 = t17;
        for (;;) {
            u32 v18 = At<u32>((void*)l2, 0x0);
            if (v18 == 0xC8308724u) {
                u64 t18 = (u64)&((f32*)(v15))[v16];
                if (l2 == t18) {
                    m19 = (u64)(u64)G_71013CE3C0;  // cold
                    break;
                } else {
                    u64 v19 = At<u64>((void*)v14, 0xB0);
                    u64 t19 = (u64)(l2 - v15);
                    u64 t20 = (u64)(v19 + t19);
                    m19 = t20;
                    break;
                }
            } else {
                u64 t21 = (u64)(l3 - 0x4ull);
                if (l3 != 0x4ull) {
                    u64 nl2 = (u64)((u64)l2 + 0x4);
                    u64 nl3 = t21;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    m19 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m26 = m19;
    }
    u32 v20 = At<u32>((void*)m26, 0x0);
    self->mUnk20 = v20;
    u32 t22 = (u32)((((u32)(v20 + 0x1u) != 0) ? (u32)(v10 + 0x1u) != 0 : 0) ? 1 : 0);
    if (!(((u32)(v20 + 0x1u) != 0) ? (u32)(v10 + 0x1u) == 0 : 1)) {
        u32 v21 = self->mUnk18;
        u64 t23 = (u64)((u64)v21 & 0x1FFFFull);
        u64 t24 = (u64)(t23 << 4);
        u64 t25 = (u64)((u8*)a1 + 0x570160) + t24;
        u64 v22 = At<u64>((void*)t25, 0x0);
        u64 v23 = At<u64>((void*)v22, 0x0);
        u64 v24 = At<u64>((void*)v23, 0x10);
        ((void (*)(u64))v24)(v22);
        u32 v25 = At<u32>((void*)v22, 0xC8);
        u64 m58;
        u64 m51;
        EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)a1, v25, 0xBCA078F7u);
        if (!ent0) {
            m51 = 0x0;  // cold
        } else {
            u64 m44;
            u64 m37;
            u64 m30;
            u64 v26 = (u64)ent0;
            m30 = v26;
            m37 = m30;
            m44 = m37;
            m51 = m44;
        }
        m58 = m51;
        At<void*>(loc30, 0x0) = self;
        At<void*>(loc30, 0x8) = G_7100C6A734;
        At<u64>(loc30, 0x10) = 0x0;
        At<u64>(loc30, 0x18) = 0x0;
        new ((loc0 + 0x0)) Result(Fn_71002ECDC0((u8*)m58 + 0x348, 0x4E30, (loc30 + 0x0)));
        At<void*>(loc30, 0x0) = self;
        At<void*>(loc30, 0x8) = G_7100C6A734;
        At<u64>(loc30, 0x10) = 0x0;
        At<u64>(loc30, 0x18) = 0x0;
        new ((loc0 + 0x0)) Result(Fn_71002ECDC0((u8*)m58 + 0x348, 0x4E31, (loc30 + 0x0)));
        Fn_71006D7BB4(self, a1);
        u64 v31 = self->mUnk08;
        u32 v32 = (u32)At<u8>((void*)v31, 0x16A);
        if (v32 != 0) {
            new ((loc0 + 0x0)) Result(Fn_MakeOptional67D684((u8*)v31 + 0x88));  // cold
            u32 v33 = self->mUnk18;  // cold
            u64 t30 = (u64)((u64)v33 & 0x1FFFFull);  // cold
            u64 v34 = At<u64>(loc0, 0x8);  // cold
            u64 t31 = (u64)(t30 << 4);  // cold
            u64 t32 = (u64)((u8*)a1 + 0x570160) + t31;  // cold
            u64 v35 = At<u64>((void*)t32, 0x0);  // cold
            u64 v36 = At<u64>((void*)v35, 0x0);  // cold
            u64 v37 = At<u64>((void*)v36, 0x10);  // cold
            ((void (*)(u64))v37)(v35);  // cold
            u64 r9 = Fn_HandleOwner35704C_Resolve(v35, a1);  // cold
            u64 v38 = At<u64>((void*)v34, 0x0);  // cold
            u64 v39 = At<u64>((void*)v38, 0x20);  // cold
            new ((loc30 + 0x0)) Result(((Result (*)(u64, u64))v39)(v34, r9));  // cold
            u64 v40 = self->mUnk48;  // cold
            u64 v41 = At<u64>(loc30, 0x0);  // cold
            if (!(v40 == v41)) {  // cold
                u64 v42 = self->mUnk50;  // cold
                u32 m60;  // cold
                u32 t34 = __atomic_sub_fetch((u32*)((u8*)v42 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                m60 = t34;  // cold
                if ((s32)m60 <= (s32)0x0u) {  // cold
                    u64 v43 = self->mUnk50;  // cold
                    u64 v44 = At<u64>((void*)v43, 0x0);  // cold
                    u64 v45 = At<u64>((void*)v44, 0x8);  // cold
                    ((void (*)(u64))v45)(v43);  // cold
                }
                u64 v46 = At<u64>(loc30, 0x0);  // cold
                u64 v47 = At<u64>(loc30, 0x8);  // cold
                self->mUnk48 = v46;  // cold
                self->mUnk50 = v47;  // cold
                __atomic_add_fetch((u32*)((u8*)v47 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
            }
            u64 v48 = At<u64>(loc30, 0x8);  // cold
            u32 m66;  // cold
            u32 t42 = __atomic_sub_fetch((u32*)((u8*)v48 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
            m66 = t42;  // cold
            if ((s32)m66 <= (s32)0x0u) {  // cold
                u64 v49 = At<u64>(loc30, 0x8);  // cold
                u64 v50 = At<u64>((void*)v49, 0x0);  // cold
                u64 v51 = At<u64>((void*)v50, 0x8);  // cold
                ((void (*)(u64))v51)(v49);  // cold
            }
            u32 v52 = (u32)At<u8>(loc0, 0x0);  // cold
            if (!(v52 == 0)) {  // cold
                u64 v53 = At<u64>(loc0, 0x8);  // cold
                if (!(v53 == 0)) {  // cold
                    u64 v54 = At<u64>((void*)v53, 0x0);  // cold
                    u64 v55 = At<u64>((void*)v54, 0x8);  // cold
                    ((void (*)(u64))v55)(v53);  // cold
                }
            }
        }
        u32 v56 = self->mUnk18;
        u64 t45 = (u64)((u64)v56 & 0x1FFFFull);
        u64 t46 = (u64)(t45 << 4);
        u64 t47 = (u64)((u8*)a1 + 0x570160) + t46;
        u64 v57 = At<u64>((void*)t47, 0x0);
        u64 v58 = At<u64>((void*)v57, 0x0);
        u64 v59 = At<u64>((void*)v58, 0x10);
        ((void (*)(u64))v59)(v57);
        u32 v60 = At<u32>((void*)v57, 0xC8);
        u64 t48 = (u64)((u64)v60 & 0x1FFFFull);
        u64 t49 = (u64)(t48 << 4);
        u64 t50 = (u64)((u8*)a1 + 0x570160) + t49;
        u64 v61 = At<u64>((void*)t50, 0x0);
        u64 v62 = At<u64>((void*)v61, 0x0);
        u64 v63 = At<u64>((void*)v62, 0x10);
        ((void (*)(u64))v63)(v61);
        u64 v64 = At<u64>((void*)v61, 0x2E8);
        u64 v65 = self->mUnk08;
        u64 v66 = At<u64>((void*)v64, 0x0);
        u64 v67 = At<u64>((void*)v66, 0x8);
        u32 v68 = (u32)At<u8>((void*)v65, 0x7B);
        u64 m72;
        if (v68 == 0) {
            Fn_710064DD10(v67, (u8*)v65 + 0x8, (u8*)self + 0x80, (u8*)self + 0x84);  // cold
            u64 v69 = self->mUnk08;  // cold
            m72 = v69;  // cold
        } else {
            m72 = v65;
        }
        u32 v70 = (u32)At<u8>((void*)m72, 0x16B);
        if (!(v70 == 0)) {
            u32 v71 = (u32)At<u8>((void*)m72, 0x142);
            if (!(v71 == 0)) {
                u64 v72 = At<u64>((void*)m72, 0x110);
                if (!(v72 == 0)) {
                    u64 v73 = At<u64>((void*)m72, 0x100);
                    new ((loc0 + 0x0)) Result(Fn_MakeHashedCStr6D7B60(v73));
                    u64 r18 = Fn_LookupByKind64DB7C(v67, (loc0 + 0x0), 0x3);
                    self->mUnk88 = (u32)r18;
                    Fn_710041D920((loc0 + 0x0));
                }
            }
            u32 v74 = (u32)At<u8>((void*)m72, 0x141);
            if (!(v74 == 0)) {
                u64 v75 = At<u64>((void*)m72, 0xD8);
                if (!(v75 == 0)) {
                    u64 v76 = At<u64>((void*)m72, 0xC8);
                    new ((loc0 + 0x0)) Result(Fn_MakeHashedCStr6D7B60(v76));
                    u64 r21 = Fn_LookupByKind64DB7C(v67, (loc0 + 0x0), 0x3);
                    self->mUnk8C = (u32)r21;
                    Fn_710041D920((loc0 + 0x0));
                }
            }
        }
    }
    return t22;
}

