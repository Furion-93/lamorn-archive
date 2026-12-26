// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_7100FCFCF0[] __asm__("g_7100FCFCF0");
extern u8 kNoParam[] __asm__("g_71013CE3C0");
extern u8 gDsoHandle[] __asm__("g_71017725E0");
extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
extern u8 gNullRef[] __asm__("g_7101946818");
extern u8 gNullRefGuard[] __asm__("g_7101946828") __attribute__((aligned(8)));
void RegisterExitHandler(void*, void*, void*) __asm__("Fn_7100015B50");
u64 Fn_7100140190(void*, void*) __asm__("Fn_7100140190");
u64 ConstructDamageInfo(void*, void*) __asm__("_ZN10DamageInfoC2ERKS_");
void _ZN10DamageInfoC2EOS_(void*, void*) __asm__("_ZN10DamageInfoC2EOS_");
void _ZN10DamageInfoC2ERK15DamageInfoPropsPvP16CEntityComponent(void*, u64, u64,
                                                                void*) __asm__("_ZN10DamageInfoC2ERK15DamageInfoPropsPvP16CEntityComponent");
u32 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");
u64 DestroyObject301C94(void*) __asm__("_ZN2b512Object301C94D1Ev");

struct Obj28FCEC {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
};

struct Ret28FCEC {
    u8 mPad0[0x4A8];
    u8 mUnk4A8;  // 0x4A8
    u8 mPad4A9[0x9];
    u8 mUnk4B2;  // 0x4B2
    u8 mPad4B3[0x5];
};

Ret28FCEC Init28FCEC(Obj28FCEC* self, u8* a1);

// 0x710028FCEC
Ret28FCEC Init28FCEC(Obj28FCEC* self, u8* a1) {
    alignas(8) u8 loc8[0x958];
    Ret28FCEC ret;
    At<u8>(loc8, 0x950) = 0;
    u8* v0 = (u8*)self->mUnk20;
    u64 v1 = At<u64>(v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>(v0, 0xE8);
    u64 m3;
    u64 m10;
    if ((u32)v2 == 0) {
        m3 = v1;
        goto tail0;
    }
    {
        u64 l0 = v1;
        u64 l1 = v2 << 2;
        for (;;) {
            u32 v3 = At<u32>(l0, 0);
            if (v3 == 0x21C57D2Bu) {
                m3 = l0;
                goto tail0;
            } else {
                u64 t1 = l1 - 4;
                if (l1 == 4) {
                    break;
                }
                l0 = (u64)l0 + 0x4;
                l1 = t1;
            }
        }
        m10 = (u64)kNoParam;
        goto tail1;
    }
    tail0:;
    {
        u64 t2 = (u64)&((f32*)(v1))[v2];
        u64 m6;
        if (m3 == t2) {
            m6 = (u64)kNoParam;  // cold
        } else {
            m6 = At<u64>(v0, 0xB0) + (m3 - v1);
        }
        m10 = m6;
    }
    tail1:;
    u32 v5 = At<u32>(m10, 0);
    u64 m97;
    if ((u32)(v5 + 1) == 0) {
        goto tail2;
    }
    {
        u8* t6 = (u8*)((u64)((u64)a1 + (((u64)v5 & 0x1FFFFull) << 4)));
        u8* t7 = (u8*)((u64)(t6) + 0x570160ull);
        u64 v6 = At<u64>(t7, 0);
        if (v6 == 0) {
            goto tail2;
        }
        u32 v7 = At<u32>(v6, 0x18);
        if (v7 != v5) {
            goto tail2;
        }
        if ((At<u8>(v6, 0x1C) & 6) != 2) {
            goto tail2;
        }
        u32 r0 = ((u32 (*)(u64))VtableEntry(v6, 0x10))(v6);
        if (r0 != 0x21C57D2Bu) {
            goto tail2;
        }
        u8* v11 = At<u8*>(v6, 0);
        u32 r1 = ((u32 (*)(u64))At<u64>(v11, 0x10))(v6);
        if (r1 != 0x21C57D2Bu) {
            goto tail2;
        }
        u64 v13 = At<u64>(a1, 0x6F02B8);
        void* m43;
        if (v13 == 0) {
            goto tail8;  // cold
        }
        {
            u32 v14 = At<u32>(v6, 0x140);
            if ((u32)(v14 + 1) == 0) {
                goto tail8;  // cold
            }
            u8* t10 = (u8*)((u64)&((u64*)(v13))[((u64)v14 & 0x7FFull)]);
            u8* v15 = At<u8*>(t10, 0x10);
            if (v15 == 0) {
                goto tail8;  // cold
            }
            if (At<u32>(v15, 0) != v14) {
                goto tail8;  // cold
            }
            m43 = v15 + 0x168;
            goto tail11;
        }
        tail8:;
        {
            u8 t11 = __atomic_load_n((u8*)(gNullRefGuard), __ATOMIC_ACQUIRE);
            if ((((u32)t11 >> 0) & 1) == 0) {
                u32 r2 = Fn___cxa_guard_acquire(gNullRefGuard);
                if (r2 != 0) {
                    At<u64>(gNullRef, 0) = 0;
                    At<void*>(gNullRef, 0x8) = kEmptyOwner;
                    ADD_REF_COUNT(kEmptyOwner);
                    RegisterExitHandler(G_7100FCFCF0, gNullRef, gDsoHandle);
                    Fn___cxa_guard_release(gNullRefGuard);
                }
            }
            m43 = gNullRef;
        }
        tail11:;
        u64 v17 = At<u64>(m43, 0);
        u64 v19 = (u64)VtableEntry(v17, 0x20);
        u64 r5 = ((u64 (*)(u64))v19)(v17);
        if ((u32)r5 != 7) {
            goto tail12;
        } else {
            goto tail2;
        }
        tail12:;
        {
            ret.mUnk4A8 = 0;
            At<u8>(&ret, 0x4B1) = 0;
            At<u8>(&ret, 0x4B0) = 1;
            ret.mUnk4B2 = 1;
        }
        m97 = r5;
        goto tail14;
    }
    tail2:;
    {
        u64 r6 = Fn_7100140190(self, a1);
        u64 m82;
        u64 m89;
        if (r6 == 0) {
            ret.mUnk4A8 = 0;
            m82 = r6;
            goto tail15;
        }
        {
            _ZN10DamageInfoC2ERK15DamageInfoPropsPvP16CEntityComponent(loc8, r6, At<u64>(a1, 0x6F0288), self);
            _ZN10DamageInfoC2EOS_(loc8 + 0x4A8, loc8);
            At<u8>(loc8, 0x950) = 1;
            u64 r9 = DestroyObject301C94(loc8);
            u32 v21 = At<u8>(loc8, 0x950);
            ret.mUnk4A8 = (u8)v21;
            if (v21 == 0) {
                m82 = r9;
                goto tail15;
            }
            u64 r10 = ConstructDamageInfo(&ret, loc8 + 0x4A8);
            u32 v22 = At<u8>(loc8, 0x950);
            At<u16>(&ret, 0x4B0) = 0x101;
            ret.mUnk4B2 = 1;
            u64 m74;
            if (v22 == 0) {
                m74 = r10;
            } else {
                u64 r11 = DestroyObject301C94(loc8 + 0x4A8);
                m74 = r11;
            }
            m89 = m74;
            goto tail16;
        }
        tail15:;
        {
            At<u8>(&ret, 0x4B1) = 1;
            At<u8>(&ret, 0x4B0) = 1;
            ret.mUnk4B2 = 1;
            m89 = m82;
        }
        tail16:;
        m97 = m89;
    }
    tail14:;
    return ret;
}
