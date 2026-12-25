// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapOwner.h"
#include "game/EntityLookup.h"

struct Pair2 {
    u64 x, y;
};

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

extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
void Fn_SmallVecU32_1261030_C1ERKS_(void*, void*) __asm__("_ZN19SmallVecU32_1261030C1ERKS_");

struct Obj12605BC {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x6C];
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x3C];
    u32 mUnkC8;  // 0xC8
};

u32 Fn_71012605BC(Obj12605BC* self, u64 a1) __asm__("Fn_71012605BC");

// 0x71012605BC
u32 Fn_71012605BC(Obj12605BC* self, u64 a1) {
    alignas(16) u8 loc0[0x18];
    alignas(8) u8 loc18[0x78];
    u32 v0 = self->mUnk88;
    u64 m228;
    u32 m238;
    u64 m204;
    u32 m214;
    EntityBase* ent0 = FindLiveEntity((EntityWorld*)a1, v0);
    if (!ent0) {
        m204 = 0x0;
        m214 = 0x1;
    } else {
        u64 m180;
        u32 m190;
        u64 m156;
        u32 m166;
        u64 v1 = (u64)ent0;
        u64 v4 = At<u64>((void*)v1, 0x0);
        u64 v5 = At<u64>((void*)v4, 0x10);
        Pair2 p0 = ((Pair2 (*)(u64))v5)(v1);
        u64 r0 = p0.x;
        u64 y0 = p0.y;
        u64 m138;
        u32 m142;
        if ((u32)r0 != 0xA2BFA246u) {
            m138 = (u64)(u64)self;  // cold
            m142 = 0x1;  // cold
        } else {
            u32 v6 = At<u32>((void*)v1, 0x168);
            u64 v7 = At<u64>(G_7101822E08, 0);
            u64 m49;
            u64 m52;
            u64 m54;
            u64 m50;
            if (((v6 >> 31) & 1) == 0) {
                u64 v8 = At<u64>((void*)v1, 0x158);  // cold
                At<u64>(loc0, 0x8) = (u64)v6;  // cold
                u64 t4 = (u64)(v8 + ((u64)v6 << 4));  // cold
                u64 v9 = At<u64>((void*)t4, 0x0);  // cold
                u64 v10 = At<u64>((void*)t4, 0x8);  // cold
                At<u64>(loc0, 0x10) = v10;  // cold
                __atomic_add_fetch((u32*)((u8*)v10 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                At<void*>(loc0, 0x0) = (u8*)v10 + 0x8;  // cold
                u64 m36;  // cold
                u64 m39;  // cold
                u64 m40;  // cold
                u64 m37;  // cold
                if (v9 == 0) {  // cold
                    u64 v11 = At<u64>(loc0, 0x10);  // cold
                    u64 v12 = At<u64>(G_7101822E08, 0);  // cold
                    m36 = v11;  // cold
                    m39 = 0x1;  // cold
                    m40 = v12;  // cold
                    m37 = y0;  // cold
                } else {
                    u64 v13 = At<u64>((void*)v9, 0x0);  // warm 1
                    u64 v14 = At<u64>((void*)v13, 0xA8);  // warm 1
                    new ((loc18 + 0x68)) Result(((Result (*)(u64, u64, void*))v14)(v9, a1, (u8*)self + 0xC8));  // warm 1
                    u64 v15 = At<u64>(loc18, 0x68);  // warm 1
                    u64 m25;  // warm 1
                    u64 m28;  // warm 1
                    u64 m29;  // warm 1
                    u64 m26;  // warm 1
                    if (v15 == 0) {  // warm 1
                        u64 v16 = At<u64>(loc18, 0x70);  // warm 1
                        u32 m3;  // warm 1
                        u32 t10 = __atomic_sub_fetch((u32*)((u8*)v16 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
                        m3 = t10;  // warm 1
                        if ((s32)m3 <= (s32)0x0u) {  // warm 1
                            u64 v17 = At<u64>(loc18, 0x70);  // warm 1
                            u64 v18 = At<u64>((void*)v17, 0x0);  // warm 1
                            u64 v19 = At<u64>((void*)v18, 0x8);  // warm 1
                            ((void (*)(u64))v19)(v17);  // warm 1
                        }
                        u64 v20 = At<u64>((void*)v9, 0x0);  // warm 1
                        u64 v21 = At<u64>((void*)v20, 0xB0);  // warm 1
                        Pair2 p3 = ((Pair2 (*)(u64))v21)(v9);  // warm 1
                        u64 r3 = p3.x;  // warm 1
                        u64 y3 = p3.y;  // warm 1
                        u64 v22 = At<u64>((void*)r3, 0x0);  // warm 1
                        u32 v23 = self->mUnkC8;  // warm 1
                        u32 v24 = At<u32>((void*)v22, 0x0);  // warm 1
                        u64 m15;  // warm 1
                        u64 m17;  // warm 1
                        u64 m18;  // warm 1
                        if (v24 != v23) {  // warm 1
                            u64 v25 = At<u64>(loc0, 0x10);  // warm 1
                            u64 v26 = At<u64>(G_7101822E08, 0);  // warm 1
                            m15 = v25;  // warm 1
                            m17 = 0x1;  // warm 1
                            m18 = v26;  // warm 1
                        } else {
                            u64 v27 = At<u64>(loc0, 0x8);  // warm 1
                            u64 v28 = At<u64>(loc0, 0x10);  // warm 1
                            At<u64>(loc18, 0x68) = v9;  // warm 1
                            At<u64>(loc18, 0x70) = v28;  // warm 1
                            u64 v29 = At<u64>(G_7101822E08, 0);  // warm 1
                            u64 v30 = At<u64>(loc0, 0x0);  // warm 1
                            u64 t13 = (u64)((v27 >> 31) & 0x1);  // warm 1
                            __atomic_add_fetch((u32*)((u8*)v30), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
                            m15 = v28;  // warm 1
                            m17 = t13;  // warm 1
                            m18 = v29;  // warm 1
                        }
                        m25 = m15;  // warm 1
                        m28 = m17;  // warm 1
                        m29 = m18;  // warm 1
                        m26 = y3;  // warm 1
                    } else {
                        u64 v31 = At<u64>(loc0, 0x10);  // warm 1
                        u64 v32 = At<u64>(G_7101822E08, 0);  // warm 1
                        m25 = v31;  // warm 1
                        m28 = 0x0;  // warm 1
                        m29 = v32;  // warm 1
                        m26 = 0x0;  // warm 1
                    }
                    m36 = m25;  // warm 1
                    m39 = m28;  // warm 1
                    m40 = m29;  // warm 1
                    m37 = m26;  // warm 1
                }
                m49 = m36;  // warm 1
                m52 = m39;  // warm 1
                m54 = m40;  // warm 1
                m50 = m37;  // warm 1
            } else {
                u64 t18 = (u64)(((u64)v6 >> 31) & 0x1);
                __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m49 = v7;
                m52 = t18;
                m54 = v7;
                m50 = y0;
            }
            u32 m58;
            u32 t24 = __atomic_sub_fetch((u32*)((u8*)m49 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m58 = t24;
            u64 m74;
            if ((s32)m58 <= (s32)0x0u) {
                u64 v33 = At<u64>((void*)m49, 0x0);  // warm 1
                u64 v34 = At<u64>((void*)v33, 0x8);  // warm 1
                Pair2 p4 = ((Pair2 (*)(u64))v34)(m49);  // warm 1
                u64 y4 = p4.y;  // warm 1
                if ((u32)m52 != 0) {  // warm 1
                    At<u64>(loc18, 0x68) = 0x0;  // warm 1
                    At<u64>(loc18, 0x70) = m54;  // warm 1
                    __atomic_add_fetch((u32*)((u8*)m54 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
                }
                m74 = y4;  // warm 1
            } else {
                if (!((u32)m52 == 0)) {
                    At<u64>(loc18, 0x68) = 0x0;
                    At<u64>(loc18, 0x70) = m54;
                    __atomic_add_fetch((u32*)((u8*)m54 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                }
                m74 = m50;
            }
            u64 v35 = At<u64>(loc18, 0x68);
            u64 m110;
            u64 m113;
            if (v35 == 0) {
                m110 = m74;
                m113 = (u64)(u64)self;
            } else {
                u64 v36 = At<u64>((void*)v35, 0x0);
                u64 v37 = At<u64>((void*)v36, 0xB0);
                u64 r5 = ((u64 (*)(u64))v37)(v35);
                Fn_SmallVecU32_1261030_C1ERKS_((loc18 + 0x0), (u8*)r5 + 0x150);
                u64 v38 = (u64)(s32)At<u32>(loc18, 0x0);
                u32 m82;
                if ((u32)v38 == 0) {
                    m82 = 0x0;
                } else {
                    u64 v39 = At<u64>(loc18, 0x60);
                    u64 t35 = (u64)(v38 << 2);
                    u64 t36 = (u64)(t35 - 0x4ull);
                    u32 v40 = self->mUnk18;
                    u32 m79;
                    u64 l0 = t36;
                    u64 l1 = v39;
                    for (;;) {
                        u32 v41 = At<u32>((void*)l1, 0x0);
                        u32 t37 = (u32)((v41 == v40) ? 1 : 0);
                        if ((v41 != v40) ? l0 != 0x0ull : 0) {
                            u64 nl0 = (u64)((u64)l0 - 0x4);
                            u64 nl1 = (u64)((u64)l1 + 0x4);
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            m79 = t37;
                            break;
                        }
                    }
                    m82 = m79;
                }
                u64 v42 = At<u64>(loc18, 0x58);
                u64 m100;
                if (v42 != 0) {
                    u64 t42 = (u64)HeapOwner((void*)v42);
                    u64 m90;
                    if (t42 == 0) {
                        m90 = v42;
                    } else {
                        u64 v47 = At<u64>((void*)t42, 0x0);
                        u64 v48 = At<u64>((void*)v47, 0x30);
                        Pair2 p7 = ((Pair2 (*)(u64, u64))v48)(t42, v42);
                        u64 y7 = p7.y;
                        m90 = y7;
                    }
                    m100 = m90;
                } else {
                    m100 = v42;
                }
                m110 = m100;
                m113 = (u64)m82;
            }
            u64 v49 = At<u64>(loc18, 0x70);
            u32 m117;
            u32 t44 = __atomic_sub_fetch((u32*)((u8*)v49 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m117 = t44;
            u32 m128;
            if ((s32)m117 <= (s32)0x0u) {
                u64 v50 = At<u64>(loc18, 0x70);  // warm 1
                u64 v51 = At<u64>((void*)v50, 0x0);  // warm 1
                u64 v52 = At<u64>((void*)v51, 0x8);  // warm 1
                ((void (*)(u64, u64))v52)(v50, m110);  // warm 1
                u32 m118;  // warm 1
                if (v35 != 0) {  // warm 1
                    m118 = 0x0;  // warm 1
                } else {
                    m118 = 0x1;  // warm 1
                }
                m128 = m118;  // warm 1
            } else {
                u32 m119;
                if (v35 == 0) {
                    m119 = 0x1;
                } else {
                    m119 = 0x0;
                }
                m128 = m119;
            }
            m138 = m113;
            m142 = m128;
        }
        m156 = m138;
        m166 = m142;
        m180 = m156;
        m190 = m166;
        m204 = m180;
        m214 = m190;
    }
    m228 = m204;
    m238 = m214;
    u32 t47 = (u32)((u32)m228 | m238);
    u32 t48 = (u32)(t47 & 0x1u);
    return t48;
}
