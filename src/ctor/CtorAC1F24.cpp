// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_71009568DC(u64, u64) __asm__("Fn_71009568DC");
u64 Fn_7100AC203C(u64) __asm__("Fn_7100AC203C");
u64 Fn_7100AC2064(void*, u64) __asm__("Fn_7100AC2064");
u64 Fn_7100AC20C4(u64, u64) __asm__("Fn_7100AC20C4");
void Fn_7100AC2190(void*) __asm__("Fn_7100AC2190");
u64 Fn_7100EB5CEC(u64) __asm__("Fn_7100EB5CEC");
u64 Free(u64) __asm__("_Z4FreePv");
void ConstructString(void*, u64, u64) __asm__("_ZN6StringC1EPKcm");
u64 Fn_String_aSERKS_(void*, void*) __asm__("_ZN6StringaSERKS_");

struct ObjAC1F24 {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
};

u64 InitAC1F24(ObjAC1F24* self, u8* a1, u64 a2, u8* a3);

// 0x7100AC1F24
u64 InitAC1F24(ObjAC1F24* self, u8* a1, u64 a2, u8* a3) {
    alignas(8) u8 loc8[0x18];
    u64 r0 = Fn_71009568DC(a2, 0x998D4B9F);
    u64 m38;
    if ((((u32)r0 >> 0) & 1) == 0) {
        u64 r1 = Fn_71009568DC(a2, 0x769807E);  // cold
        u64 m16;  // cold
        if ((((u32)r1 >> 0) & 1) == 0) {  // cold
            m16 = r1;  // cold
        } else {
            u64 r2 = Fn_7100EB5CEC(a2);  // warm 1
            u64 m10;  // warm 1
            if (r2 != 0) {  // warm 1
                u32 v0 = At<u32>(r2, 0xC);  // cold
                u64 r3 = Fn_7100AC20C4(At<u64>(a1, 0x8), (u64)v0);  // cold
                u32 v2 = At<u32>(r2, 0x14);  // cold
                At<u8>(a3, 0x21) = (u8)(v2 != 0);  // cold
                u64 m7;  // cold
                if ((u64)(r3 & 0xFF00000000ull) == 0) {  // cold
                    m7 = r3;  // warm 1
                } else {  // cold
                    u64 r4 = Fn_7100AC2064(a1, r3);  // warm 1
                    ConstructString(loc8, r4, 0xFFFFFFFFFFFFFFFF);  // warm 1
                    Fn_7100AC2190(loc8);  // warm 1
                    u64 r7 = Fn_String_aSERKS_((u8*)a3 + 0x8, loc8);  // warm 1
                    At<u8>(a3, 0x20) = 1;  // warm 1
                    At<u32>(a3, 0) = self->mUnk18;  // warm 1
                    u8* v4 = At<u8*>(loc8, 0x8);  // warm 1
                    u64 m5;  // warm 1
                    if (v4 != 0) {  // warm 1
                        u32 t1 = __atomic_fetch_sub(&At<u32>(v4, 0x8), 1, __ATOMIC_ACQ_REL);  // warm 1
                        u32 m2 = (u32)(t1 != 1);  // warm 1
                        u64 m3;  // warm 1
                        if (m2 != 0) {  // warm 1
                            m3 = r7;  // warm 1
                        } else {
                            u64 r8 = Free(At<u64>(loc8, 0x8));  // warm 1
                            m3 = r8;  // warm 1
                        }
                        m5 = m3;  // warm 1
                    } else {
                        m5 = r7;  // warm 1
                    }
                    m7 = m5;  // warm 1
                }
                m10 = m7;  // cold
            } else {
                m10 = r2;  // warm 1
            }
            m16 = m10;  // warm 1
        }
        m38 = m16;  // warm 1
    } else {
        u64 r9 = Fn_7100AC203C(a2);
        u64 m32;
        if (r9 == 0) {
            m32 = r9;
        } else {
            u32 v6 = At<u32>(r9, 0xC);
            u64 r10 = Fn_7100AC20C4(At<u64>(a1, 0x8), (u64)v6);
            u32 v8 = At<u32>(r9, 0x14);
            At<u8>(a3, 0x21) = (u8)(v8 != 0);
            u64 m29;
            if ((u64)(r10 & 0xFF00000000ull) == 0) {
                m29 = r10;
            } else {
                u64 r11 = Fn_7100AC2064(a1, r10);
                ConstructString(loc8, r11, 0xFFFFFFFFFFFFFFFF);
                Fn_7100AC2190(loc8);
                u64 r14 = Fn_String_aSERKS_((u8*)a3 + 0x8, loc8);
                At<u8>(a3, 0x20) = 1;
                At<u32>(a3, 0) = self->mUnk18;
                u8* v10 = At<u8*>(loc8, 0x8);
                u64 m27;
                if (v10 != 0) {
                    u32 t6 = __atomic_fetch_sub(&At<u32>(v10, 0x8), 1, __ATOMIC_ACQ_REL);  // warm 1
                    u32 m24 = (u32)(t6 != 1);  // warm 1
                    u64 m25;  // warm 1
                    if (m24 != 0) {  // warm 1
                        m25 = r14;  // warm 1
                    } else {
                        u64 r15 = Free(At<u64>(loc8, 0x8));  // warm 1
                        m25 = r15;  // warm 1
                    }
                    m27 = m25;  // warm 1
                } else {
                    m27 = r14;
                }
                m29 = m27;
            }
            m32 = m29;
        }
        m38 = m32;
    }
    return m38;
}
