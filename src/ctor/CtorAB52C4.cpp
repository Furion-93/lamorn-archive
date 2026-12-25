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

extern u8 G_71009FBB5C[] __asm__("g_71009FBB5C");
extern u8 G_7101341C04[] __asm__("g_7101341C04");
extern u8 G_7101341DA8[] __asm__("g_7101341DA8");
extern u8 G_7101341DB0[] __asm__("g_7101341DB0");
void Fn_71009ACE30(u64, void*) __asm__("Fn_71009ACE30");
u64 Fn_71009FBCFC(u64, void*) __asm__("Fn_71009FBCFC");
Result Fn_7100A7A4F4(u64, void*) __asm__("Fn_7100A7A4F4");
Result Fn_7100AB5470(u64, void*) __asm__("Fn_7100AB5470");
void Fn_7100AB5478(u64, void*) __asm__("Fn_7100AB5478");
u64 Fn_7100AB54E8(u64, void*) __asm__("Fn_7100AB54E8");
u64 Fn_FindEntity557010(u64, void*) __asm__("_Z16FindEntity557010RK8ParamSetP11EntityWorld");

struct ObjAB52C4 {
    u8 mPad0[0x48];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x40];
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
};

u64 Fn_7100AB52C4(ObjAB52C4* self, u8* a1) __asm__("Fn_7100AB52C4");

// 0x7100AB52C4
u64 Fn_7100AB52C4(ObjAB52C4* self, u8* a1) {
    alignas(8) u8 loc8[0x28];
    u64 t0 = (u64)(a1) + 0x6F0268ull;
    u64 v0 = At<u64>((void*)t0, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x20);
    u64 m25;
    if (v1 == 0) {
        m25 = (u64)(u64)self;
    } else {
        u64 r0 = Fn_FindEntity557010(v1, a1);
        void* m19;
        if (r0 == 0) {
            m19 = self;
        } else {
            u64 v2 = self->mUnk48;
            if (!(v2 == 0)) {
                u64 v3 = At<u64>((void*)v2, 0x0);
                u64 v4 = At<u64>((void*)v3, 0x10);
                ((void (*)(u64, void*, u64))v4)(v2, (u8*)self + 0x40, 0x1);
            }
            At<void*>(loc8, 0x0) = self;
            At<void*>(loc8, 0x8) = G_7101341C04;
            At<u64>(loc8, 0x10) = 0x0;
            At<u64>(loc8, 0x18) = 0x0;
            new ((loc8 + 0x20)) Result(Fn_7100A7A4F4(r0, (loc8 + 0x0)));
            u64 v5 = At<u64>(loc8, 0x20);
            At<u64>(loc8, 0x20) = 0x0;
            u64 v6 = self->mUnk90;
            if (v6 != v5) {
                self->mUnk90 = v5;  // cold
                if (!(v6 == 0)) {  // cold
                    u64 v7 = At<u64>((void*)v6, 0x0);  // cold
                    u64 v8 = At<u64>((void*)v7, 0x8);  // cold
                    ((void (*)(u64))v8)(v6);  // cold
                    u64 v9 = At<u64>(loc8, 0x20);  // cold
                    if (!(v9 == 0)) {  // cold
                        At<u64>(loc8, 0x20) = 0x0;  // cold
                        u64 v10 = At<u64>((void*)v9, 0x0);  // cold
                        u64 v11 = At<u64>((void*)v10, 0x8);  // cold
                        ((void (*)(u64))v11)(v9);  // cold
                    }
                }
            }
            At<void*>(loc8, 0x0) = self;
            At<void*>(loc8, 0x8) = G_7101341DA8;
            At<u64>(loc8, 0x10) = 0x0;
            At<u64>(loc8, 0x18) = 0x0;
            new ((loc8 + 0x20)) Result(Fn_7100AB5470(r0, (loc8 + 0x0)));
            u64 v12 = At<u64>(loc8, 0x20);
            At<u64>(loc8, 0x20) = 0x0;
            u64 v13 = self->mUnk98;
            if (v13 != v12) {
                self->mUnk98 = v12;  // cold
                if (!(v13 == 0)) {  // cold
                    u64 v14 = At<u64>((void*)v13, 0x0);  // cold
                    u64 v15 = At<u64>((void*)v14, 0x8);  // cold
                    ((void (*)(u64))v15)(v13);  // cold
                    u64 v16 = At<u64>(loc8, 0x20);  // cold
                    if (!(v16 == 0)) {  // cold
                        At<u64>(loc8, 0x20) = 0x0;  // cold
                        u64 v17 = At<u64>((void*)v16, 0x0);  // cold
                        u64 v18 = At<u64>((void*)v17, 0x8);  // cold
                        ((void (*)(u64))v18)(v16);  // cold
                    }
                }
            }
            m19 = self;
        }
        u64 r8 = Fn_71009FBCFC(v1, a1);
        u64 m22;
        if (r8 == 0) {
            m22 = r8;
        } else {
            u32 v19 = (u32)At<u8>((void*)m19, 0xB1);
            if (!(v19 != 0)) {
                At<u8>((void*)m19, 0xB1) = 0x1;
                At<void*>(loc8, 0x0) = m19;
                At<void*>(loc8, 0x8) = G_71009FBB5C;
                At<u64>(loc8, 0x10) = 0x0;
                At<u64>(loc8, 0x18) = 0x0;
                Fn_71009ACE30(r8, (loc8 + 0x0));
                At<void*>(loc8, 0x0) = m19;
                At<void*>(loc8, 0x8) = G_7101341DB0;
                At<u64>(loc8, 0x10) = 0x0;
                At<u64>(loc8, 0x18) = 0x0;
                Fn_7100AB5478(r8, (loc8 + 0x0));
            }
            u64 v20 = At<u64>((void*)m19, 0x30);
            u64 r11 = Fn_7100AB54E8(r8, (u8*)v20 + 0x78);
            m22 = r11;
        }
        At<u32>((void*)m19, 0xB4) = 0x0;
        At<u32>((void*)m19, 0xAC) = 0x0;
        m25 = m22;
    }
    return m25;
}
