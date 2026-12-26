// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj1103C88 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
};

void Init1103C88(Obj1103C88* self, u8* a1, u8* a2);

// 0x7101103C88
void Init1103C88(Obj1103C88* self, u8* a1, u8* a2) {
    u64 v0 = self->mUnk08;
    u32 v1 = At<u8>(v0, 0xB);
    u64 m2;
    void* m0;
    void* m1;
    if (v1 != 0) {
        u8* t0 = (u8*)((u64)(a1) + 0x6F02C8ull);
        u8* v2 = At<u8*>(t0, 0);
        u8* t1 = (u8*)((u64)(v2) + 0xAEE74ull);
        u32 v3 = At<u32>(t1, 0);
        u32 v4 = At<u32>(a2, 0x4C);
        At<u32>(a2, 0x4C) = v4 | v3;
        u64 v5 = self->mUnk08;
        m2 = v5;
        m0 = a1;
        m1 = a2;
    } else {
        m2 = v0;
        m0 = a1;
        m1 = a2;
    }
    u32 v6 = At<u8>(m2, 0xA);
    u64 m4;
    if (v6 != 0) {
        u8* t3 = (u8*)((u64)((u8*)m0) + 0x6F02C8ull);
        u8* v7 = At<u8*>(t3, 0);
        u8* t4 = (u8*)((u64)(v7) + 0xAEE5Cull);
        u32 v8 = At<u32>(t4, 0);
        u32 v9 = At<u32>(m1, 0x4C);
        At<u32>(m1, 0x4C) = v9 | v8;
        u64 v10 = self->mUnk08;
        m4 = v10;
    } else {
        m4 = m2;
    }
    u32 v11 = At<u8>(m4, 0x8);
    u64 m6;
    if (v11 != 0) {
        u8* t6 = (u8*)((u64)((u8*)m0) + 0x6F02C8ull);
        u8* v12 = At<u8*>(t6, 0);
        u8* t7 = (u8*)((u64)(v12) + 0xAEE6Cull);
        u32 v13 = At<u32>(t7, 0);
        u32 v14 = At<u32>(m1, 0x4C);
        At<u32>(m1, 0x4C) = v14 | v13;
        u64 v15 = self->mUnk08;
        m6 = v15;
    } else {
        m6 = m4;
    }
    u32 v16 = At<u8>(m6, 0xD);
    u64 m8;
    if (v16 != 0) {
        u8* t9 = (u8*)((u64)((u8*)m0) + 0x6F02C8ull);
        u8* v17 = At<u8*>(t9, 0);
        u8* t10 = (u8*)((u64)(v17) + 0xAEE60ull);
        u32 v18 = At<u32>(t10, 0);
        u32 v19 = At<u32>(m1, 0x4C);
        At<u32>(m1, 0x4C) = v19 | v18;
        u64 v20 = self->mUnk08;
        m8 = v20;
    } else {
        m8 = m6;
    }
    u32 v21 = At<u8>(m8, 0xC);
    u64 m10;
    if (v21 != 0) {
        u8* t12 = (u8*)((u64)((u8*)m0) + 0x6F02C8ull);
        u8* v22 = At<u8*>(t12, 0);
        u8* t13 = (u8*)((u64)(v22) + 0xAEE70ull);
        u32 v23 = At<u32>(t13, 0);
        u32 v24 = At<u32>(m1, 0x4C);
        At<u32>(m1, 0x4C) = v24 | v23;
        u64 v25 = self->mUnk08;
        m10 = v25;
    } else {
        m10 = m8;
    }
    u32 v26 = At<u8>(m10, 0x9);
    u64 m12;
    if (v26 == 0) {
        m12 = m10;
    } else {
        u8* t15 = (u8*)((u64)((u8*)m0) + 0x6F02C8ull);
        u8* v27 = At<u8*>(t15, 0);
        u8* t16 = (u8*)((u64)(v27) + 0xAEE78ull);
        u32 v28 = At<u32>(t16, 0);
        u32 v29 = At<u32>(m1, 0x4C);
        At<u32>(m1, 0x4C) = v29 | v28;
        u64 v30 = self->mUnk08;
        m12 = v30;
    }
    u32 v31 = At<u8>(m12, 0xE);
    if (v31 != 0) {
        u8* t18 = (u8*)((u64)((u8*)m0) + 0x6F02C8ull);
        u8* v32 = At<u8*>(t18, 0);
        u8* t19 = (u8*)((u64)(v32) + 0xAEE7Cull);
        u32 v33 = At<u32>(t19, 0);
        u32 v34 = At<u32>(m1, 0x4C);
        At<u32>(m1, 0x4C) = v34 | v33;
    }
}
