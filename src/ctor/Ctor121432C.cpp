// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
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

extern u8 G_7100092D60[] __asm__("g_7100092D60");
extern u8 G_71008FE538[] __asm__("g_71008FE538");
extern u8 G_71009EADB8[] __asm__("g_71009EADB8");
extern u8 G_7100CB32F4[] __asm__("g_7100CB32F4");
extern u8 G_7100CB39C0[] __asm__("g_7100CB39C0");
extern u8 G_7101214990[] __asm__("g_7101214990");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
void Fn_7100085A70(void*, void*, u64, void*) __asm__("Fn_7100085A70") NOCAPTURE;
Result Fn_71003B8780(u64, u64, void*, void*) __asm__("Fn_71003B8780") NOCAPTURE;
Result Fn_710040DFB0(u64, void*) __asm__("Fn_710040DFB0") NOCAPTURE;
void Fn_7100496C5C(void*, u64, void*) __asm__("Fn_7100496C5C") NOCAPTURE;
Result Fn_710059A08C(void*, void*) __asm__("Fn_710059A08C") NOCAPTURE;
void Fn_71007BF954(void*, u64, void*) __asm__("Fn_71007BF954") NOCAPTURE;
void Fn_7100968D84(void*, u64, void*) __asm__("Fn_7100968D84") NOCAPTURE;
Result Fn_AddCallback03E028(void*, void*) __asm__("_Z17AddCallback03E028P12CallbackListRK14InlineCallback") NOCAPTURE;
u64 Fn_FindLinkedTarget0A6F8C(void*, void*, u64) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");

struct Obj121432C {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u32 mUnk58;  // 0x58
    u8 mPad5C[0x4];
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u32 mUnk80;  // 0x80
};

void Init121432C(Obj121432C* self, u8* a1);

// 0x710121432C
void Init121432C(Obj121432C* self, u8* a1) {
    alignas(8) u8 loc8[0xC8];
    u64 r0 = Fn_FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, 0x5662DDBE);
    self->mUnk58 = (u32)r0;
    u64 v0 = self->mUnk30;
    u64 v1 = At<u64>(a1, 0x6F0288);
    u64 v2 = At<u64>((void*)v1, 0x320);
    Fn_7100496C5C((loc8 + 0x20), v2, (u8*)v0 + 0x118);
    u32 v3 = At<u32>(loc8, 0x20);
    self->mUnk80 = v3;
    u64 v4 = At<u64>(a1, 0x6F0288);
    u64 v5 = At<u64>(a1, 0x6F0290);
    new ((loc8 + 0x0)) Result(Fn_71003B8780(v4, v5, (u8*)v0 + 0x98, self));
    u64 v6 = self->mUnk60;
    u64 v7 = At<u64>(loc8, 0x0);
    if (v6 != v7) {
        ReleaseRefAtWarm1((u8*)self + 0x68);
        u64 v12 = At<u64>(loc8, 0x0);
        u64 v13 = At<u64>(loc8, 0x8);
        self->mUnk60 = v12;
        self->mUnk68 = v13;
        __atomic_add_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    }
    u64 v14 = self->mUnk70;
    u64 v15 = At<u64>(loc8, 0x10);
    if (v14 != v15) {
        ReleaseRefAtWarm1((u8*)self + 0x78);  // warm 300
        u64 v20 = At<u64>(loc8, 0x10);  // warm 300
        u64 v21 = At<u64>(loc8, 0x18);  // warm 300
        self->mUnk70 = v20;  // warm 300
        self->mUnk78 = v21;  // warm 300
        __atomic_add_fetch((u32*)((u8*)v21 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 300
    }
    u64 v22 = self->mUnk20;
    u64 v23 = At<u64>((void*)v22, 0xF0);
    u64 v24 = (u64)(s32)At<u32>((void*)v22, 0xE8);
    u64 m23;
    if ((u32)v24 == 0) {
        u64 t16 = (u64)(v23 + (v24 << 2));
        u64 m12;
        if (v23 == t16) {
            m12 = (u64)(u64)G_71013CE3C0;  // warm 2
        } else {
            u64 v25 = At<u64>((void*)v22, 0xB0);
            u64 t17 = (u64)(v23 - v23);
            u64 t18 = (u64)(v25 + t17);
            m12 = t18;
        }
        m23 = m12;
    } else {
        u64 t19 = (u64)(v24 << 2);
        u64 m16;
        u64 l0 = v23;
        u64 l1 = t19;
        for (;;) {
            u32 v26 = At<u32>((void*)l0, 0x0);
            if (v26 == 0xE7D5ED8Bu) {
                u64 t20 = (u64)&((f32*)(v23))[v24];
                if (l0 == t20) {
                    m16 = (u64)(u64)G_71013CE3C0;  // warm 3
                    break;
                } else {
                    u64 v27 = At<u64>((void*)v22, 0xB0);
                    u64 t21 = (u64)(l0 - v23);
                    u64 t22 = (u64)(v27 + t21);
                    m16 = t22;
                    break;
                }
            } else {
                u64 t23 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x4);
                    u64 nl1 = t23;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m16 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m23 = m16;
    }
    u32 v28 = At<u32>((void*)m23, 0x0);
    EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v28, 0xE7D5ED8Bu);
    if (ent0) {
        u64 v29 = (u64)ent0;
        At<void*>(loc8, 0x20) = self;
        At<void*>(loc8, 0x28) = G_7100092D60;
        At<u64>(loc8, 0x30) = 0x0;
        At<u64>(loc8, 0x38) = 0x0;
        new ((loc8 + 0x88)) Result(Fn_AddCallback03E028((u8*)v29 + 0x168, (loc8 + 0x20)));
        u64 v34 = At<u64>(loc8, 0x88);
        At<u64>(loc8, 0x88) = 0x0;
        u64 v35 = self->mUnk38;
        if (v35 != v34) {
            self->mUnk38 = v34;
            if (!(v35 == 0)) {
                u64 v36 = At<u64>((void*)v35, 0x0);
                u64 v37 = At<u64>((void*)v36, 0x8);
                ((void (*)(u64))v37)(v35);
                u64 v38 = At<u64>(loc8, 0x88);
                if (!(v38 == 0)) {
                    At<u64>(loc8, 0x88) = 0x0;
                    u64 v39 = At<u64>((void*)v38, 0x0);
                    u64 v40 = At<u64>((void*)v39, 0x8);
                    ((void (*)(u64))v40)(v38);
                }
            }
        }
        At<void*>(loc8, 0x20) = self;
        At<void*>(loc8, 0x28) = G_7100CB32F4;
        At<u64>(loc8, 0x30) = 0x0;
        At<u64>(loc8, 0x38) = 0x0;
        new ((loc8 + 0x88)) Result(Fn_710059A08C((u8*)v29 + 0x2C0, (loc8 + 0x20)));
        u64 v41 = At<u64>(loc8, 0x88);
        At<u64>(loc8, 0x88) = 0x0;
        u64 v42 = self->mUnk40;
        if (v42 != v41) {
            self->mUnk40 = v41;
            if (!(v42 == 0)) {
                u64 v43 = At<u64>((void*)v42, 0x0);
                u64 v44 = At<u64>((void*)v43, 0x8);
                ((void (*)(u64))v44)(v42);
                u64 v45 = At<u64>(loc8, 0x88);
                if (!(v45 == 0)) {
                    At<u64>(loc8, 0x88) = 0x0;
                    u64 v46 = At<u64>((void*)v45, 0x0);
                    u64 v47 = At<u64>((void*)v46, 0x8);
                    ((void (*)(u64))v47)(v45);
                }
            }
        }
        u64 v48 = At<u64>((void*)v29, 0x1A0);
        u64 v49 = At<u64>((void*)v48, 0x0);
        u64 v50 = At<u64>((void*)v49, 0x110);
        u64 r12 = ((u64 (*)(u64))v50)(v48);
        At<void*>(loc8, 0x20) = self;
        At<void*>(loc8, 0x28) = G_71009EADB8;
        At<u64>(loc8, 0x30) = 0x0;
        At<u64>(loc8, 0x38) = 0x0;
        new ((loc8 + 0x88)) Result(Fn_710040DFB0(r12, (loc8 + 0x20)));
        u64 v51 = At<u64>(loc8, 0x88);
        At<u64>(loc8, 0x88) = 0x0;
        u64 v52 = self->mUnk48;
        if (v52 != v51) {
            self->mUnk48 = v51;
            if (!(v52 == 0)) {
                u64 v53 = At<u64>((void*)v52, 0x0);
                u64 v54 = At<u64>((void*)v53, 0x8);
                ((void (*)(u64))v54)(v52);
                u64 v55 = At<u64>(loc8, 0x88);
                if (!(v55 == 0)) {
                    At<u64>(loc8, 0x88) = 0x0;
                    u64 v56 = At<u64>((void*)v55, 0x0);
                    u64 v57 = At<u64>((void*)v56, 0x8);
                    ((void (*)(u64))v57)(v55);
                }
            }
        }
        At<void*>(loc8, 0x20) = self;
        At<void*>(loc8, 0x28) = G_71008FE538;
        At<u64>(loc8, 0x30) = 0x0;
        At<u64>(loc8, 0x38) = 0x0;
        Fn_71007BF954((u8*)v29 + 0x2A8, 0x3C7561B0, (loc8 + 0x20));
        At<void*>(loc8, 0x20) = self;
        At<void*>(loc8, 0x28) = G_71008FE538;
        At<u64>(loc8, 0x30) = 0x0;
        At<u64>(loc8, 0x38) = 0x0;
        Fn_71007BF954((u8*)v29 + 0x2A8, 0xD2A0C841, (loc8 + 0x20));
        At<void*>(loc8, 0x20) = self;
        At<void*>(loc8, 0x28) = G_71008FE538;
        At<u64>(loc8, 0x30) = 0x0;
        At<u64>(loc8, 0x38) = 0x0;
        Fn_71007BF954((u8*)v29 + 0x2A8, 0xAB7D30CD, (loc8 + 0x20));
        At<void*>(loc8, 0x20) = self;
        At<void*>(loc8, 0x28) = G_71008FE538;
        At<u64>(loc8, 0x30) = 0x0;
        At<u64>(loc8, 0x38) = 0x0;
        Fn_71007BF954((u8*)v29 + 0x2A8, 0xEF9A265D, (loc8 + 0x20));
    }
    u64 v58 = self->mUnk20;
    u64 v59 = At<u64>((void*)v58, 0xF0);
    u64 v60 = (u64)(s32)At<u32>((void*)v58, 0xE8);
    u64 m78;
    if ((u32)v60 == 0) {
        u64 t28 = (u64)(v59 + (v60 << 2));
        u64 m67;
        if (v59 == t28) {
            m67 = (u64)(u64)G_71013CE3C0;  // warm 4
        } else {
            u64 v61 = At<u64>((void*)v58, 0xB0);
            u64 t29 = (u64)(v59 - v59);
            u64 t30 = (u64)(v61 + t29);
            m67 = t30;
        }
        m78 = m67;
    } else {
        u64 t31 = (u64)(v60 << 2);
        u64 m71;
        u64 l2 = v59;
        u64 l3 = t31;
        for (;;) {
            u32 v62 = At<u32>((void*)l2, 0x0);
            if (v62 == 0x97EE0FEAu) {
                u64 t32 = (u64)&((f32*)(v59))[v60];
                if (l2 == t32) {
                    m71 = (u64)(u64)G_71013CE3C0;  // warm 5
                    break;
                } else {
                    u64 v63 = At<u64>((void*)v58, 0xB0);
                    u64 t33 = (u64)(l2 - v59);
                    u64 t34 = (u64)(v63 + t33);
                    m71 = t34;
                    break;
                }
            } else {
                u64 t35 = (u64)(l3 - 0x4ull);
                if (l3 != 0x4ull) {
                    u64 nl2 = (u64)((u64)l2 + 0x4);
                    u64 nl3 = t35;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    m71 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m78 = m71;
    }
    u32 v64 = At<u32>((void*)m78, 0x0);
    EntityBase* ent1 = FindTypedEntityOnce((EntityWorld*)a1, v64, 0x97EE0FEAu);
    if (ent1) {
        u64 v65 = (u64)ent1;
        At<void*>(loc8, 0x20) = self;
        At<void*>(loc8, 0x28) = G_7101214990;
        At<u64>(loc8, 0x30) = 0x0;
        At<u64>(loc8, 0x38) = 0x0;
        Fn_7100968D84((u8*)v65 + 0x488, 0x2, (loc8 + 0x20));
    }
    u64 v70 = self->mUnk10;
    At<u32>(loc8, 0xA8) = 0x41903AA3;
    At<u32>(loc8, 0xB8) = 0x327E6E8A;
    At<u64>(loc8, 0xB0) = 0x0;
    At<void*>(loc8, 0x30) = (loc8 + 0x88);
    u64 v71 = At<u64>((void*)v70, 0x58);
    u64 v72 = (u64)(s32)At<u32>((void*)v70, 0x50);
    At<u64>(loc8, 0xC0) = 0x0;
    At<void*>(loc8, 0x88) = (u8*)a1 + 0x38;
    At<void*>(loc8, 0x90) = (u8*)v70 + 0x40;
    u64 t40 = (u64)(v71 + (u64)(s64)(s32)(u32)v72 * (u64)(s64)(s32)0x30u);
    At<void*>(loc8, 0x98) = self;
    At<void*>(loc8, 0xA0) = (u8*)a1 + 0x38;
    At<u8>(loc8, 0x50) = 0x0;
    At<u32>(loc8, 0x58) = 0xFFFFFFFF;
    At<u32>(loc8, 0x80) = 0xFFFFFFFF;
    At<u64>(loc8, 0x60) = 0x0;
    At<u64>(loc8, 0x68) = 0x0;
    At<u64>(loc8, 0x70) = 0x0;
    At<u64>(loc8, 0x78) = 0x0;
    At<u64>(loc8, 0x20) = v71;
    At<u64>(loc8, 0x28) = t40;
    if (!((u32)v72 == 0)) {
        Fn_7100085A70((loc8 + 0x88), (loc8 + 0x20), t40, (loc8 + 0x38));
        u64 v73 = At<u64>(loc8, 0x20);
        u64 v74 = At<u64>(loc8, 0x28);
        if (!(v73 == v74)) {
            u32 v75 = At<u32>(loc8, 0x80);
            EntityBase* ent2 = FindTypedEntityOnce((EntityWorld*)a1, v75, 0xC7DA72Du);
            if (ent2) {
                u64 v76 = (u64)ent2;
                At<void*>(loc8, 0x20) = self;
                At<void*>(loc8, 0x28) = G_7100CB39C0;
                At<u64>(loc8, 0x30) = 0x0;
                At<u64>(loc8, 0x38) = 0x0;
                new ((loc8 + 0x88)) Result(Fn_710059A08C((u8*)v76 + 0x58, (loc8 + 0x20)));
                u64 v81 = At<u64>(loc8, 0x88);
                At<u64>(loc8, 0x88) = 0x0;
                u64 v82 = self->mUnk50;
                if (v82 != v81) {
                    self->mUnk50 = v81;  // warm 6
                    if (!(v82 == 0)) {  // warm 6
                        u64 v83 = At<u64>((void*)v82, 0x0);  // warm 6
                        u64 v84 = At<u64>((void*)v83, 0x8);  // warm 6
                        ((void (*)(u64))v84)(v82);  // warm 6
                        u64 v85 = At<u64>(loc8, 0x88);  // warm 6
                        if (!(v85 == 0)) {  // warm 6
                            At<u64>(loc8, 0x88) = 0x0;  // warm 6
                            u64 v86 = At<u64>((void*)v85, 0x0);  // warm 6
                            u64 v87 = At<u64>((void*)v86, 0x8);  // warm 6
                            ((void (*)(u64))v87)(v85);  // warm 6
                        }
                    }
                }
            }
        }
    }
    ReleaseRefAtWarm1((u8*)loc8 + 0x18);
    ReleaseRefAtWarm1((u8*)loc8 + 0x8);
}
