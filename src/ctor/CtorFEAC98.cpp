// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_710017316C(void*) __asm__("Fn_710017316C");
void Fn_71003E7C44(u64, void*) __asm__("Fn_71003E7C44");
struct Box5222D0 {  // in memory (x8)
    f32 v[6];
};
Box5222D0 Fn_71005222D0(u64) __asm__("Fn_71005222D0") NOCAPTURE;
u64 Fn_710053D5F4(void*, void*, void*, void*) __asm__("Fn_710053D5F4") NOCAPTURE;
u64 Fn_710053D6C8(void*, void*, void*, void*) __asm__("Fn_710053D6C8") NOCAPTURE;
u64 Fn_7100E85378(u64, void*) __asm__("Fn_7100E85378") NOCAPTURE;
void Fn_7100EC9EC8() __asm__("Fn_7100EC9EC8");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy") NOCAPTURE;

struct ObjFEAC98 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xF0];
    u64 mUnk118;  // 0x118
    u8 mPad120[0x38];
    u32 mUnk158;  // 0x158
    u32 mUnk15C;  // 0x15C
    u8 mPad160[0x1C];
    u8 mUnk17C;  // 0x17C
};

u64 InitFEAC98(ObjFEAC98* self, u8* a1, u8* a2);

// 0x7100FEAC98
u64 InitFEAC98(ObjFEAC98* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x50];
    Fn_7100EC9EC8();
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0x38);
    Fn_memcpy((frame + 0x20), v1, 0x30);
    u32 v2 = self->mUnk158;
    void* m12;
    if ((u32)(v2 + 0x1u) == 0) {
        m12 = a1;
    } else {
        u64 v3 = At<u64>(a1, 0x6F02B8);
        u64 m4;
        if (v3 == 0) {
            Fn_710017316C(a1);  // cold
            u64 v4 = At<u64>(a1, 0x6F02B8);  // cold
            m4 = v4;  // cold
        } else {
            m4 = v3;
        }
        Fn_71003E7C44(m4, (u8*)self + 0x158);
        self->mUnk158 = 0xFFFFFFFF;
        m12 = a1;
    }
    u32 v5 = self->mUnk15C;
    if (!((u32)(v5 + 0x1u) == 0)) {
        u64 v6 = At<u64>((void*)m12, 0x6F02B8);
        u64 m17;
        if (v6 == 0) {
            Fn_710017316C(m12);  // cold
            u64 v7 = At<u64>((void*)m12, 0x6F02B8);  // cold
            m17 = v7;  // cold
        } else {
            m17 = v6;
        }
        Fn_71003E7C44(m17, (u8*)self + 0x15C);
        self->mUnk15C = 0xFFFFFFFF;
    }
    u64 r6 = Fn_710053D5F4(self, m12, (frame + 0x20), (u8*)self + 0x100);
    self->mUnk158 = (u32)r6;
    u64 v8 = At<u64>((void*)m12, 0x6F02B8);
    u64 m25;
    u64 m27;
    if (v8 == 0) {
        Fn_710017316C(m12);  // cold
        u64 v9 = At<u64>((void*)m12, 0x6F02B8);  // cold
        u32 v10 = self->mUnk158;  // cold
        m25 = (u64)v10;  // cold
        m27 = v9;  // cold
    } else {
        m25 = r6;
        m27 = v8;
    }
    if (!((u32)((u32)m25 + 0x1u) == 0)) {
        u32 t0 = (u32)((u32)m25 & 0x7FFu);
        u64 t1 = (u64)&((u64*)(m27))[(u64)(u32)t0];
        u64 v11 = At<u64>((void*)t1, 0x10);
        if (!(v11 == 0)) {
            u32 v12 = At<u32>((void*)v11, 0x0);
            if (!(v12 != (u32)m25)) {
                u64 v13 = self->mUnk20;
                u64 v14 = At<u64>((void*)v13, 0x90);
                At<Box5222D0>(frame, 0x8) = Fn_71005222D0(v11);
                Fn_7100E85378(v14, (frame + 0x8));
                u32 v15 = At<u32>((void*)v11, 0x10);
                if (!(v15 == 0x2u)) {
                    u32 v16 = (u32)self->mUnk1C;
                    u32 t2 = (u32)(v16 & 0xF8u);
                    u32 t3 = (u32)((t2 == 0xD8u) ? 1 : 0);
                    if (!(v15 == t3)) {
                        u64 v17 = At<u64>((void*)v11, 0x18);
                        At<u32>((void*)v11, 0x10) = t3;
                        u64 t4 = (u64)(v17 | 0x4000000ull);
                        At<u64>((void*)v11, 0x18) = t4;
                    }
                }
            }
        }
    }
    u64 r10 = Fn_710053D6C8(self, m12, (frame + 0x20), (u8*)self + 0x100);
    self->mUnk15C = (u32)r10;
    u64 v18 = At<u64>((void*)m12, 0x6F02B8);
    u64 m40;
    u64 m42;
    if (v18 == 0) {
        Fn_710017316C(m12);  // warm 1
        u64 v19 = At<u64>((void*)m12, 0x6F02B8);  // warm 1
        u32 v20 = self->mUnk15C;  // warm 1
        m40 = (u64)v20;  // warm 1
        m42 = v19;  // warm 1
    } else {
        m40 = r10;
        m42 = v18;
    }
    u64 m53;
    if ((u32)((u32)m40 + 0x1u) == 0) {
        m53 = m40;
    } else {
        u32 t5 = (u32)((u32)m40 & 0x7FFu);
        u64 t6 = (u64)&((u64*)(m42))[(u64)(u32)t5];
        u64 v21 = At<u64>((void*)t6, 0x10);
        u64 m49;
        if (v21 == 0) {
            m49 = m40;
        } else {
            u32 v22 = At<u32>((void*)v21, 0x0);
            u64 m45;
            if (v22 != (u32)m40) {
                m45 = m40;
            } else {
                u64 v23 = self->mUnk20;
                u64 v24 = At<u64>((void*)v23, 0x90);
                At<Box5222D0>(frame, 0x8) = Fn_71005222D0(v21);
                u64 r13 = Fn_7100E85378(v24, (frame + 0x8));
                u32 v25 = At<u32>((void*)v21, 0x10);
                if (!(v25 == 0x2u)) {
                    u32 v26 = (u32)self->mUnk1C;
                    u32 t7 = (u32)(v26 & 0xF8u);
                    u32 v27 = (u32)self->mUnk17C;
                    u32 t8 = (u32)(((t7 == 0xD8u) ? v27 != 0x0u : 0) ? 1 : 0);
                    if (!(v25 == t8)) {
                        u64 v28 = At<u64>((void*)v21, 0x18);
                        At<u32>((void*)v21, 0x10) = t8;
                        u64 t9 = (u64)(v28 | 0x4000000ull);
                        At<u64>((void*)v21, 0x18) = t9;
                    }
                }
                m45 = r13;
            }
            m49 = m45;
        }
        m53 = m49;
    }
    u64 v29 = self->mUnk118;
    if (!(v29 == 0)) {
        f32 v30 = At<f32>((void*)v29, 0x6C);
        f32 v31 = At<f32>(a2, 0x0);
        f32 v32 = At<f32>(a2, 0x4);
        f32 t10 = v30 + v31;
        f32 v33 = At<f32>((void*)v29, 0x7C);
        f32 v34 = At<f32>((void*)v29, 0x8C);
        f32 v35 = At<f32>(a2, 0x8);
        f32 t11 = v33 + v32;
        At<f32>((void*)v29, 0x6C) = t10;
        f32 t12 = v34 + v35;
        At<f32>((void*)v29, 0x7C) = t11;
        At<f32>((void*)v29, 0x8C) = t12;
    }
    return m53;
}
