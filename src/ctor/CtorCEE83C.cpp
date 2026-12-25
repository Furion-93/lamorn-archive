// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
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

extern u8 G_7100244428[] __asm__("g_7100244428");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_71002447F8(void*, u64) __asm__("Fn_71002447F8");
u64 Fn_710058236C(void*) __asm__("Fn_710058236C");
Result Fn_710074EA38(void*, void*) __asm__("Fn_710074EA38") NOCAPTURE;
Result Fn_71008CD340(void*) __asm__("Fn_71008CD340") NOCAPTURE;
void Fn_71008D2828(void*, u64) __asm__("Fn_71008D2828");
void Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_String_aSEOS_(u64, void*) __asm__("_ZN6StringaSEOS_") NOCAPTURE;

struct ObjCEE83C {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
};

u64 InitCEE83C(ObjCEE83C* self, u8* a1);

// 0x7100CEE83C
u64 InitCEE83C(ObjCEE83C* self, u8* a1) {
    alignas(8) u8 loc38[0x18];
    alignas(16) u8 loc0[0x38];
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    u64 r0 = Fn_710058236C(a1);
    u64 v1 = self->mUnk20;
    u64 t1 = (u64)((v1 == 0x0ull) ? (u64)(u64)G_71013CE3C0 : (u64)(u64)((u8*)v1 + 0x18));
    u32 v2 = At<u32>((void*)t1, 0x0);
    if (t0 != 0xD8u) {
        Fn_71008D2828((u8*)r0 + 0x170, (u64)v2);
        u64 v3 = self->mUnk38;
        if (v3 != 0) {
            self->mUnk38 = 0x0;
            u64 v4 = At<u64>((void*)v3, 0x0);
            u64 v5 = At<u64>((void*)v4, 0x8);
            return ((u64 (*)(u64, u64))v5)(v3, v5);
        } else {
            return v3;
        }
    } else {
        u64 r3 = Fn_71002447F8((u8*)r0 + 0x170, (u64)v2);
        u64 m13;
        if (r3 == 0) {
            m13 = r3;
        } else {
            u64 v6 = self->mUnk30;
            new ((loc0 + 0x0)) Result(Fn_71008CD340((u8*)v6 + 0x8));
            Fn_String_aSEOS_(r3, (loc0 + 0x0));
            u64 v7 = At<u64>(loc0, 0x8);
            if (v7 != 0) {
                u32 m2;
                for (;;) {
                    u32 t2 = __atomic_load_n((u32*)((u8*)v7 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t3 = (u32)(t2 - 0x1u);
                    u32 t4 = t2;
                    u32 t5 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v7 + 0x8), &t4, t3, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t5 != 0) {
                        continue;
                    } else {
                        m2 = (u32)(t2 != 0x1u);
                        break;
                    }
                }
                if (!(m2 != 0)) {
                    u64 v8 = At<u64>(loc0, 0x8);
                    Fn_Free(v8);
                }
            }
            u64 v9 = self->mUnk30;
            u32 v10 = At<u32>((void*)v9, 0x20);
            At<u32>((void*)r3, 0x18) = v10;
            At<u64>(loc0, 0x10) = 0x0;
            At<u64>(loc0, 0x18) = 0x0;
            At<void*>(loc0, 0x0) = self;
            At<void*>(loc0, 0x8) = G_7100244428;
            u64 v11 = At<u64>(a1, 0x30);
            new ((loc38 + 0x0)) Result(Fn_710074EA38((u8*)v11 + 0x48, (loc0 + 0x0)));
            u64 v12 = At<u64>(loc38, 0x0);
            At<u64>(loc38, 0x0) = 0x0;
            u64 v13 = self->mUnk38;
            u64 m11;
            if ((u8*)v13 == (u8*)v12) {
                m11 = v13;
            } else {
                self->mUnk38 = v12;
                u64 m9;
                if (v13 == 0) {
                    m9 = v13;
                } else {
                    u64 v14 = At<u64>((void*)v13, 0x0);
                    u64 v15 = At<u64>((void*)v14, 0x8);
                    ((void (*)(u64))v15)(v13);
                    u64 v16 = At<u64>(loc38, 0x0);
                    u64 m7;
                    if (v16 == 0) {
                        m7 = v16;
                    } else {
                        At<u64>(loc38, 0x0) = 0x0;
                        u64 v17 = At<u64>((void*)v16, 0x0);
                        u64 v18 = At<u64>((void*)v17, 0x8);
                        u64 r9 = ((u64 (*)(u64))v18)(v16);
                        m7 = r9;
                    }
                    m9 = m7;
                }
                m11 = m9;
            }
            m13 = m11;
        }
        return m13;
    }
}
