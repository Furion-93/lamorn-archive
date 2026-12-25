// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100321598(u64, u64, u64, u32, u32, u32) __asm__("Fn_7100321598");
u64 Fn_7100417CFC(void*, u64, void*, u64, u32, u64, u64, f32) __asm__("Fn_7100417CFC");
u64 Fn_710049BE64(u64) __asm__("Fn_710049BE64");
u64 Fn_7100611010() __asm__("Fn_7100611010");
u64 Fn_710077449C(u64) __asm__("Fn_710077449C");
u64 Fn_KeySlots818094_Find(u64, void*) __asm__("_ZNK14KeySlots8180944FindEPK9Key818094");
void Fn_ObjectTable89DBB8_Init(void*, u64, u64) __asm__("_ZN17ObjectTable89DBB84InitEPK11World89DBB8");
u64 Fn_PruneEntries406FE8(void*) __asm__("_Z18PruneEntries406FE8P15EntryUser406FE8");

struct ObjCEBBF4 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x78];
    u64 mUnkB0;  // 0xB0
    u8 mPadB8[0x70];
    u16 mUnk128;  // 0x128
};

u64 InitCEBBF4(ObjCEBBF4* self, u64 a1);

// 0x7100CEBBF4
u64 InitCEBBF4(ObjCEBBF4* self, u64 a1) {
    alignas(8) u8 loc18[0x28];
    u64 r0 = Fn_PruneEntries406FE8(self);
    u64 v0 = self->mUnk30;
    u64 v1 = At<u64>((void*)v0, 0x8);
    u64 m26;
    if (v1 == 0) {
        u64 v2 = At<u64>((void*)v0, 0x10);
        u64 m12;
        if (v2 != 0) {
            u64 v3 = self->mUnk20;
            Fn_ObjectTable89DBB8_Init((u8*)self + 0xB8, a1, v3);
            At<u64>(loc18, 0x0) = 0x200000001;
            u64 v4 = self->mUnk30;
            u64 r2 = Fn_710049BE64(v3);
            u64 r3 = Fn_7100611010();
            u64 r4 = Fn_7100417CFC((u8*)v4 + 0x8, r2, (loc18 + 0x0), 0x0, 0x0, 0x0, (u64)(u32)r3, 0.0f);
            u64 v5 = self->mUnkB0;
            u64 m2;
            if (v5 != r4) {
                self->mUnkB0 = r4;
                u64 m0;
                if (v5 == 0) {
                    m0 = r4;
                } else {
                    u64 v6 = At<u64>((void*)v5, 0x0);
                    u64 v7 = At<u64>((void*)v6, 0x8);
                    ((void (*)(u64))v7)(v5);
                    u64 v8 = self->mUnkB0;
                    m0 = v8;
                }
                m2 = m0;
            } else {
                m2 = r4;
            }
            u64 v9 = At<u64>((void*)v3, 0x90);
            u64 v10 = At<u64>((void*)v9, 0x90);
            u32 v11 = (u32)At<u8>((void*)v10, 0x61);
            u64 r6 = Fn_7100321598(m2, a1, v3, (u64)v11, 0x0, 0x0);
            u64 v12 = self->mUnk30;
            u64 v13 = At<u64>((void*)v12, 0x30);
            u64 m10;
            if (v13 == 0) {
                u64 v14 = At<u64>((void*)v12, 0x38);
                u64 m6;
                if (v14 != 0) {
                    u64 v15 = self->mUnkB0;
                    u64 r7 = Fn_710077449C(v15);
                    u64 m4;
                    if (r7 == 0) {
                        m4 = r7;
                    } else {
                        u64 v16 = self->mUnk30;
                        u64 r8 = Fn_KeySlots818094_Find(r7, (u8*)v16 + 0x30);
                        self->mUnk128 = (u16)(u32)r8;
                        m4 = r8;
                    }
                    m6 = m4;
                } else {
                    m6 = r6;
                }
                m10 = m6;
            } else {
                u64 v17 = self->mUnkB0;
                u64 r9 = Fn_710077449C(v17);
                u64 m8;
                if (r9 == 0) {
                    m8 = r9;
                } else {
                    u64 v18 = self->mUnk30;
                    u64 r10 = Fn_KeySlots818094_Find(r9, (u8*)v18 + 0x30);
                    self->mUnk128 = (u16)(u32)r10;
                    m8 = r10;
                }
                m10 = m8;
            }
            m12 = m10;
        } else {
            m12 = r0;
        }
        m26 = m12;
    } else {
        u64 v19 = self->mUnk20;
        Fn_ObjectTable89DBB8_Init((u8*)self + 0xB8, a1, v19);
        At<u64>(loc18, 0x0) = 0x200000001;
        u64 v20 = self->mUnk30;
        u64 r12 = Fn_710049BE64(v19);
        u64 r13 = Fn_7100611010();
        u64 r14 = Fn_7100417CFC((u8*)v20 + 0x8, r12, (loc18 + 0x0), 0x0, 0x0, 0x0, (u64)(u32)r13, 0.0f);
        u64 v21 = self->mUnkB0;
        u64 m16;
        if (v21 != r14) {
            self->mUnkB0 = r14;
            u64 m14;
            if (v21 == 0) {
                m14 = r14;
            } else {
                u64 v22 = At<u64>((void*)v21, 0x0);
                u64 v23 = At<u64>((void*)v22, 0x8);
                ((void (*)(u64))v23)(v21);
                u64 v24 = self->mUnkB0;
                m14 = v24;
            }
            m16 = m14;
        } else {
            m16 = r14;
        }
        u64 v25 = At<u64>((void*)v19, 0x90);
        u64 v26 = At<u64>((void*)v25, 0x90);
        u32 v27 = (u32)At<u8>((void*)v26, 0x61);
        u64 r16 = Fn_7100321598(m16, a1, v19, (u64)v27, 0x0, 0x0);
        u64 v28 = self->mUnk30;
        u64 v29 = At<u64>((void*)v28, 0x30);
        u64 m24;
        if (v29 == 0) {
            u64 v30 = At<u64>((void*)v28, 0x38);
            u64 m20;
            if (v30 != 0) {
                u64 v31 = self->mUnkB0;
                u64 r17 = Fn_710077449C(v31);
                u64 m18;
                if (r17 == 0) {
                    m18 = r17;
                } else {
                    u64 v32 = self->mUnk30;
                    u64 r18 = Fn_KeySlots818094_Find(r17, (u8*)v32 + 0x30);
                    self->mUnk128 = (u16)(u32)r18;
                    m18 = r18;
                }
                m20 = m18;
            } else {
                m20 = r16;
            }
            m24 = m20;
        } else {
            u64 v33 = self->mUnkB0;
            u64 r19 = Fn_710077449C(v33);
            u64 m22;
            if (r19 == 0) {
                m22 = r19;
            } else {
                u64 v34 = self->mUnk30;
                u64 r20 = Fn_KeySlots818094_Find(r19, (u8*)v34 + 0x30);
                self->mUnk128 = (u16)(u32)r20;
                m22 = r20;
            }
            m24 = m22;
        }
        m26 = m24;
    }
    return m26;
}
