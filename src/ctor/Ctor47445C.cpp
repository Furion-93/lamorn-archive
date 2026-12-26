// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08

struct Obj47445C {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
};

void Init47445C(Obj47445C* self, u64 a1);

// 0x710047445C
void Init47445C(Obj47445C* self, u64 a1) {
    u64 v0 = self->mUnk18;
    u32 v1 = self->mUnk00;
    u64 t1 = (s64)((u64)a1 - v0) >> 4;
    u64 m4;
    if (t1 == (u64)(s32)v1) {
        m4 = v0;
    } else {
        u64 v2 = self->mUnk08;
        u64 t2 = (u64)(s32)v1;
        u64 t3 = v2 + t1 * 0x14ull;
        u8* t4 = (u8*)((u64)(v2 + (u64)(s64)(s32)(u32)t2 * (u64)(s64)(s32)0x14u));
        u32 m0;
        u64 m2;
        if (((u8*)(t3 + 0x14ull)) == t4) {
            m0 = v1;
            m2 = v0;
        } else {
            u8* t7 = (u8*)((u64)(v2 + (u64)(s64)(s32)(v1 - 1) * (u64)(s64)(s32)0x14u));
            u64 v3 = At<u64>(t7, 0);
            u64 v4 = At<u64>(t7, 0x8);
            At<u32>(t3, 0x10) = At<u32>(t7, 0x10);
            At<u64>(t3, 0) = v3;
            At<u64>(t3, 0x8) = v4;
            u32 v6 = self->mUnk00;
            u64 v7 = self->mUnk18;
            m0 = v6;
            m2 = v7;
        }
        self->mUnk00 = m0 - 1;
        m4 = m2;
    }
    u64 v8 = (u64)(s32)self->mUnk10;
    if (!((u8*)t1 == (u8*)v8)) {
        u64 t9 = (u64)&((Stride<16>*)(m4))[t1];
        u8* t10 = (u8*)(t9 + 0x10ull);
        u8* t11 = (u8*)((u64)&((Stride<16>*)(m4))[v8]);
        u64 m33;
        u64 m31;
        if (t10 == t11) {
            m33 = m4;
            m31 = v8;
        } else {
            u8* t13 = (u8*)((u64)&((Stride<16>*)(m4))[(u64)(s32)((u32)v8 - 1)]);  // count 400
            u8* v9 = At<u8*>(t9, 0);  // count 400
            u8* v10 = At<u8*>(t13, 0);  // count 400
            u64 m23;  // count 400
            u64 m21;  // count 400
            if (v9 == v10) {  // count 400
                m23 = m4;
                m21 = v8;
            } else {  // count 400
                if ((s32)DROP_REF_COUNT(At<u64>(t9, 0x8)) <= 0) {
                    u64 v12 = At<u64>(t9, 0x8);  // warm 10
                    ((u64 (*)(u64))VtableEntry(v12, 0x8))(v12);  // warm 10
                }
                u64 v15 = At<u64>(t13, 0);
                u64 v16 = At<u64>(t13, 0x8);
                u64 v17 = (u64)Got_7101822E08;
                At<u64>(t9, 0) = v15;
                At<u64>(t9, 0x8) = v16;
                At<u64>(t13, 0) = 0;
                At<u64>(t13, 0x8) = v17;
                ADD_REF_COUNT(v17);
                u64 v18 = self->mUnk18;
                u64 v19 = (u64)(s32)self->mUnk10;
                m23 = v18;
                m21 = v19;
            }
            m33 = m23;  // count 400
            m31 = m21;  // count 400
        }
        u8* t22 = (u8*)((u64)&((Stride<16>*)(m33))[m31]);
        if ((s32)DROP_REF_COUNT(At<u64>(t22, -8)) <= 0) {
            u64 v21 = At<u64>(t22, -8);  // cold
            ((u64 (*)(u64))VtableEntry(v21, 0x8))(v21);  // cold
        }
        u32 v24 = self->mUnk10;
        self->mUnk10 = v24 - 1;
    }

}
