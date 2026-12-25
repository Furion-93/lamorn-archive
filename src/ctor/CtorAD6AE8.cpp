// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "game/EntityLookup.h"
#include "util/Heap.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BEB64[] __asm__("g_71013BEB64");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71013CFDB0[] __asm__("g_71013CFDB0");
extern u8 G_71017CAD98[] __asm__("g_71017CAD98");
extern u8 G_7101822E08[] __asm__("g_7101822E08");
void _ZN11DamageLists10MoveArraysERS_(void*, void*) __asm__("_ZN11DamageLists10MoveArraysERS_");
void Fn_7100446CF0(void*, u64) __asm__("Fn_7100446CF0");
void Fn_7100497DE4(void*, u64, u64) __asm__("Fn_7100497DE4");
f32 Fn_710056FD60(u64) __asm__("Fn_710056FD60");
void Fn_7100AD7098(void*, void*) __asm__("Fn_7100AD7098");
void Fn_7100AD7128(u64) __asm__("Fn_7100AD7128");
void Fn_Init4976E4(void*, u64, u64) __asm__("_Z10Init4976E4P9Obj4976E4Phm");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");
void Fn_memset(void*, int, u64) __asm__("memset");

struct ObjAD6AE8 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x5D8];
    u64 mUnk610;  // 0x610
    u64 mUnk618;  // 0x618
    u8 mUnk620;  // 0x620
    u8 mPad621[0x127];
    u64 mUnk748;  // 0x748
    u64 mUnk750;  // 0x750
    u32 mUnk758;  // 0x758
    u8 mPad75C[0x4];
    u32 mUnk760;  // 0x760
    u8 mPad764[0x84];
    u32 mUnk7E8;  // 0x7E8
    u8 mPad7EC[0x14];
    u32 mUnk800;  // 0x800
    u8 mPad804[0x5C];
    u8 mUnk860;  // 0x860
    u8 mPad861[0x7];
    u64 mUnk868;  // 0x868
    u64 mUnk870;  // 0x870
    u64 mUnk878;  // 0x878
    u64 mUnk880;  // 0x880
    u32 mUnk888;  // 0x888
    u8 mPad88C[0x4];
    u64 mUnk890;  // 0x890
    u16 mUnk898;  // 0x898
    u8 mUnk89A;  // 0x89A
    u8 mUnk89B;  // 0x89B
    u8 mPad89C[0x8];
    u32 mUnk8A4;  // 0x8A4
    u8 mPad8A8[0xC4];
    f32 mUnk96C;  // 0x96C
    u8 mPad970[0x10];
    u32 mUnk980;  // 0x980
    u8 mPad984[0x4];
    u64 mUnk988;  // 0x988
    u32 mUnk990;  // 0x990
    u8 mUnk994;  // 0x994
    u8 mPad995[0x3];
    u32 mUnk998;  // 0x998
    u8 mPad99C[0x8];
    f32 mUnk9A4;  // 0x9A4
    u32 mUnk9A8;  // 0x9A8
    u8 mPad9AC[0x8];
    u8 mUnk9B4;  // 0x9B4
    u8 mPad9B5[0x3];
    f32 mUnk9B8;  // 0x9B8
    u8 mPad9BC[0x8];
    u8 mUnk9C4;  // 0x9C4
    u8 mPad9C5[0x3];
    u64 mUnk9C8;  // 0x9C8
    u8 mPad9D0[0x4];
    u32 mUnk9D4;  // 0x9D4
    u8 mPad9D8[0x10];
    u32 mUnk9E8;  // 0x9E8
    u8 mPad9EC[0x1C];
    u32 mUnkA08;  // 0xA08
};

u32 InitAD6AE8(ObjAD6AE8* self, u64 a1, u8* a2);

// 0x7100AD6AE8
u32 InitAD6AE8(ObjAD6AE8* self, u64 a1, u8* a2) {
    alignas(16) u8 frame[0x150];
    At<u64>(frame, 0x28) = 0x0;
    At<u64>(frame, 0x18) = 0xFFFFFFFF00000000;
    At<u64>(frame, 0x20) = 0x0;
    At<u64>(frame, 0x30) = 0x0;
    At<u64>(frame, 0x38) = 0x100000000;
    u64 v0 = At<u64>(G_71013CFDB0, 0);
    u64 v1 = At<u64>(G_71013CFDB0, 0x8);
    u32 v2 = (u32)At<u8>(G_71013CFDB0, 0x10);
    self->mUnk610 = v0;
    self->mUnk618 = v1;
    self->mUnk620 = (u8)v2;
    Fn_memset((frame + 0x40), 0x0, 0xF8);
    At<void*>(frame, 0xE0) = (frame + 0x4C);
    u8* pa22 = (u8*)self + 0x628;
    At<void*>(frame, 0x128) = (frame + 0xF4);
    At<u64>(frame, 0x118) = 0x0;
    At<u64>(frame, 0x120) = 0x0;
    At<u64>(frame, 0x138) = 0x0;
    At<u64>(frame, 0x140) = 0x0;
    Fn_memcpy(pa22, (frame + 0x18), 0x28);
    _ZN11DamageLists10MoveArraysERS_((u8*)self + 0x650, (frame + 0x40));
    u64 v3 = At<u64>(frame, 0x138);
    self->mUnk748 = v3;
    u64 v4 = At<u64>(frame, 0x120);
    u64 v5 = At<u64>(frame, 0x140);
    self->mUnk750 = v5;
    if (v4 != 0) {
        HeapFree((void*)v4);  // cold
    }
    u64 v12 = At<u64>(frame, 0xD8);
    if (v12 != 0) {
        HeapFree((void*)v12);  // cold
    }
    u64 v19 = self->mUnk30;
    self->mUnk758 = 0x0;
    self->mUnk760 = 0x0;
    self->mUnk7E8 = 0x0;
    self->mUnk800 = 0x0;
    self->mUnk860 = 0x0;
    u64 v20 = At<u64>((void*)v19, 0x88);
    u64 v21 = At<u64>(G_7101822E08, 0);
    u64 m23;
    u64 m22;
    if (v20 == 0) {
        At<u8>(frame, 0x18) = 0x0;  // cold
        At<u64>(frame, 0x20) = 0x0;  // cold
        __atomic_add_fetch((u32*)((u8*)v21 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
        m23 = 0x0;  // cold
        m22 = v21;  // cold
    } else {
        u64 v22 = At<u64>((void*)v20, 0x0);
        u64 v23 = At<u64>((void*)v22, 0x28);
        new ((frame + 0x18)) Result(((Result (*)(u64, void*))v23)(v20, (u8*)v19 + 0x88));
        u32 v24 = (u32)At<u8>(frame, 0x18);
        u64 m19;
        u64 m18;
        if (v24 == 0) {
            __atomic_add_fetch((u32*)((u8*)v21 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
            m19 = 0x0;  // cold
            m18 = v21;  // cold
        } else {
            u64 v25 = At<u64>(frame, 0x20);
            At<u8>(frame, 0x18) = 0x0;
            u64 m15;
            u64 m14;
            if (v25 == 0) {
                __atomic_add_fetch((u32*)((u8*)v21 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                m15 = 0x0;  // cold
                m14 = v21;  // cold
            } else {
                u64 r6 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
                At<u64>((void*)r6, 0x10) = v25;
                At<u32>((void*)r6, 0x8) = 0x1;
                At<void*>((void*)r6, 0x0) = G_71017CAD98;
                m15 = v25;
                m14 = r6;
            }
            m19 = m15;
            m18 = m14;
        }
        m23 = m19;
        m22 = m18;
    }
    u64 v26 = self->mUnk878;
    u64 m30;
    if (v26 == m23) {
        m30 = m22;
    } else {
        ReleaseRefAtCold((u8*)self + 0x880);
        self->mUnk878 = m23;
        self->mUnk880 = m22;
        __atomic_add_fetch((u32*)((u8*)v21 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m30 = v21;
    }
    ReleaseRefCold((void*)m30);
    u32 v33 = (u32)At<u8>(frame, 0x18);
    if (v33 != 0) {
        u64 v34 = At<u64>(frame, 0x20);  // cold
        if (!(v34 == 0)) {  // cold
            u64 v35 = At<u64>((void*)v34, 0x0);  // cold
            u64 v36 = At<u64>((void*)v35, 0x8);  // cold
            ((void (*)(u64, u64))v36)(v34, JUNK_X(1));  // cold
        }
    }
    u64 v37 = self->mUnk30;
    self->mUnk898 = 0x0;
    self->mUnk89A = 0x0;
    u32 v38 = (u32)At<u8>((void*)v37, 0x63F);
    At<u64>(self, 0x89C) = 0x0;
    u64 v39 = (u64)(s32)self->mUnk888;
    self->mUnk8A4 = 0x0;
    self->mUnk89B = (u8)v38;
    u64 m40;
    if ((u32)v39 == 0) {
        m40 = v37;
    } else {
        u64 v40 = self->mUnk890;
        u64 t34 = (u64)(v40 + (v39 << 4));
        u64 l0 = v40;
        for (;;) {
            ReleaseRefAtCold((u8*)l0 + 0x8);
            if ((u64)((u64)l0 + 0x10) != t34) {
                l0 = (u64)((u64)l0 + 0x10);
                continue;
            } else {
                break;
            }
        }
        u64 v45 = self->mUnk30;
        m40 = v45;
    }
    self->mUnk888 = 0x0;
    u64 v46 = (u64)(s32)At<u32>((void*)m40, 0x618);
    u64 m74;
    if ((u32)v46 != 0) {
        u64 v47 = At<u64>((void*)m40, 0x620);  // cold
        u64 t39 = (u64)(v47 + (v46 << 4));  // cold
        u64 l1 = v47;  // cold
        for (;;) {  // cold
            u64 v48 = At<u64>((void*)l1, 0x0);  // cold
            if (v48 == 0) {  // cold
                At<u8>(frame, 0x8) = 0x0;  // cold
                At<u64>(frame, 0x10) = 0x0;  // cold
                At<u64>(frame, 0x18) = 0x0;  // cold
                At<u64>(frame, 0x20) = v21;  // cold
                __atomic_add_fetch((u32*)((u8*)v21 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
            } else {
                u64 v49 = At<u64>((void*)v48, 0x0);  // cold
                u64 v50 = At<u64>((void*)v49, 0x28);  // cold
                new ((frame + 0x8)) Result(((Result (*)(u64, u64))v50)(v48, l1));  // cold
                u32 v51 = (u32)At<u8>(frame, 0x8);  // cold
                if (v51 == 0) {  // cold
                    At<u64>(frame, 0x18) = 0x0;  // cold
                    At<u64>(frame, 0x20) = v21;  // cold
                    __atomic_add_fetch((u32*)((u8*)v21 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                } else {
                    u64 v52 = At<u64>(frame, 0x10);  // cold
                    At<u8>(frame, 0x8) = 0x0;  // cold
                    At<u64>(frame, 0x18) = v52;  // cold
                    if (v52 == 0) {  // cold
                        At<u64>(frame, 0x20) = v21;  // cold
                        __atomic_add_fetch((u32*)((u8*)v21 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                    } else {
                        u64 r12 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);  // cold
                        At<u32>((void*)r12, 0x8) = 0x1;  // cold
                        At<void*>((void*)r12, 0x0) = G_71017CAD98;  // cold
                        At<u64>((void*)r12, 0x10) = v52;  // cold
                        At<u64>(frame, 0x20) = r12;  // cold
                    }
                }
            }
            Fn_7100AD7098((u8*)self + 0x888, (frame + 0x18));  // cold
            u64 v53 = At<u64>(frame, 0x20);  // cold
            u32 m48;  // cold
            u32 t53 = __atomic_sub_fetch((u32*)((u8*)v53 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
            m48 = t53;  // cold
            if ((s32)m48 <= (s32)0x0u) {  // cold
                u64 v54 = At<u64>(frame, 0x20);  // cold
                u64 v55 = At<u64>((void*)v54, 0x0);  // cold
                u64 v56 = At<u64>((void*)v55, 0x8);  // cold
                ((void (*)(u64))v56)(v54);  // cold
            }
            u32 v57 = (u32)At<u8>(frame, 0x8);  // cold
            if (v57 != 0) {  // cold
                u64 v58 = At<u64>(frame, 0x10);  // cold
                if (!(v58 == 0)) {  // cold
                    u64 v59 = At<u64>((void*)v58, 0x0);  // cold
                    u64 v60 = At<u64>((void*)v59, 0x8);  // cold
                    ((void (*)(u64))v60)(v58);  // cold
                }
            }
            if ((u64)((u64)l1 + 0x10) == t39) {  // cold
                break;
            } else {
                l1 = (u64)((u64)l1 + 0x10);  // cold
                continue;
            }
        }
        u64 v61 = self->mUnk30;  // cold
        m74 = v61;  // cold
    } else {
        m74 = m40;
    }
    f32 v62 = At<f32>((void*)m74, 0x148);
    self->mUnk96C = v62;
    u64 v63 = (u64)(s32)self->mUnk980;
    u64 m85;
    if ((u32)v63 != 0) {
        u64 v64 = self->mUnk988;  // cold
        u64 t56 = (u64)(v63 + (v63 << 2));  // cold
        u64 t57 = (u64)(t56 << 2);  // cold
        u64 l3 = v64;  // cold
        u64 l4 = t57;  // cold
        for (;;) {  // cold
            Fn_710056FD60(l3);  // cold
            u64 t58 = (u64)(l4 - 0x14ull);  // cold
            if (l4 != 0x14ull) {  // cold
                u64 nl3 = (u64)((u64)l3 + 0x14);  // cold
                u64 nl4 = t58;  // cold
                l3 = nl3;  // cold
                l4 = nl4;  // cold
                continue;
            } else {
                break;
            }
        }
        u64 v65 = self->mUnk30;  // cold
        m85 = v65;  // cold
    } else {
        m85 = m74;
    }
    self->mUnk980 = 0x0;
    self->mUnk990 = 0xFFFFFFFF;
    u32 v66 = (u32)At<u8>((void*)m85, 0x15E);
    self->mUnk998 = 0xFFFFFFFF;
    At<u16>(self, 0x995) = 0x0;
    self->mUnk994 = (u8)v66;
    f32 v67 = At<f32>((void*)m85, 0x5C8);
    self->mUnk9A8 = 0x0;
    f32 t59 = (v67 >= 0.0f) ? v67 : 0.0f;
    self->mUnk9A4 = t59;
    u32 v68 = (u32)At<u8>((void*)m85, 0x158);
    self->mUnk9B4 = (u8)v68;
    f32 m86;
    if (v68 != 0) {
        f32 v69 = At<f32>((void*)m85, 0x13C);  // cold
        m86 = v69;  // cold
    } else {
        f32 v70 = At<f32>(G_71013BEB64, 0);
        m86 = v70;
    }
    self->mUnk9B8 = m86;
    At<u64>(self, 0x9BC) = 0x0;
    self->mUnk9C4 = 0x0;
    At<u16>(self, 0x9C5) = 0x1;
    self->mUnk9C8 = 0x0;
    self->mUnk9E8 = 0x0;
    self->mUnk9D4 = 0x0;
    u32 v71 = At<u32>(a2, 0x18);
    u32 m94;
    if ((u32)(v71 + 0x1u) == 0) {
        m94 = v71;
    } else {
        u32 m92;
        EntityBase* ent0 = FindAliveEntity((EntityWorld*)a1, v71);
        if (!ent0) {
            m92 = 0xFFFFFFFF;  // cold
        } else {
            u32 m90;
            u32 m89;
            u64 v72 = (u64)ent0;
            u64 v75 = At<u64>((void*)v72, 0x20);
            void* m88;
            if (v75 != 0) {
                m88 = (u8*)v75 + 0x18;  // cold
            } else {
                m88 = G_71013CE3C0;
            }
            u32 v76 = At<u32>((void*)m88, 0x0);
            m89 = v76;
            m90 = m89;
            m92 = m90;
        }
        m94 = m92;
    }
    self->mUnkA08 = m94;
    u32 t64 = (u32)((t59 > 0.0f) ? 1 : 0);
    Fn_7100497DE4(self, a1, (u64)t64);
    u64 v77 = self->mUnk868;
    if (v77 != 0) {
        Fn_7100AD7128(v77);  // cold
    } else {
        u64 v78 = self->mUnk870;
        if (v78 != 0) {
            Fn_7100AD7128(v78);  // cold
        }
    }
    Fn_Init4976E4(self, a1, 0x1);
    Fn_7100446CF0(self, a1);
    return 0x0;
}
