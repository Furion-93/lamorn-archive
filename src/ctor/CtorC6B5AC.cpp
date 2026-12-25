// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

// a result built where the caller says (x8); its size does not matter
struct Elem10 {
    u8 mData[0x10];
};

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
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
void Fn_71005546A4(u64) __asm__("Fn_71005546A4");
void Fn_71006AFCC4(u64, u64, void*) __asm__("Fn_71006AFCC4");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjC6B5AC {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u64 mUnk18;  // 0x18
    u8 mUnk20;  // 0x20
    u8 mPad21[0x7];
    u64 mUnk28;  // 0x28
    u8 mPad30[0xB8];
    u32 mUnkE8;  // 0xE8
    u32 mUnkEC;  // 0xEC
};

u32 InitC6B5AC(ObjC6B5AC* self, u8* a1, u64 a2);

// 0x7100C6B5AC
u32 InitC6B5AC(ObjC6B5AC* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x10];
    self->mUnkE8 = (u32)a2;
    u64 t0 = (u64)((u64)a2 & 0x1FFFFull);
    u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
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
        u8* l0 = (u8*)(v4);
        u8* e1 = (u8*)((u64)(l0 + (t6)));
        for (;;) {
            u32 v7 = At<u32>(l0, 0x0);
            if (v7 == 0xD0368513u) {
                u64 t7 = (u64)(v4 + (v5 << 2));
                if ((u64)l0 == t7) {
                    m4 = (u64)(u64)G_71013CE3C0;  // cold
                    break;
                } else {
                    u64 v8 = At<u64>((void*)v3, 0xB0);
                    u64 t8 = (u64)((u64)l0 - v4);
                    u64 t9 = (u64)(v8 + t8);
                    m4 = t9;
                    break;
                }
            } else {
                u8* nl0 = l0 + 0x4;
                if (nl0 != e1) {
                    l0 = nl0;
                    continue;
                } else {
                    m4 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m11 = m4;
    }
    u32 v9 = At<u32>((void*)m11, 0x0);
    self->mUnkEC = v9;
    if (!((u32)(v9 + 0x1u) == 0)) {
        u32 v10 = self->mUnkE8;
        u64 m30;
        if ((u32)(v10 + 0x1u) == 0) {
            m30 = 0x0;  // cold
        } else {
            u64 t11 = (u64)((u64)v10 & 0x1FFFFull);
            u64 t13 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t11];
            u64 v11 = At<u64>((void*)t13, 0x0);
            u64 m26;
            if (v11 == 0) {
                m26 = 0x0;  // cold
            } else {
                u32 v12 = At<u32>((void*)v11, 0x18);
                u64 m22;
                if (v12 != v10) {
                    m22 = 0x0;  // cold
                } else {
                    u32 v13 = (u32)At<u8>((void*)v11, 0x1C);
                    u32 t14 = (u32)(v13 & 0x6u);
                    u64 m18;
                    if (t14 != 0x2u) {
                        m18 = 0x0;  // cold
                    } else {
                        u64 v14 = At<u64>((void*)v11, 0x0);
                        u64 v15 = At<u64>((void*)v14, 0x10);
                        u64 r1 = ((u64 (*)(u64))v15)(v11);
                        u64 m15;
                        if ((u32)r1 != 0xD5DCB013u) {
                            m15 = 0x0;  // cold
                        } else {
                            m15 = v11;
                        }
                        m18 = m15;
                    }
                    m22 = m18;
                }
                m26 = m22;
            }
            m30 = m26;
        }
        u64 v16 = self->mUnk08;
        u64 r2 = Fn__ZnwmPKcPv(0x78, G_71013B3A56, 0x0);
        Fn_71006AFCC4(r2, m30, (u8*)v16 + 0x38);
        u64 v17 = self->mUnk18;
        if (!(v17 == r2)) {
            self->mUnk18 = r2;
            if (!(v17 == 0)) {
                Fn_71005546A4(v17);
                HeapFree((void*)v17);
            }
        }
        u64 v24 = self->mUnk08;
        u64 v25 = At<u64>((void*)v24, 0xE8);
        if (v25 == 0) {
            At<u8>(frame, 0x0) = 0x0;  // cold
            At<u64>(frame, 0x8) = 0x0;  // cold
        } else {
            u64 v26 = At<u64>((void*)v25, 0x0);
            u64 v27 = At<u64>((void*)v26, 0x28);
            new ((frame + 0x0)) Result(((Result (*)(u64, void*))v27)(v25, (u8*)v24 + 0xE8));
        }
        if ((u64)(u64)((frame + 0x0)) == (u64)((u64)self + 0x20)) {
            u32 v28 = (u32)At<u8>(frame, 0x0);  // cold
            if (!(v28 == 0)) {  // cold
                u64 v29 = At<u64>(frame, 0x8);  // cold
                if (!(v29 == 0)) {  // cold
                    u64 v30 = At<u64>((void*)v29, 0x0);  // cold
                    u64 v31 = At<u64>((void*)v30, 0x8);  // cold
                    ((void (*)(u64, u64))v31)(v29, JUNK_X(1));  // cold
                }
            }
        } else {
            u32 v32 = (u32)self->mUnk20;
            if (v32 != 0) {
                u64 v33 = self->mUnk28;  // cold
                if (!(v33 == 0)) {  // cold
                    u64 v34 = At<u64>((void*)v33, 0x0);  // cold
                    u64 v35 = At<u64>((void*)v34, 0x8);  // cold
                    ((void (*)(u64, u64))v35)(v33, JUNK_X(1));  // cold
                }
            }
            u32 v36 = (u32)At<u8>(frame, 0x0);
            self->mUnk20 = (u8)v36;
            u64 v37 = At<u64>(frame, 0x8);
            self->mUnk28 = v37;
        }
    }
    u32 t20 = (u32)(((u32)(v9 + 0x1u) != 0) ? 1 : 0);
    return t20;
}
