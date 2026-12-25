// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71006B419C(u64, void*, void*) __asm__("Fn_71006B419C");
u64 Fn_7100775544(u64) __asm__("Fn_7100775544");
u64 Fn_71008871CC(u64, void*) __asm__("Fn_71008871CC");
u64 Fn_7100ADA96C(void*, void*, void*) __asm__("Fn_7100ADA96C");
void Fn_7100ADAB28(void*, void*, void*, void*) __asm__("Fn_7100ADAB28");
u64 Fn_FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
u64 Fn_Free(u64) __asm__("_Z4FreePv");

struct ObjD0A188 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x258];
    u32 mUnk268;  // 0x268
    u8 mPad26C[0x4];
    u64 mUnk270;  // 0x270
    u8 mPad278[0x7C];
    f32 mUnk2F4;  // 0x2F4
    u32 mUnk2F8;  // 0x2F8
};

void InitD0A188(ObjD0A188* self, u8* a1, u8* a2, f32 f0);

// 0x7100D0A188
void InitD0A188(ObjD0A188* self, u8* a1, u8* a2, f32 f0) {
    alignas(8) u8 loc8[0x78];
    u64 v0 = (u64)(s32)self->mUnk2F8;
    u32 v1 = self->mUnk268;
    u64 m23;
    if ((s32)(u32)v0 >= (s32)v1) {
        m23 = (u64)(u64)self;
    } else {
        f32 v2 = self->mUnk2F4;
        u64 m19;
        if (v2 > 0.0f) {
            f32 t0 = v2 - f0;
            self->mUnk2F4 = t0;
            u64 v3 = (u64)(s32)At<u32>(a2, 0x0);
            f32 m5;
            void* m8;
            u64 m6;
            if ((u32)v3 == 0) {
                m5 = t0;
                m8 = a1;
                m6 = (u64)(u64)self;
            } else {
                u64 v4 = At<u64>(a2, 0x60);
                u64 t1 = (u64)(v3 << 2);
                u64 m2;
                f32 l0 = t0;
                u64 l1 = (u64)(u64)self;
                u64 l2 = v4;
                u64 l3 = t1;
                for (;;) {
                    u32 v5 = At<u32>((void*)l2, 0x0);
                    u64 r0 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v5);
                    u64 r1 = Fn_7100775544(r0);
                    u64 m0;
                    if (r1 == 0) {
                        m0 = r1;
                    } else {
                        u64 v6 = At<u64>((void*)r1, 0x20);
                        u64 v7 = At<u64>((void*)v6, 0x38);
                        u64 v8 = At<u64>((void*)v7, 0x3C);
                        u32 v9 = At<u32>((void*)v7, 0x44);
                        At<u64>(loc8, 0x0) = v8;
                        At<u32>(loc8, 0x8) = v9;
                        u64 r2 = Fn_71008871CC(r1, a1);
                        u64 v10 = At<u64>(loc8, 0x0);
                        At<u8>(loc8, 0x74) = 0x1;
                        At<u64>(loc8, 0x68) = v10;
                        u32 v11 = At<u32>(loc8, 0x8);
                        At<u32>(loc8, 0x70) = v11;
                        u64 r3 = Fn_71006B419C(r2, a1, (loc8 + 0x68));
                        m0 = r3;
                    }
                    u64 t2 = (u64)(l3 - 0x4ull);
                    if (l3 != 0x4ull) {
                        u64 nl1 = m0;
                        u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                        u64 nl3 = t2;
                        l1 = nl1;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        m2 = m0;
                        break;
                    }
                }
                f32 v12 = self->mUnk2F4;
                m5 = v12;
                m8 = a1;
                m6 = m2;
            }
            u64 m9;
            if (!(m5 <= 0.0f)) {
                m9 = m6;
            } else {
                At<u32>(loc8, 0x0) = 0x0;
                At<u8>(loc8, 0x4) = 0x0;
                At<u32>(loc8, 0x8) = 0x0;
                At<u64>(loc8, 0x50) = 0x0;
                At<u64>(loc8, 0x58) = 0x0;
                At<void*>(loc8, 0x60) = (loc8 + 0xC);
                Fn_7100ADAB28(self, m8, a2, (loc8 + 0x0));
                u64 v13 = At<u64>(loc8, 0x58);
                u64 r5 = Fn_Free(v13);
                m9 = r5;
            }
            m19 = m9;
        } else {
            u64 v14 = self->mUnk270;
            u64 t4 = (u64)&((Elem10*)((u8*)v14))[v0];
            u64 v15 = At<u64>((void*)t4, 0x0);
            u64 v16 = At<u64>((void*)v15, 0x0);
            u64 v17 = At<u64>((void*)v16, 0x28);
            ((void (*)(u64, void*, void*, f32, f32))v17)(v15, a1, a2, f0, v2);
            u64 v18 = (u64)(s32)self->mUnk2F8;
            u64 v19 = self->mUnk270;
            u64 t6 = (u64)&((Elem10*)((u8*)v19))[v18];
            u64 v20 = At<u64>((void*)t6, 0x0);
            u64 v21 = At<u64>((void*)v20, 0x0);
            u64 v22 = At<u64>((void*)v21, 0x50);
            u64 r7 = ((u64 (*)(u64, void*))v22)(v20, a1);
            u64 m17;
            if ((((u32)r7 >> 0) & 1) != 0) {
                u64 v23 = self->mUnk08;
                u32 v24 = (u32)At<u8>((void*)v23, 0x1F4);
                u64 m15;
                if (v24 != 0) {
                    m15 = r7;
                } else {
                    u64 r8 = Fn_7100ADA96C(self, a1, a2);
                    u64 m13;
                    if ((((u32)r8 >> 0) & 1) == 0) {
                        m13 = r8;
                    } else {
                        u64 v25 = self->mUnk08;
                        f32 v26 = At<f32>((void*)v25, 0x1F0);
                        self->mUnk2F4 = v26;
                        u64 m11;
                        if (!(v26 <= 0.0f)) {
                            m11 = r8;
                        } else {
                            At<u32>(loc8, 0x0) = 0x0;
                            At<u8>(loc8, 0x4) = 0x0;
                            At<u32>(loc8, 0x8) = 0x0;
                            At<u64>(loc8, 0x50) = 0x0;
                            At<u64>(loc8, 0x58) = 0x0;
                            At<void*>(loc8, 0x60) = (loc8 + 0xC);
                            Fn_7100ADAB28(self, a1, a2, (loc8 + 0x0));
                            u64 v27 = At<u64>(loc8, 0x58);
                            u64 r10 = Fn_Free(v27);
                            m11 = r10;
                        }
                        m13 = m11;
                    }
                    m15 = m13;
                }
                m17 = m15;
            } else {
                m17 = r7;
            }
            m19 = m17;
        }
        m23 = m19;
    }

}
