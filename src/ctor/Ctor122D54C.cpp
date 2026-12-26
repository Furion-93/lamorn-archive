// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_7100FCFCF0[] __asm__("g_7100FCFCF0");
extern u8 kNoParam[] __asm__("g_71013CE3C0");
extern u8 gDsoHandle[] __asm__("g_71017725E0");
extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
extern u8 gNullRef[] __asm__("g_7101946818");
void RegisterExitHandler(void*, void*, void*) __asm__("Fn_7100015B50");
void _ZN10DamageInfoC2EOS_(void*, void*) __asm__("_ZN10DamageInfoC2EOS_");
void Fn_7100BD80D4(void*, void*) __asm__("Fn_7100BD80D4");
Result Init28FCEC(void*, void*) __asm__("_Z10Init28FCECP9Obj28FCECPh");
u32 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");
void DestroyObject301C94(void*) __asm__("_ZN2b512Object301C94D1Ev");

struct Obj122D54C {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
};

void Init122D54C(Obj122D54C* self, u8* a1, u64 a2, u8* a3);

// 0x710122D54C
void Init122D54C(Obj122D54C* self, u8* a1, u64 a2, u8* a3) {
    alignas(16) u8 frame[0x4C0];
    if (At<u8>(a3, 0x4B8) == 0) {
        u8* v1 = (u8*)self->mUnk20;
        u64 v2 = At<u64>(v1, 0xF0);
        u64 v3 = (u64)(s32)At<u32>(v1, 0xE8);
        u64 m3;
        u64 m10;
        if ((u32)v3 == 0) {
            m3 = v2;
            goto tail0;
        }
        {
            u64 l0 = v2;
            u64 l1 = v3 << 2;
            for (;;) {
                if (At<u32>(l0, 0) == 0x21C57D2Bu) {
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
            u8* t2 = (u8*)((u64)&((f32*)(v2))[v3]);
            u64 m6 = (u8*)m3 == t2 ? (u64)kNoParam : At<u64>(v1, 0xB0) + (m3 - v2);
            m10 = m6;
        }
        tail1:;
        u32 v6 = At<u32>(m10, 0);
        void* m62;
        if ((u32)(v6 + 1) == 0) {
            m62 = a1;
            goto tail2;
        }
        {
            u8* t6 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)v6 & 0x1FFFFull)));
            u8* t7 = (u8*)((u64)(t6) + 0x570160ull);
            u64 v7 = At<u64>(t7, 0);
            if (v7 == 0) {
                m62 = a1;
                goto tail2;
            }
            if (At<u32>(v7, 0x18) != v6) {
                m62 = a1;
                goto tail2;
            }
            if ((At<u8>(v7, 0x1C) & 6) != 2) {
                m62 = a1;
                goto tail2;
            }
            u32 r0 = ((u32 (*)(u64))VtableEntry(v7, 0x10))(v7);
            if (r0 != 0x21C57D2Bu) {
                m62 = a1;
                goto tail2;
            }
            u32 r1 = ((u32 (*)(u64))VtableEntry(v7, 0x10))(v7);
            if (r1 != 0x21C57D2Bu) {
                m62 = a1;
                goto tail2;
            }
            u8* t9 = (u8*)((u64)(a1) + 0x6F02B8ull);
            u64 v14 = At<u64>(t9, 0);
            void* m43;
            if (v14 == 0) {
                goto tail8;
            }
            {
                u32 v15 = At<u32>(v7, 0x140);
                if ((u32)(v15 + 1) == 0) {
                    goto tail8;
                }
                u8* t11 = (u8*)((u64)&((u64*)(v14))[((u64)v15 & 0x7FFull)]);
                u8* v16 = At<u8*>(t11, 0x10);
                if (v16 == 0) {
                    goto tail8;
                }
                if (At<u32>(v16, 0) != v15) {
                    goto tail8;
                }
                m43 = v16 + 0x168;
                goto tail11;
            }
            tail8:;
            {
                u8 t12 = __atomic_load_n((u8*)(gNullRef + 0x10), __ATOMIC_ACQUIRE);
                if ((((u32)t12 >> 0) & 1) == 0) {
                    u32 r2 = Fn___cxa_guard_acquire(gNullRef + 0x10);
                    if (r2 != 0) {
                        At<u64>(gNullRef, 0) = 0;
                        At<void*>(gNullRef, 0x8) = kEmptyOwner;
                        ADD_REF_COUNT(kEmptyOwner);
                        RegisterExitHandler(G_7100FCFCF0, gNullRef, gDsoHandle);
                        Fn___cxa_guard_release(gNullRef + 0x10);
                    }
                }
                m43 = gNullRef;
            }
            tail11:;
            u64 v18 = At<u64>(m43, 0);
            u32 r5 = ((u32 (*)(u64))VtableEntry(v18, 0x20))(v18);
            if (r5 == 7) {
                m62 = a1;
                goto tail2;
            }
            goto tail12;
        }
        tail2:;
        {
            new (frame + 0x8) Result(Init28FCEC(self, m62));
            if (At<u8>(a3, 0x4B8) == 0) {
                u32 v22 = At<u8>(frame, 0x4B0);
                At<u8>(a3, 0x4A8) = (u8)v22;
                if (v22 != 0) {
                    _ZN10DamageInfoC2EOS_(a3, frame + 0x8);
                }
                At<u16>(a3, 0x4B0) = (u16)At<u16>(frame, 0x4B8);
                At<u8>(a3, 0x4B2) = (u8)At<u8>(frame, 0x4BA);
                At<u8>(a3, 0x4B8) = 1;
            } else {
                if (!((u8*)(frame + 0x8) == (u8*)a3)) {
                    if (At<u8>(frame, 0x4B0) != 0) {
                        Fn_7100BD80D4(a3, frame + 0x8);
                    } else {
                        if (At<u8>(a3, 0x4A8) != 0) {
                            DestroyObject301C94(a3);
                        }
                        At<u8>(a3, 0x4A8) = 0;
                    }
                }
                At<u16>(a3, 0x4B0) = (u16)At<u16>(frame, 0x4B8);
                At<u8>(a3, 0x4B2) = (u8)At<u8>(frame, 0x4BA);
            }
            if (At<u8>(frame, 0x4B0) != 0) {
                DestroyObject301C94(frame + 0x8);
            }
        }
        tail12:;
        return;
    }
}
