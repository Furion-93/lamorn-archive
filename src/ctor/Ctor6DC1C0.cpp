// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kUnitScale[] __asm__("g_71013CB16C");
extern u8 kNoParam[] __asm__("g_71013CE3C0");
u64 Fn_7100268CC8(void*, u64, u64, void*, u64, void*, void*, void*, u64, u64, u64, u64, u64,
                  u64) __asm__("Fn_7100268CC8");
u64 DestroySoundSmallBuffer(void*) __asm__("Fn_710029F348");
u64 GetNodeLight(u64, void*) __asm__("Fn_71003871E0");
u64 Fn_71006DC3F8(u64) __asm__("Fn_71006DC3F8");
u64 Fn_710073F574(u64) __asm__("Fn_710073F574");
void Free(u64) __asm__("_Z4FreePv");
u64 ParamEntityPart9EABA0(void*, u64) __asm__("_Z21ParamEntityPart9EABA0P11EntityWorldPK8ParamSet");
u64 DestroyObject301C94(void*) __asm__("_ZN2b512Object301C94D1Ev");

struct Obj6DC1C0 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
};

u64 Init6DC1C0(Obj6DC1C0* self, u8* a1, u8* a2, u64 a3);

// 0x71006DC1C0
u64 Init6DC1C0(Obj6DC1C0* self, u8* a1, u8* a2, u64 a3) {
    alignas(16) u8 frame[0xCA0];
    u8* t0 = (u8*)((u64)(a1) + 0x6F0938ull);
    u32 v0 = At<u32>(t0, 0);
    u64 m75;
    if (v0 != 0) {
        m75 = (u64)self;
    } else {
        u32 v1 = At<u8>(a2, 0x180);
        At<u8>(frame, 0xC38) = 0;
        void* m12;
        u64 m10;
        if (v1 != 0) {
            u64 r0 = ParamEntityPart9EABA0(a1, self->mUnk20);
            u64 m4;
            if (r0 == 0) {
                m4 = r0;
            } else {
                u8* v4 = At<u8*>((u8*)self->mUnk20, 0x90);
                u64 r1 = GetNodeLight(r0, v4 + 0x10);
                At<u64>(frame, 0xC30) = r1;
                At<u8>(frame, 0xC38) = 1;
                m4 = r1;
            }
            m12 = self;
            m10 = m4;
        } else {
            m12 = self;
            m10 = (u64)self;
        }
        u8* v5 = At<u8*>(m12, 0x20);
        u32 v6 = At<u32>(m12, 0x18);
        u8* v7 = At<u8*>(v5, 0x90);
        u64 v8 = (u64)(s32)At<u32>(v5, 0xE8);
        u32 v9 = At<u32>(v7, 0xC);
        u64 v10 = At<u64>(v5, 0xF0);
        u64 m22;
        if ((u32)v8 == 0) {
            u64 m13 = v10 == (v10 + (v8 << 2)) ? (u64)kNoParam : At<u64>(v5, 0xB0) + (v10 - v10);
            m22 = m13;
        } else {
            u64 m16;
            u64 l0 = v10;
            u64 l1 = v8 << 2;
            for (;;) {
                u32 v12 = At<u32>(l0, 0);
                if (v12 == 0x3175DF36u) {
                    u8* t5 = (u8*)((u64)(v10 + (v8 << 2)));
                    if ((u8*)l0 == t5) {
                        m16 = (u64)kNoParam;
                        break;
                    }
                    m16 = At<u64>(v5, 0xB0) + (l0 - v10);
                    break;
                }
                u64 t8 = l1 - 4;
                if (l1 == 4) {
                    m16 = (u64)kNoParam;
                    break;
                }
                l0 = (u64)l0 + 0x4;
                l1 = t8;
            }
            m22 = m16;
        }
        u32 v14 = At<u32>(m22, 0);
        u32 m52;
        u64 m50;
        if ((u32)(v14 + 1) != 0) {
            u8* t10 = (u8*)((u64)((u64)a1 + (((u64)v14 & 0x1FFFFull) << 4)));
            u8* t11 = (u8*)((u64)(t10) + 0x570160ull);
            u64 v15 = At<u64>(t11, 0);
            u64 m29;
            if (v15 == 0) {
                m29 = 0;
            } else {
                u32 v16 = At<u32>(v15, 0x18);
                u64 m27;
                if (v16 != v14) {
                    m27 = 0;
                } else {
                    u32 v17 = At<u8>(v15, 0x1C);
                    u64 m26 = (v17 & 6) != 2 ? 0 : v15;
                    m27 = m26;
                }
                m29 = m27;
            }
            u64 r2 = Fn_710073F574(m29);
            u32 m45;
            u64 m43;
            if (r2 == 0) {
                m45 = 0;
                m43 = r2;
            } else {
                u64 r3 = ((u64 (*)(u64))VtableEntry(r2, 0x10))(r2);
                u32 m38;
                u64 m36;
                if ((u32)r3 != 0x3175DF36u) {
                    m38 = 0;
                    m36 = r3;
                } else {
                    u64 r4 = Fn_71006DC3F8(r2);
                    m38 = 1;
                    m36 = r4;
                }
                m45 = m38;
                m43 = m36;
            }
            m52 = m45;
            m50 = m43;
        } else {
            m52 = 0;
            m50 = m10;
        }
        At<u8>(frame, 0xC28) = 0;
        At<u8>(frame, 0x68) = 0;
        At<u8>(frame, 0x8) = (u8)(m52 & (u32)m50);
        At<u64>(frame, 0) = 0xFFFFFFFF;
        At<void*>(frame, 0x10) = (frame + 0x70);
        At<void*>(frame, 0x18) = (frame + 0x38);
        At<u64>(frame, 0x20) = 0;
        At<u64>(frame, 0x28) = 0xFFFFFFFF;
        u64 r5 = Fn_7100268CC8(a1, (u64)v6, (u64)v9, v7 + 0x10, a3, kUnitScale, (u8*)a2 + 0x108, frame + 0xC30, (u64)At<u64>(frame, 0), (u64)At<u8>(frame, 0x8), (u64)At<void*>(frame, 0x10), (u64)At<void*>(frame, 0x18), (u64)At<u64>(frame, 0x20), (u64)At<u64>(frame, 0x28));
        u32 v20 = At<u8>(frame, 0x68);
        u64 m57;
        if (v20 != 0) {
            u64 r6 = DestroySoundSmallBuffer(frame + 0x38);
            m57 = r6;
        } else {
            m57 = r5;
        }
        u32 v21 = At<u8>(frame, 0xC28);
        u64 m69;
        if (v21 != 0) {
            Free(At<u64>(frame, 0xBA8));
            Free(At<u64>(frame, 0xA80));
            u32 v24 = At<u8>(frame, 0x9C0);
            if (v24 != 0) {
                DestroyObject301C94(frame + 0x518);
            }
            u64 r10 = DestroyObject301C94(frame + 0x70);
            m69 = r10;
        } else {
            m69 = m57;
        }
        m75 = m69;
    }
    return m75;
}
