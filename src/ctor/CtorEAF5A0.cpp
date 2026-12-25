// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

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
extern u8 G_71017BADB0[] __asm__("g_71017BADB0");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_7101882648[] __asm__("g_7101882648");
Result Fn_71002CA390(u64, u64, void*) __asm__("_Z21MakeAddHandlerCommandiiRK7THandleI13IEventHandlerE") NOCAPTURE;
u64 Fn_7100418C3C(u64) __asm__("Fn_7100418C3C");
Result Fn_7100A64D90(u64) __asm__("Fn_7100A64D90") NOCAPTURE;
Result Fn_7100A64E10(u64, void*) __asm__("Fn_7100A64E10") NOCAPTURE;
Result Fn_7100B52030(void*) __asm__("Fn_7100B52030") NOCAPTURE;
u64 Fn_7100BB4A50(void*, u64) __asm__("Fn_7100BB4A50");
Result Fn_7100EAFC60(void*, void*) __asm__("Fn_7100EAFC60") NOCAPTURE;
void Fn_EventQueue_PushBack(u64, void*) __asm__("_ZN10EventQueue8PushBackERK5Event") NOCAPTURE;
void Fn_Transition9C4684_Start(u64, u32) __asm__("_ZN16Transition9C46845StartEj");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");
void Fn_memset(void*, int, u64) __asm__("memset");

struct ObjEAF5A0 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1F];
    u8 mUnk47;  // 0x47
};

u64 InitEAF5A0(ObjEAF5A0* self, u64 a1);

// 0x7100EAF5A0
u64 InitEAF5A0(ObjEAF5A0* self, u64 a1) {
    alignas(8) u8 loc8[0x48];
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0x8);
    u64 t0 = (u64)((u8*)v1) + 0x7F5D0ull;
    u64 v2 = At<u64>((void*)t0, 0x0);
    u32 v3 = At<u32>((void*)v2, 0x4F8);
    u32 t1 = (u32)(v3 + 0x1u);
    if (t1 > 0xAu) {
        new ((loc8 + 0x20)) Result(Fn_7100A64D90(0x0));
        Fn_EventQueue_PushBack(a1, (loc8 + 0x20));
        ReleaseRefAtWarm1((u8*)loc8 + 0x30);
    } else {
        switch (t1) {
        case 5:
        case 6:
        case 7:
        case 8:
            {
                u32 v8 = (u32)self->mUnk47;
                if (!(v8 != 0)) {
                    At<u32>(loc8, 0x4) = 0x2;
                    new ((loc8 + 0x20)) Result(Fn_7100B52030((loc8 + 0x4)));
                    u64 v9 = At<u64>(loc8, 0x20);
                    u64 v10 = At<u64>(loc8, 0x28);
                    u64 v11 = (u64)Got_7101822E08;
                    At<u64>(loc8, 0x8) = v9;
                    At<u64>(loc8, 0x10) = v10;
                    At<u64>(loc8, 0x20) = 0x0;
                    At<u64>(loc8, 0x28) = v11;
                    __atomic_add_fetch((u32*)((u8*)v11 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    u64 v12 = At<u64>(loc8, 0x28);
                    u32 m11;
                    u32 t11 = __atomic_sub_fetch((u32*)((u8*)v12 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m11 = t11;
                    if (!((s32)m11 > (s32)0x0u)) {
                        u64 v13 = At<u64>(loc8, 0x28);
                        u64 v14 = At<u64>((void*)v13, 0x0);
                        u64 v15 = At<u64>((void*)v14, 0x8);
                        ((void (*)(u64))v15)(v13);
                    }
                    new ((loc8 + 0x20)) Result(Fn_71002CA390(0x9, 0xD, (loc8 + 0x8)));
                    Fn_EventQueue_PushBack(a1, (loc8 + 0x20));
                    ReleaseRefAtWarm1((u8*)loc8 + 0x30);
                    self->mUnk47 = 0x1;
                    u64 v20 = At<u64>(loc8, 0x10);
                    u32 m21;
                    u32 t19 = __atomic_sub_fetch((u32*)((u8*)v20 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m21 = t19;
                    if (!((s32)m21 > (s32)0x0u)) {
                        u64 v21 = At<u64>(loc8, 0x10);
                        u64 v22 = At<u64>((void*)v21, 0x0);
                        u64 v23 = At<u64>((void*)v22, 0x8);
                        ((void (*)(u64))v23)(v21);
                    }
                }
            }
            break;
        case 3:
        case 4:
            {
                At<u32>(loc8, 0x30) = 0xFFFFFFFF;
                u64 v24 = At<u64>((void*)v1, 0x7F594);
                u64 v25 = At<u64>((void*)v1, 0x7F59C);
                At<u64>(loc8, 0x20) = v24;
                At<u64>(loc8, 0x28) = v25;
                u64 v26 = (u64)Got_7101822E08;
                At<u64>(loc8, 0x38) = 0x0;
                At<u64>(loc8, 0x40) = v26;
                __atomic_add_fetch((u32*)((u8*)v26 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                if (v3 != 0x3u) {
                    u64 r9 = Fn_7100418C3C(v1);
                    At<u32>(loc8, 0x30) = (u32)r9;
                } else {
                    u32 v27 = (u32)At<u8>((void*)v1, 0x81C2A);
                    if (v27 == 0) {
                        u64 r10 = Fn_7100418C3C(v1);
                        At<u32>(loc8, 0x30) = (u32)r10;
                    } else {
                        u64 r11 = Fn__ZnwmPKcPv(0x7F558, G_71013B3A56, 0x0);
                        At<u32>((void*)r11, 0x0) = 0x7F54F;
                        Fn_memset((u8*)r11 + 0x4, 0x0, 0x7F54F);
                        u64 t26 = (u64)((u8*)r11) + 0x7F554ull;
                        At<u32>((void*)t26, 0x0) = 0x35;
                        u64 r13 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
                        At<u64>((void*)r13, 0x10) = r11;
                        At<u32>((void*)r13, 0x8) = 0x1;
                        At<void*>((void*)r13, 0x0) = G_71017BADB0;
                        u64 v28 = At<u64>(loc8, 0x38);
                        u64 m43;
                        if (v28 != r11) {
                            ReleaseRefAtWarm1((u8*)loc8 + 0x40);
                            At<u64>(loc8, 0x38) = r11;
                            At<u64>(loc8, 0x40) = r13;
                            __atomic_add_fetch((u32*)((u8*)v26 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m43 = v26;
                        } else {
                            m43 = r13;
                        }
                        ReleaseRefWarm1((void*)m43);
                        u64 v35 = At<u64>(loc8, 0x38);
                        Fn_memcpy((u8*)v35 + 0x4, (u8*)v1 + 0x4, 0x7F54F);
                    }
                }
                new ((loc8 + 0x8)) Result(Fn_7100A64E10(0x1, (loc8 + 0x20)));
                Fn_EventQueue_PushBack(a1, (loc8 + 0x8));
                ReleaseRefAtWarm1((u8*)loc8 + 0x18);
                u64 v40 = At<u64>(G_7101882648, 0);
                if (!(v40 == 0)) {
                    Fn_Transition9C4684_Start(v40, 0x0);
                }
                u64 v41 = At<u64>(loc8, 0x40);
                u32 m71;
                u32 t44 = __atomic_sub_fetch((u32*)((u8*)v41 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m71 = t44;
                if (!((s32)m71 > (s32)0x0u)) {
                    u64 v42 = At<u64>(loc8, 0x40);
                    u64 v43 = At<u64>((void*)v42, 0x0);
                    u64 v44 = At<u64>((void*)v43, 0x8);
                    ((void (*)(u64))v44)(v42);
                }
            }
            break;
        case 2:
            {
                new ((loc8 + 0x20)) Result(Fn_7100A64E10(0x0, (u8*)v1 + 0x7F558));
                Fn_EventQueue_PushBack(a1, (loc8 + 0x20));
                ReleaseRefAtWarm1((u8*)loc8 + 0x30);
                u64 v49 = At<u64>(G_7101882648, 0);
                if (!(v49 == 0)) {
                    Fn_Transition9C4684_Start(v49, 0x0);
                }
            }
            break;
        case 9:
            {
                At<u32>(loc8, 0x4) = 0x0;
                new ((loc8 + 0x20)) Result(Fn_7100B52030((loc8 + 0x4)));
                u64 v50 = At<u64>(loc8, 0x20);
                u64 v51 = At<u64>(loc8, 0x28);
                u64 v52 = (u64)Got_7101822E08;
                At<u64>(loc8, 0x8) = v50;
                At<u64>(loc8, 0x10) = v51;
                At<u64>(loc8, 0x20) = 0x0;
                At<u64>(loc8, 0x28) = v52;
                __atomic_add_fetch((u32*)((u8*)v52 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 v53 = At<u64>(loc8, 0x28);
                u32 m95;
                u32 t56 = __atomic_sub_fetch((u32*)((u8*)v53 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m95 = t56;
                if (!((s32)m95 > (s32)0x0u)) {
                    u64 v54 = At<u64>(loc8, 0x28);
                    u64 v55 = At<u64>((void*)v54, 0x0);
                    u64 v56 = At<u64>((void*)v55, 0x8);
                    ((void (*)(u64))v56)(v54);
                }
                new ((loc8 + 0x20)) Result(Fn_71002CA390(0x9, 0xD, (loc8 + 0x8)));
                Fn_EventQueue_PushBack(a1, (loc8 + 0x20));
                ReleaseRefAtWarm1((u8*)loc8 + 0x30);
                self->mUnk47 = 0x1;
                u64 v61 = At<u64>(loc8, 0x10);
                u32 m105;
                u32 t64 = __atomic_sub_fetch((u32*)((u8*)v61 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m105 = t64;
                if (!((s32)m105 > (s32)0x0u)) {
                    u64 v62 = At<u64>(loc8, 0x10);
                    u64 v63 = At<u64>((void*)v62, 0x0);
                    u64 v64 = At<u64>((void*)v63, 0x8);
                    ((void (*)(u64))v64)(v62);
                }
            }
            break;
        case 10:
            {
                At<u32>(loc8, 0x0) = 0x1;
                At<u32>(loc8, 0x4) = 0x0;
                new ((loc8 + 0x20)) Result(Fn_7100EAFC60((loc8 + 0x4), (loc8 + 0x0)));
                u64 v65 = At<u64>(loc8, 0x20);
                u64 v66 = At<u64>(loc8, 0x28);
                u64 v67 = (u64)Got_7101822E08;
                At<u64>(loc8, 0x8) = v65;
                At<u64>(loc8, 0x10) = v66;
                At<u64>(loc8, 0x20) = 0x0;
                At<u64>(loc8, 0x28) = v67;
                __atomic_add_fetch((u32*)((u8*)v67 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 v68 = At<u64>(loc8, 0x28);
                u32 m115;
                u32 t72 = __atomic_sub_fetch((u32*)((u8*)v68 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m115 = t72;
                if (!((s32)m115 > (s32)0x0u)) {
                    u64 v69 = At<u64>(loc8, 0x28);
                    u64 v70 = At<u64>((void*)v69, 0x0);
                    u64 v71 = At<u64>((void*)v70, 0x8);
                    ((void (*)(u64))v71)(v69);
                }
                new ((loc8 + 0x20)) Result(Fn_71002CA390(0x9, 0xD, (loc8 + 0x8)));
                Fn_EventQueue_PushBack(a1, (loc8 + 0x20));
                ReleaseRefAtWarm1((u8*)loc8 + 0x30);
                self->mUnk47 = 0x1;
                u64 v76 = At<u64>(loc8, 0x10);
                u32 m125;
                u32 t80 = __atomic_sub_fetch((u32*)((u8*)v76 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m125 = t80;
                if (!((s32)m125 > (s32)0x0u)) {
                    u64 v77 = At<u64>(loc8, 0x10);
                    u64 v78 = At<u64>((void*)v77, 0x0);
                    u64 v79 = At<u64>((void*)v78, 0x8);
                    ((void (*)(u64))v79)(v77);
                }
            }
            break;
        case 0:
        case 1:
            break;
        }
    }
    return Fn_7100BB4A50(self, a1);
}
