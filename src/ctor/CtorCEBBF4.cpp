// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_7100321598(u64, u64, u64, u32, u32, u32) __asm__("Fn_7100321598");
u64 Create(void*, u64, void*, u64, u32, u64, u64, f32) __asm__("Fn_7100417CFC");
u64 ContextOf(u64) __asm__("Fn_710049BE64");
u64 GetMask() __asm__("Fn_7100611010");
u64 Fn_710077449C(u64) __asm__("Fn_710077449C");
u64 KeySlots818094_Find(u64, void*) __asm__("_ZNK14KeySlots8180944FindEPK9Key818094");
void ObjectTable89DBB8_Init(void*, u64, u64) __asm__("_ZN17ObjectTable89DBB84InitEPK11World89DBB8");
u64 PruneEntries406FE8(void*) __asm__("_Z18PruneEntries406FE8P15EntryUser406FE8");

struct ObjCEBBF4 {
    u8 mPad00[0x20];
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
    u64 r0 = PruneEntries406FE8(self);
    u8* v0 = (u8*)self->mUnk30;
    u64 v1 = At<u64>(v0, 0x8);
    u64 m26;
    if (v1 == 0) {
        u64 v2 = At<u64>(v0, 0x10);
        u64 m12;
        if (v2 != 0) {
            u64 v3 = self->mUnk20;
            ObjectTable89DBB8_Init((u8*)self + 0xB8, a1, v3);
            At<u64>(loc18, 0) = 0x200000001;
            u8* v4 = (u8*)self->mUnk30;
            u64 r2 = ContextOf(v3);
            u64 r3 = GetMask();
            u64 r4 = Create(v4 + 0x8, r2, loc18, 0, 0, 0, (u64)(u32)r3, 0.0f);
            u64 v5 = self->mUnkB0;
            u64 m2;
            if (v5 != r4) {
                self->mUnkB0 = r4;
                u64 m0;
                if (v5 == 0) {
                    m0 = r4;
                } else {
                    ((void (*)(u64))VtableEntry(v5, 0x8))(v5);
                    m0 = self->mUnkB0;
                }
                m2 = m0;
            } else {
                m2 = r4;
            }
            u64 r6 = Fn_7100321598(m2, a1, v3, (u64)(At<u8>(At<u8*>(At<u8*>(v3, 0x90), 0x90), 0x61)), 0, 0);
            u8* v12 = (u8*)self->mUnk30;
            u64 v13 = At<u64>(v12, 0x30);
            u64 m10;
            if (v13 == 0) {
                u64 v14 = At<u64>(v12, 0x38);
                u64 m6;
                if (v14 != 0) {
                    u64 r7 = Fn_710077449C(self->mUnkB0);
                    u64 m4;
                    if (r7 == 0) {
                        m4 = r7;
                    } else {
                        u64 r8 = KeySlots818094_Find(r7, ((u8*)self->mUnk30) + 0x30);
                        self->mUnk128 = (u16)(u32)r8;
                        m4 = r8;
                    }
                    m6 = m4;
                } else {
                    m6 = r6;
                }
                m10 = m6;
            } else {
                u64 r9 = Fn_710077449C(self->mUnkB0);
                u64 m8;
                if (r9 == 0) {
                    m8 = r9;
                } else {
                    u64 r10 = KeySlots818094_Find(r9, ((u8*)self->mUnk30) + 0x30);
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
        ObjectTable89DBB8_Init((u8*)self + 0xB8, a1, v19);
        At<u64>(loc18, 0) = 0x200000001;
        u8* v20 = (u8*)self->mUnk30;
        u64 r12 = ContextOf(v19);
        u64 r13 = GetMask();
        u64 r14 = Create(v20 + 0x8, r12, loc18, 0, 0, 0, (u64)(u32)r13, 0.0f);
        u64 v21 = self->mUnkB0;
        u64 m16;
        if (v21 != r14) {
            self->mUnkB0 = r14;
            u64 m14;
            if (v21 == 0) {
                m14 = r14;
            } else {
                ((void (*)(u64))VtableEntry(v21, 0x8))(v21);
                m14 = self->mUnkB0;
            }
            m16 = m14;
        } else {
            m16 = r14;
        }
        u64 r16 = Fn_7100321598(m16, a1, v19, (u64)(At<u8>(At<u8*>(At<u8*>(v19, 0x90), 0x90), 0x61)), 0, 0);
        u8* v28 = (u8*)self->mUnk30;
        u64 v29 = At<u64>(v28, 0x30);
        u64 m24;
        if (v29 == 0) {
            u64 v30 = At<u64>(v28, 0x38);
            u64 m20;
            if (v30 != 0) {
                u64 r17 = Fn_710077449C(self->mUnkB0);
                u64 m18;
                if (r17 == 0) {
                    m18 = r17;
                } else {
                    u64 r18 = KeySlots818094_Find(r17, ((u8*)self->mUnk30) + 0x30);
                    self->mUnk128 = (u16)(u32)r18;
                    m18 = r18;
                }
                m20 = m18;
            } else {
                m20 = r16;
            }
            m24 = m20;
        } else {
            u64 r19 = Fn_710077449C(self->mUnkB0);
            u64 m22;
            if (r19 == 0) {
                m22 = r19;
            } else {
                u64 r20 = KeySlots818094_Find(r19, ((u8*)self->mUnk30) + 0x30);
                self->mUnk128 = (u16)(u32)r20;
                m22 = r20;
            }
            m24 = m22;
        }
        m26 = m24;
    }
    return m26;
}
