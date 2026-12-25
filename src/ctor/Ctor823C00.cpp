// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017CAD98[] __asm__("g_71017CAD98");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
void Fn_7100092874(u64, void*, u32) __asm__("Fn_7100092874");
void Fn_7101002F7C(void*, void*, u64) __asm__("Fn_7101002F7C");
void Fn_MatrixOwner2857D8_SetMatrix(u64, void*) __asm__("_ZN17MatrixOwner2857D89SetMatrixEPK8Matrix34");
Pair2 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj823C00 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x5C0];
    u64 mUnk5F8;  // 0x5F8
    u8 mPad600[0x278];
    u64 mUnk878;  // 0x878
    u8 mPad880[0x18];
    u8 mUnk898;  // 0x898
};

void Fn_7100823C00(Obj823C00* self, u8* a1, u8* a2) __asm__("Fn_7100823C00");

// 0x7100823C00
void Fn_7100823C00(Obj823C00* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x10];
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    if (!(t0 != 0xD8u)) {
        u32 v1 = (u32)At<u8>(a2, 0x3C);
        void* m87;
        if (v1 == 0) {
            m87 = a1;
        } else {
            u8* t1 = (u8*)((u64)(a1) + 0x6F02B8ull);
            u64 v2 = At<u64>(t1, 0x0);
            if (!(v2 == 0)) {
                u8* v3 = (u8*)(self->mUnk5F8);
                u32 v4 = At<u32>(v3, 0x140);
                if (!((u32)(v4 + 0x1u) == 0)) {
                    u64 t2 = (u64)((u64)v4 & 0x7FFull);
                    u8* t3 = (u8*)((u64)(v2 + (t2 << 3)));
                    u8* v5 = (u8*)(At<u64>(t3, 0x10));
                    if (!((u64)v5 == 0)) {
                        u32 v6 = At<u32>(v5, 0x0);
                        if (!(v6 != v4)) {
                            Fn_7100092874((u64)v5, (u8*)a2 + 0xC, 0x0);
                        }
                    }
                }
            }
            u64 v7 = self->mUnk20;
            Fn_MatrixOwner2857D8_SetMatrix(v7, (u8*)a2 + 0xC);
            m87 = a1;
        }
        u32 v8 = At<u32>(a2, 0x8);
        Fn_7101002F7C(self, m87, (u64)v8);
        ReleaseRefAt((u8*)self + 0x880);
        self->mUnk878 = 0x0;
        At<void*>(self, 0x880) = G_7101825338;
        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u8* v13 = (u8*)(self->mUnk30);
        u8* v14 = (u8*)(At<u64>(v13, 0x88));
        u64 m128;
        u64 m113;
        u64 m125;
        u8* m127;
        if ((u64)v14 == 0) {
            At<u8>(frame, 0x0) = 0x0;  // warm 10
            At<u64>(frame, 0x8) = 0x0;  // warm 10
            m113 = (u64)(v13 + 0x88);  // warm 10
            goto tail0;  // warm 10
        }
        {
            u8* v15 = (u8*)(At<u64>(v14, 0x0));
            u64 v16 = At<u64>(v15, 0x28);
            new ((frame + 0x0)) Result(((Result (*)(u64, void*))v16)((u64)v14, v13 + 0x88));
            u32 v17 = (u32)At<u8>(frame, 0x0);
            if (v17 == 0) {
                m113 = 0x0;  // cold
                goto tail0;  // cold
            }
            u64 v18 = At<u64>(frame, 0x8);
            At<u8>(frame, 0x0) = 0x0;
            if (v18 == 0) {
                m113 = 0x0;  // cold
                goto tail0;  // cold
            }
            Pair2 p5 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
            u8* r5 = (u8*)(p5.x);
            u64 y5 = p5.y;
            At<u32>(r5, 0x8) = 0x1;
            At<void*>(r5, 0x0) = G_71017CAD98;
            At<u64>(r5, 0x10) = v18;
            m128 = v18;
            m125 = y5;
            m127 = r5;
            goto tail2;
        }
        tail0:;
        {
            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m128 = 0x0;
            m125 = m113;
            m127 = (u8*)((u64)(u64)G_7101825338);
        }
        tail2:;
        u64 v19 = self->mUnk878;
        u8* m151;
        u64 m149;
        if (v19 == m128) {
            m151 = m127;
            m149 = m125;
        } else {
            u64 v20 = At<u64>(self, 0x880);
            u32 m132;
            u32 t17 = __atomic_sub_fetch((u32*)((u8*)v20 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m132 = t17;
            u64 m138;
            if ((s32)m132 > (s32)0x0u) {
                m138 = m125;
            } else {
                u8* v21 = (u8*)(At<u64>(self, 0x880));
                u8* v22 = (u8*)(At<u64>(v21, 0x0));
                u64 v23 = At<u64>(v22, 0x8);
                Pair2 p6 = ((Pair2 (*)(u64, u64))v23)((u64)v21, m125);
                u64 y6 = p6.y;
                m138 = y6;
            }
            self->mUnk878 = m128;
            At<u64>(self, 0x880) = (u64)m127;
            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m151 = (u8*)((u64)(u64)G_7101825338);
            m149 = m138;
        }
        u32 m155;
        u32 t25 = __atomic_sub_fetch((u32*)(m151 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m155 = t25;
        u64 m161;
        if ((s32)m155 > (s32)0x0u) {
            m161 = m149;
        } else {
            u8* v24 = (u8*)(At<u64>(m151, 0x0));
            u64 v25 = At<u64>(v24, 0x8);
            Pair2 p7 = ((Pair2 (*)(u64, u64))v25)((u64)m151, m149);
            u64 y7 = p7.y;
            m161 = y7;
        }
        u32 v26 = (u32)At<u8>(frame, 0x0);
        if (v26 != 0) {
            u8* v27 = (u8*)(At<u64>(frame, 0x8));  // cold
            if (!((u64)v27 == 0)) {  // cold
                u8* v28 = (u8*)(At<u64>(v27, 0x0));  // cold
                u64 v29 = At<u64>(v28, 0x8);  // cold
                ((void (*)(u64, u64))v29)((u64)v27, m161);  // cold
            }
        }
        u8* v30 = (u8*)(self->mUnk878);
        if (!((u64)v30 == 0)) {
            u8* v31 = (u8*)(At<u64>(v30, 0x0));
            u64 v32 = At<u64>(v31, 0x20);
            ((u64 (*)(u64, void*, void*))v32)((u64)v30, self, m87);
            self->mUnk898 = 0x1;
        }
    }
}
