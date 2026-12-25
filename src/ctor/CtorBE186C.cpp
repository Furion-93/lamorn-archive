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

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Result Fn_71002EDCB0(void*, u64, u64) __asm__("Fn_71002EDCB0");
u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
void Fn_ReadStringRefInto3E4060(void*, void*, u64) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");
void Fn_ReadVector3(void*, void*) __asm__("_Z11ReadVector3P10StreamVec3P12CInputStream");

struct ObjBE186C {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u8 mPad18[0x18];
    u64 mUnk30;  // 0x30
    f32 mUnk38;  // 0x38
};

void InitBE186C(ObjBE186C* self, u8* a1, u64 a2);

// 0x7100BE186C
void InitBE186C(ObjBE186C* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x70];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(frame, 0x0) = 0x0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (frame + 0x0), 0x2, 0x0);  // cold
        u32 v1 = (u32)At<u16>(frame, 0x0);  // cold
        m6 = v1;  // cold
        m4 = r0;  // cold
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x2;
        m6 = v4;
        m4 = (u64)(u64)self;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t1 = (u32)(u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8));
    u32 t2 = (u32)((v6 != 0x0u) ? m6 : t1);
    if (!(t2 == 0)) {
        u64 v7 = (u64)Got_7101822E08;
        u64 l0 = m4;
        u64 l1 = 0x0;
        for (;;) {
            u32 v8 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x0) = 0x0;
            u32 m8;
            if (v8 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0);  // cold
                u32 v9 = At<u32>(frame, 0x0);  // cold
                m8 = v9;  // cold
            } else {
                u64 v10 = At<u64>(a1, 0x20);
                u64 v11 = At<u64>(a1, 0x8);
                u64 t3 = (u64)((u8*)v10) + v11;
                u32 v12 = At<u32>((void*)t3, 0x0);
                At<void*>(a1, 0x8) = (u8*)v11 + 0x4;
                u64 v13 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v13 + 0x4;
                m8 = v12;
            }
            u32 v14 = At<u32>(a1, 0x38);
            u32 m9;
            if (v14 == 0) {
                u32 t4 = (u32)((u32)(m8) >> 24 | ((u32)(m8) >> 8 & 0xFF00) | ((u32)(m8) << 8 & 0xFF0000) | (u32)(m8) << 24);  // cold
                m9 = t4;  // cold
            } else {
                m9 = m8;
            }
            u32 v15 = (u32)At<u8>(a1, 0x29);
            At<u16>(frame, 0x0) = 0x0;
            u32 m11;
            u32 m12;
            if (v15 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x0), 0x2, 0x0);  // cold
                u32 v16 = (u32)At<u16>(frame, 0x0);  // cold
                u32 v17 = At<u32>(a1, 0x38);  // cold
                m11 = v17;  // cold
                m12 = v16;  // cold
            } else {
                u64 v18 = At<u64>(a1, 0x20);
                u64 v19 = At<u64>(a1, 0x8);
                u64 t5 = (u64)((u8*)v18) + v19;
                u32 v20 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(a1, 0x8) = (u8*)v19 + 0x2;
                u64 v21 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v21 + 0x2;
                m11 = v14;
                m12 = v20;
            }
            u32 m13;
            if (m11 == 0) {
                u32 t6 = (u32)(u32)(((m12 >> 8) & 0x00FF00FF) | ((m12 & 0x00FF00FF) << 8));  // cold
                m13 = t6;  // cold
            } else {
                m13 = m12;
            }
            if (m9 != 0x9D7E709u) {
                if (m9 != 0xE7818970u) {
                    if (m9 != 0xF519752Bu) {
                        Fn_CInputStream_Skip(a1, (u64)m13);  // cold
                    } else {
                        Fn_ReadVector3((frame + 0x0), a1);
                        f32 v22 = At<f32>(frame, 0x8);
                        self->mUnk38 = v22;
                        u64 v23 = At<u64>(frame, 0x0);
                        self->mUnk30 = v23;
                    }
                } else {
                    Fn_ReadStringRefInto3E4060((u8*)self + 0x18, a1, a2);
                }
            } else {
                u32 v24 = (u32)At<u8>(a1, 0x29);
                At<u32>(frame, 0x0) = 0x0;
                u32 m22;
                u32 m21;
                if (v24 == 0) {
                    Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0);  // cold
                    u32 v25 = At<u32>(frame, 0x0);  // cold
                    u32 v26 = At<u32>(a1, 0x38);  // cold
                    m22 = v26;  // cold
                    m21 = v25;  // cold
                } else {
                    u64 v27 = At<u64>(a1, 0x20);
                    u64 v28 = At<u64>(a1, 0x8);
                    u64 t7 = (u64)((u8*)v27) + v28;
                    u32 v29 = At<u32>((void*)t7, 0x0);
                    At<void*>(a1, 0x8) = (u8*)v28 + 0x4;
                    u64 v30 = At<u64>(a1, 0x30);
                    At<void*>(a1, 0x30) = (u8*)v30 + 0x4;
                    m22 = m11;
                    m21 = v29;
                }
                u32 m23;
                if (m22 == 0) {
                    u32 t8 = (u32)((u32)(m21) >> 24 | ((u32)(m21) >> 8 & 0xFF00) | ((u32)(m21) << 8 & 0xFF0000) | (u32)(m21) << 24);  // cold
                    m23 = t8;  // cold
                } else {
                    m23 = m21;
                }
                if (m23 == 0) {
                    At<u64>(frame, 0x0) = 0x0;
                    At<u64>(frame, 0x8) = v7;
                    __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                } else {
                    new ((frame + 0x0)) Result(Fn_71002EDCB0(a1, (u64)m23, a2));
                }
                u64 v31 = At<u64>(frame, 0x0);
                u64 v32 = At<u64>(frame, 0x8);
                __atomic_add_fetch((u32*)((u8*)v32 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 v33 = self->mUnk08;
                u64 m33;
                if (v33 == v31) {
                    m33 = v32;
                } else {
                    u64 v34 = self->mUnk10;
                    u32 m29;
                    u32 t18 = __atomic_sub_fetch((u32*)((u8*)v34 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m29 = t18;
                    if (!((s32)m29 > (s32)0x0u)) {
                        u64 v35 = self->mUnk10;
                        u64 v36 = At<u64>((void*)v35, 0x0);
                        u64 v37 = At<u64>((void*)v36, 0x8);
                        ((void (*)(u64, u64))v37)(v35, 0x0);
                    }
                    self->mUnk08 = v31;
                    self->mUnk10 = v32;
                    __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m33 = v7;
                }
                u32 m37;
                u32 t26 = __atomic_sub_fetch((u32*)((u8*)m33 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m37 = t26;
                if (!((s32)m37 > (s32)0x0u)) {
                    u64 v38 = At<u64>((void*)m33, 0x0);
                    u64 v39 = At<u64>((void*)v38, 0x8);
                    ((void (*)(u64, u64))v39)(m33, 0x0);
                }
                u64 v40 = At<u64>(frame, 0x8);
                u32 m39;
                u32 t30 = __atomic_sub_fetch((u32*)((u8*)v40 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m39 = t30;
                if (!((s32)m39 > (s32)0x0u)) {
                    u64 v41 = At<u64>(frame, 0x8);
                    u64 v42 = At<u64>((void*)v41, 0x0);
                    u64 v43 = At<u64>((void*)v42, 0x8);
                    ((void (*)(u64, u64))v43)(v41, 0x0);
                }
            }
            u32 t33 = (u32)((u32)l1 + 0x1u);
            if (t33 != t2) {
                l1 = (u64)t33;
                continue;
            } else {
                break;
            }
        }
    }
}
