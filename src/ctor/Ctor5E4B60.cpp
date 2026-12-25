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

extern u8 G_7101833118[] __asm__("g_7101833118");
extern u64 G_7101874E00 __asm__("g_7101874E00");
u64 Fn_7100019F00(void*) __asm__("Fn_7100019F00");
u64 Fn_710049BE64(u64) __asm__("Fn_710049BE64");
u64 Fn_71005E4D14(u64) __asm__("Fn_71005E4D14");
u64 Fn_71005E4D20(u64) __asm__("Fn_71005E4D20");
u64 Fn_71005E4D40(void*, void*) __asm__("Fn_71005E4D40");
Result Fn_71005E4DD4(u64, u64, void*) __asm__("Fn_71005E4DD4");
void Fn_AssetRef_Lock(void*) __asm__("_ZN8AssetRef4LockEv");
void Fn_Sound525A58_Stop(void*) __asm__("_ZN11Sound525A584StopEv");

struct Obj5E4B60 {
    u8 mPad0[0x48];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x78];
    u8 mUnkC8;  // 0xC8
    u8 mPadC9[0x7];
    u32 mUnkD0;  // 0xD0
    u32 mUnkD4;  // 0xD4
};

u64 Init5E4B60(Obj5E4B60* self, u8* a1, u64 a2, u64 a3);

// 0x71005E4B60
u64 Init5E4B60(Obj5E4B60* self, u8* a1, u64 a2, u64 a3) {
    alignas(8) u8 loc8[0x28];
    u64 r0 = Fn_71005E4D20(a2);
    u64 v0 = At<u64>((void*)r0, 0x0);
    void* m63;
    u64 m61;
    if (v0 == 0) {
        u64 v1 = At<u64>((void*)r0, 0x8);
        void* m30;
        u64 m28;
        if (v1 != 0) {
            self->mUnkD4 = 0x0;
            u64 t0 = (u64)(a1) + 0x6F0260ull;
            u64 v2 = At<u64>((void*)t0, 0x0);
            u64 r1 = Fn_71005E4D14(v2);
            u64 v3 = At<u64>((void*)r1, 0x0);
            u64 v4 = At<u64>((void*)r1, 0x8);
            At<u64>(loc8, 0x18) = v3;
            At<u64>(loc8, 0x20) = v4;
            if (!((u32)((u32)a3 + 0x1u) == 0)) {
                EntityBase* ent0 = FindAliveEntity((EntityWorld*)a1, a3);
                if (ent0) {
                    u64 v5 = (u64)ent0;  // cold
                    u64 v8 = At<u64>((void*)v5, 0x20);  // cold
                    u64 r2 = Fn_710049BE64(v8);  // cold
                    u64 v9 = At<u64>((void*)r2, 0x0);  // cold
                    u64 v10 = At<u64>((void*)r2, 0x8);  // cold
                    At<u64>(loc8, 0x18) = v9;  // cold
                    At<u64>(loc8, 0x20) = v10;  // cold
                }
            }
            u32 v11 = self->mUnkD0;
            if ((u32)(v11 + 0x1u) != 0) {
                u64 t5 = (u64)((u64)v11 & 0x7Full);
                u64 t6 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t5 * (u64)(u64)(u32)0x3B8u);
                u32 v12 = At<u32>((void*)t6, 0x8);
                if (v12 != v11) {
                    Fn_Sound525A58_Stop(self);
                } else {
                    u64 t7 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t5 * (u64)(u64)(u32)0x3B8u);
                    u32 v13 = (u32)At<u16>((void*)t7, 0x62);
                    if (!(((v13 >> 4) & 1) == 0)) {
                        Fn_Sound525A58_Stop(self);
                    }
                }
            }
            u64 v14 = G_7101874E00;
            u64 r5 = Fn_71005E4D20(a2);
            new ((loc8 + 0x0)) Result(Fn_71005E4DD4(v14, r5, (loc8 + 0x18)));
            u64 r7 = Fn_71005E4D40((u8*)self + 0xB8, (loc8 + 0x0));
            u32 v15 = (u32)At<u8>(loc8, 0x10);
            u64 m22;
            if (v15 == 0) {
                m22 = r7;
            } else {
                u64 r8 = Fn_7100019F00((loc8 + 0x0));
                m22 = r8;
            }
            u32 v16 = (u32)self->mUnkC8;
            u64 m26;
            if (v16 == 0) {
                m26 = m22;
            } else {
                Fn_AssetRef_Lock((u8*)self + 0xB8);
                u64 v17 = self->mUnk48;
                u64 m24;
                if (v17 == 0) {
                    m24 = v17;
                } else {
                    u64 v18 = At<u64>((void*)v17, 0x0);
                    u64 v19 = At<u64>((void*)v18, 0x10);
                    u64 r10 = ((u64 (*)(u64, void*, u64))v19)(v17, (u8*)self + 0x40, 0x1);
                    m24 = r10;
                }
                m26 = m24;
            }
            m30 = self;
            m28 = m26;
        } else {
            m30 = self;
            m28 = r0;
        }
        m63 = m30;
        m61 = m28;
    } else {
        self->mUnkD4 = 0x0;
        u64 t8 = (u64)(a1) + 0x6F0260ull;
        u64 v20 = At<u64>((void*)t8, 0x0);
        u64 r11 = Fn_71005E4D14(v20);
        u64 v21 = At<u64>((void*)r11, 0x0);
        u64 v22 = At<u64>((void*)r11, 0x8);
        At<u64>(loc8, 0x18) = v21;
        At<u64>(loc8, 0x20) = v22;
        if (!((u32)((u32)a3 + 0x1u) == 0)) {
            EntityBase* ent1 = FindAliveEntity((EntityWorld*)a1, a3);
            if (ent1) {
                u64 v23 = (u64)ent1;
                u64 v26 = At<u64>((void*)v23, 0x20);
                u64 r12 = Fn_710049BE64(v26);
                u64 v27 = At<u64>((void*)r12, 0x0);
                u64 v28 = At<u64>((void*)r12, 0x8);
                At<u64>(loc8, 0x18) = v27;
                At<u64>(loc8, 0x20) = v28;
            }
        }
        u32 v29 = self->mUnkD0;
        if ((u32)(v29 + 0x1u) != 0) {
            u64 t13 = (u64)((u64)v29 & 0x7Full);
            u64 t14 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t13 * (u64)(u64)(u32)0x3B8u);
            u32 v30 = At<u32>((void*)t14, 0x8);
            if (v30 != v29) {
                Fn_Sound525A58_Stop(self);
            } else {
                u64 t15 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t13 * (u64)(u64)(u32)0x3B8u);
                u32 v31 = (u32)At<u16>((void*)t15, 0x62);
                if (!(((v31 >> 4) & 1) == 0)) {
                    Fn_Sound525A58_Stop(self);
                }
            }
        }
        u64 v32 = G_7101874E00;
        u64 r15 = Fn_71005E4D20(a2);
        new ((loc8 + 0x0)) Result(Fn_71005E4DD4(v32, r15, (loc8 + 0x18)));
        u64 r17 = Fn_71005E4D40((u8*)self + 0xB8, (loc8 + 0x0));
        u32 v33 = (u32)At<u8>(loc8, 0x10);
        u64 m55;
        if (v33 == 0) {
            m55 = r17;
        } else {
            u64 r18 = Fn_7100019F00((loc8 + 0x0));
            m55 = r18;
        }
        u32 v34 = (u32)self->mUnkC8;
        u64 m59;
        if (v34 == 0) {
            m59 = m55;
        } else {
            Fn_AssetRef_Lock((u8*)self + 0xB8);
            u64 v35 = self->mUnk48;
            u64 m57;
            if (v35 == 0) {
                m57 = v35;
            } else {
                u64 v36 = At<u64>((void*)v35, 0x0);
                u64 v37 = At<u64>((void*)v36, 0x10);
                u64 r20 = ((u64 (*)(u64, void*, u64))v37)(v35, (u8*)self + 0x40, 0x1);
                m57 = r20;
            }
            m59 = m57;
        }
        m63 = self;
        m61 = m59;
    }
    u64 v38 = (u64)(s32)At<u32>((void*)m63, 0xA8);
    u64 m70;
    if ((u32)v38 != 0) {
        u64 v39 = At<u64>((void*)m63, 0xB0);
        u64 t16 = (u64)(v39 + (v38 << 5));
        u64 m68;
        u64 l0 = m61;
        u64 l1 = v39;
        for (;;) {
            u64 v40 = At<u64>((void*)l1, 0x0);
            u64 v41 = At<u64>((void*)l1, 0x8);
            u64 v42 = At<u64>((void*)l1, 0x10);
            u64 t17 = (u64)(v40 + (u64)((s64)v42 >> 1));
            u64 m66;
            if ((((u32)v42 >> 0) & 1) == 0) {
                m66 = v41;
            } else {
                u64 v43 = At<u64>((void*)t17, 0x0);
                u64 t18 = (u64)((u8*)v43) + v41;
                u64 v44 = At<u64>((void*)t18, 0x0);
                m66 = v44;
            }
            u64 r21 = ((u64 (*)(u64, u64))m66)(t17, a2);
            if ((u64)(u64)((u8*)l1 + 0x20) == t16) {
                m68 = r21;
                break;
            } else {
                u64 nl0 = r21;
                u64 nl1 = (u64)(u64)(u8*)l1 + 0x20;
                l0 = nl0;
                l1 = nl1;
                continue;
            }
        }
        m70 = m68;
    } else {
        m70 = m61;
    }
    return m70;
}
