// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_7100244428[] __asm__("g_7100244428");
extern u8 kNoParam[] __asm__("g_71013CE3C0");
u64 Fn_71002447F8(void*, u64) __asm__("Fn_71002447F8");
u64 Fn_710058236C(void*) __asm__("Fn_710058236C");
Result Fn_710074EA38(void*, void*) __asm__("Fn_710074EA38") NOCAPTURE;
Result Fn_71008CD340(void*) __asm__("Fn_71008CD340") NOCAPTURE;
void Fn_71008D2828(void*, u64) __asm__("Fn_71008D2828");
void Free(u64) __asm__("_Z4FreePv");
void Fn_String_aSEOS_(u64, void*) __asm__("_ZN6StringaSEOS_") NOCAPTURE;

struct ObjCEE83C {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
};

u64 InitCEE83C(ObjCEE83C* self, u8* a1);

// 0x7100CEE83C
u64 InitCEE83C(ObjCEE83C* self, u8* a1) {
    alignas(8) u8 loc38[0x18];
    alignas(16) u8 loc0[0x38];
    u32 t0 = self->mUnk1C & 0xF8u;
    u8* r0 = (u8*)Fn_710058236C(a1);
    u8* v1 = (u8*)self->mUnk20;
    u8* t1 = (u8*)((u64)((v1 == 0) ? (u64)kNoParam : (u64)(v1 + 0x18)));
    u32 v2 = At<u32>(t1, 0);
    if (t0 != 0xD8u) {
        Fn_71008D2828(r0 + 0x170, (u64)v2);
        u64 v3 = self->mUnk38;
        if (v3 != 0) {
            self->mUnk38 = 0;
            u64 v5 = (u64)VtableEntry(v3, 0x8);
            return ((u64 (*)(u64, u64))v5)(v3, v5);
        } else {
            return v3;
        }
    } else {
        u64 r3 = Fn_71002447F8(r0 + 0x170, (u64)v2);
        u64 m13;
        if (r3 == 0) {
            m13 = r3;
        } else {
            new (loc0) Result(Fn_71008CD340(((u8*)self->mUnk30) + 0x8));
            Fn_String_aSEOS_(r3, loc0);
            u8* v7 = At<u8*>(loc0, 0x8);
            if (v7 != 0) {
                u32 m2;
                for (;;) {
                    u32 t2 = __atomic_load_n(&At<u32>(v7, 0x8), __ATOMIC_ACQUIRE);
                    u32 t3 = t2 - 1;
                    u32 t4 = t2;
                    u32 t5 = (u32)!__atomic_compare_exchange_n(&At<u32>(v7, 0x8), &t4, t3, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t5 == 0) {
                        m2 = (u32)(t2 != 1);
                        break;
                    }
                }
                if (m2 == 0) {
                    Free(At<u64>(loc0, 0x8));
                }
            }
            At<u32>(r3, 0x18) = At<u32>((u8*)self->mUnk30, 0x20);
            At<u64>(loc0, 0x10) = 0;
            At<u64>(loc0, 0x18) = 0;
            At<void*>(loc0, 0) = self;
            At<void*>(loc0, 0x8) = G_7100244428;
            new (loc38) Result(Fn_710074EA38(At<u8*>(a1, 0x30) + 0x48, loc0));
            u64 v12 = At<u64>(loc38, 0);
            At<u64>(loc38, 0) = 0;
            u64 v13 = self->mUnk38;
            u64 m11;
            if ((u8*)v13 == (u8*)v12) {
                m11 = v13;
            } else {
                self->mUnk38 = v12;
                u64 m9;
                if (v13 == 0) {
                    m9 = v13;
                } else {
                    ((void (*)(u64))VtableEntry(v13, 0x8))(v13);
                    u64 v16 = At<u64>(loc38, 0);
                    u64 m7;
                    if (v16 == 0) {
                        m7 = v16;
                    } else {
                        At<u64>(loc38, 0) = 0;
                        u64 r9 = ((u64 (*)(u64))VtableEntry(v16, 0x8))(v16);
                        m7 = r9;
                    }
                    m9 = m7;
                }
                m11 = m9;
            }
            m13 = m11;
        }
        return m13;
    }
}
