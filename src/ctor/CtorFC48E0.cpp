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

extern ENGINE_API u8 G_7100FC4F34[] __asm__("g_7100FC4F34");
extern u8 G_7100FC4F98[] __asm__("g_7100FC4F98");
u64 Fn_71003D87C8(void*) __asm__("Fn_71003D87C8");
Result Fn_7100F00A54(u64, void*, u64, void*, f32) __asm__("Fn_7100F00A54");
Result Fn_ForwardSboF00A10(u64, void*, u64, void*, f32) __asm__("_Z16ForwardSboF00A10Phmj9SboEE9D10");

struct ObjFC48E0 {
    u8 mData[1];
};

u64 Fn_7100FC48E0(ObjFC48E0* self, u8* a1) __asm__("Fn_7100FC48E0");

// 0x7100FC48E0
u64 Fn_7100FC48E0(ObjFC48E0* self, u8* a1) {
    alignas(8) u8 loc48[0x8];
    alignas(8) u8 loc28[0x20];
    alignas(8) u8 loc8[0x20];
    u64 r0 = Fn_71003D87C8(self);
    u64 v0 = At<u64>(a1, 0x8);
    u32 v1 = At<u32>((void*)v0, 0x20);
    u64 m16;
    if (v1 == 0x1u) {
        u64 m6;
        if (r0 == 0) {
            m6 = r0;
        } else {
            f32 v2 = At<f32>((void*)v0, 0x2C);
            u32 v3 = At<u32>((void*)v0, 0x24);
            At<void*>(loc8, 0x0) = a1;
            At<void*>(loc8, 0x8) = G_7100FC4F98;
            At<u64>(loc8, 0x10) = 0x0;
            At<u64>(loc8, 0x18) = 0x0;
            new ((loc48 + 0x0)) Result(Fn_ForwardSboF00A10(r0, self, (u64)v3, (loc8 + 0x0), v2));
            u64 v4 = At<u64>(loc48, 0x0);
            At<u64>(loc48, 0x0) = 0x0;
            u64 v5 = At<u64>(a1, 0x10);
            u64 m4;
            if ((u8*)v5 == (u8*)v4) {
                m4 = v5;
            } else {
                At<u64>(a1, 0x10) = v4;
                u64 m2;
                if (v5 != 0) {
                    u64 v6 = At<u64>((void*)v5, 0x0);  // cold
                    u64 v7 = At<u64>((void*)v6, 0x8);  // cold
                    ((void (*)(u64))v7)(v5);  // cold
                    u64 v8 = At<u64>(loc48, 0x0);  // cold
                    u64 m0;  // cold
                    if (v8 == 0) {  // cold
                        m0 = v8;
                    } else {  // cold
                        At<u64>(loc48, 0x0) = 0x0;
                        u64 v9 = At<u64>((void*)v8, 0x0);
                        u64 v10 = At<u64>((void*)v9, 0x8);
                        u64 r3 = ((u64 (*)(u64))v10)(v8);
                        m0 = r3;
                    }
                    m2 = m0;  // cold
                } else {
                    m2 = v5;
                }
                m4 = m2;
            }
            m6 = m4;
        }
        m16 = m6;
    } else {
        u64 m14;
        if ((v1 == 0x0u) ? r0 != 0x0ull : 0) {
            u32 v11 = At<u32>((void*)v0, 0x28);
            f32 v12 = At<f32>((void*)v0, 0x2C);
            At<void*>(loc28, 0x0) = a1;
            At<void*>(loc28, 0x8) = G_7100FC4F34;
            u32 t0 = (u32)((v11 == 0x8u) ? 0x7u : v11);
            At<u64>(loc28, 0x10) = 0x0;
            At<u64>(loc28, 0x18) = 0x0;
            new ((loc48 + 0x0)) Result(Fn_7100F00A54(r0, self, (u64)t0, (loc28 + 0x0), v12));
            u64 v13 = At<u64>(loc48, 0x0);
            At<u64>(loc48, 0x0) = 0x0;
            u64 v14 = At<u64>(a1, 0x18);
            u64 m12;
            if ((u8*)v14 == (u8*)v13) {
                m12 = v14;
            } else {
                At<u64>(a1, 0x18) = v13;
                u64 m10;
                if (v14 == 0) {
                    m10 = v14;
                } else {
                    u64 v15 = At<u64>((void*)v14, 0x0);
                    u64 v16 = At<u64>((void*)v15, 0x8);
                    ((void (*)(u64))v16)(v14);
                    u64 v17 = At<u64>(loc48, 0x0);
                    u64 m8;
                    if (v17 == 0) {
                        m8 = v17;
                    } else {
                        At<u64>(loc48, 0x0) = 0x0;
                        u64 v18 = At<u64>((void*)v17, 0x0);
                        u64 v19 = At<u64>((void*)v18, 0x8);
                        u64 r6 = ((u64 (*)(u64))v19)(v17);
                        m8 = r6;
                    }
                    m10 = m8;
                }
                m12 = m10;
            }
            m14 = m12;
        } else {
            m14 = r0;
        }
        m16 = m14;
    }
    return m16;
}
