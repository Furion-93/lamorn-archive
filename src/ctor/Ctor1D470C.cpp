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

void Fn_7100019F00(void*) __asm__("Fn_7100019F00");
void Fn_71000C3258(u64, void*, u64) __asm__("Fn_71000C3258");
Result Fn_71002A8388(u64, void*, u64, void*) __asm__("Fn_71002A8388");
u64 Fn_AssetReady75D580_IsReady(u64) __asm__("_ZN16AssetReady75D5807IsReadyEv");
void Fn_AssetRef_C1ERKS_(void*, u64, u64) __asm__("_ZN8AssetRefC1ERKS_");
u64 Fn_AssetRef_Get(void*) __asm__("_ZN8AssetRef3GetEv");

struct Obj1D470C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

void Init1D470C(Obj1D470C* self, u8* a1, u64 a2);

// 0x71001D470C
void Init1D470C(Obj1D470C* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x10];
    u64 v0 = self->mUnk20;
    void* m20;
    u64 m21;
    if (v0 == 0) {
        u64 v1 = At<u64>(a1, 0x8);
        u64 v2 = At<u64>((void*)v1, 0x18);
        u64 v3 = At<u64>((void*)v2, 0xF0);
        u64 v4 = At<u64>((void*)v3, 0x10);
        u64 m11;
        if (v4 == 0) {
            m11 = 0x0;
        } else {
            u64 v5 = At<u64>((void*)v4, 0x0);
            u64 t0 = __atomic_load_n((u64*)((u8*)v5 + 0x38), __ATOMIC_ACQUIRE);
            u64 m8;
            if (t0 == 0) {
                m8 = 0x0;
            } else {
                u64 v6 = At<u64>((void*)t0, 0x0);
                u64 m5;
                if (v6 == 0) {
                    m5 = 0x0;
                } else {
                    Fn_AssetRef_C1ERKS_((frame + 0x0), v4, v0);
                    u64 r1 = Fn_AssetRef_Get((frame + 0x0));
                    u64 v7 = At<u64>((void*)r1, 0x8);
                    u64 r2 = Fn_AssetReady75D580_IsReady(v7);
                    u64 m2;
                    if ((((u32)r2 >> 0) & 1) == 0) {
                        Fn_7100019F00((frame + 0x0));
                        m2 = 0x0;
                    } else {
                        u64 v8 = At<u64>((void*)v7, 0x0);
                        Fn_7100019F00((frame + 0x0));
                        m2 = v8;
                    }
                    m5 = m2;
                }
                m8 = m5;
            }
            m11 = m8;
        }
        new ((frame + 0x0)) Result(Fn_71002A8388(a2, a1, m11, (u8*)self + 0x28));
        u64 v9 = At<u64>(frame, 0x0);
        At<u64>(frame, 0x0) = 0x0;
        u64 v10 = self->mUnk20;
        if (v10 != v9) {
            self->mUnk20 = v9;
            if (!(v10 == 0)) {
                u64 v11 = At<u64>((void*)v10, 0x0);
                u64 v12 = At<u64>((void*)v11, 0x8);
                ((void (*)(u64))v12)(v10);
                u64 v13 = At<u64>(frame, 0x0);
                if (!(v13 == 0)) {
                    At<u64>(frame, 0x0) = 0x0;
                    u64 v14 = At<u64>((void*)v13, 0x0);
                    u64 v15 = At<u64>((void*)v14, 0x8);
                    ((void (*)(u64))v15)(v13);
                }
            }
        }
        u64 v16 = self->mUnk20;
        m20 = a1;
        m21 = v16;
    } else {
        m20 = a1;
        m21 = v0;
    }
    Fn_71000C3258(a2, m20, m21);
}
