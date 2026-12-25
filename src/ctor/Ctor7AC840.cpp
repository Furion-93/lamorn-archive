// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj7AC840 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

void Init7AC840(Obj7AC840* self, u8* a1, u8* a2);

// 0x71007AC840
void Init7AC840(Obj7AC840* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x60];
    u64 v0 = At<u64>(a1, 0x0);
    u64 v1 = self->mUnk00;
    u32 v2 = At<u32>((void*)v0, 0x0);
    u32 v3 = At<u32>((void*)v1, 0x0);
    u32 m3;
    u64 m0;
    if (v2 >= v3) {
        m3 = v2;
        m0 = v0;
    } else {
        u64 v4 = At<u64>((void*)v1, 0x0);
        u64 v5 = At<u64>((void*)v1, 0x8);
        u32 v6 = At<u32>((void*)v1, 0x10);
        u32 v7 = At<u32>((void*)v0, 0x10);
        u64 v8 = At<u64>((void*)v0, 0x0);
        u64 v9 = At<u64>((void*)v0, 0x8);
        At<u64>((void*)v1, 0x0) = v8;
        At<u64>((void*)v1, 0x8) = v9;
        At<u32>((void*)v1, 0x10) = v7;
        At<u32>((void*)v0, 0x10) = v6;
        At<u64>((void*)v0, 0x0) = v4;
        At<u64>((void*)v0, 0x8) = v5;
        u64 v10 = self->mUnk08;
        u64 v11 = At<u64>(a1, 0x8);
        u32 v12 = At<u32>((void*)v10, 0x10);
        u64 v13 = At<u64>((void*)v10, 0x0);
        u64 v14 = At<u64>((void*)v10, 0x8);
        u32 v15 = At<u32>((void*)v11, 0x10);
        u64 v16 = At<u64>((void*)v11, 0x0);
        u64 v17 = At<u64>((void*)v11, 0x8);
        At<u32>((void*)v10, 0x10) = v15;
        At<u64>((void*)v10, 0x0) = v16;
        At<u64>((void*)v10, 0x8) = v17;
        At<u32>((void*)v11, 0x10) = v12;
        At<u64>((void*)v11, 0x0) = v13;
        At<u64>((void*)v11, 0x8) = v14;
        u64 v18 = At<u64>(a1, 0x0);
        u32 v19 = At<u32>((void*)v18, 0x0);
        m3 = v19;
        m0 = v18;
    }
    u64 v20 = At<u64>(a2, 0x0);
    u32 v21 = At<u32>((void*)v20, 0x0);
    if (!(v21 >= m3)) {
        u64 v22 = At<u64>((void*)v20, 0x4);
        u64 v23 = At<u64>((void*)v20, 0xC);
        At<u64>(frame, 0x8) = v22;
        At<u64>(frame, 0x10) = v23;
        u64 v24 = At<u64>(a2, 0x8);
        u64 v25 = At<u64>((void*)v24, 0x0);
        u64 v26 = At<u64>((void*)v24, 0x8);
        u32 v27 = At<u32>((void*)v24, 0x10);
        At<u64>(frame, 0x18) = v25;
        At<u64>(frame, 0x20) = v26;
        u32 v28 = At<u32>((void*)m0, 0x10);
        u64 v29 = At<u64>((void*)m0, 0x0);
        u64 v30 = At<u64>((void*)m0, 0x8);
        At<u32>(frame, 0x28) = v27;
        At<u64>((void*)v20, 0x0) = v29;
        At<u64>((void*)v20, 0x8) = v30;
        At<u32>((void*)v20, 0x10) = v28;
        u64 v31 = At<u64>(a1, 0x8);
        u64 v32 = At<u64>(a2, 0x8);
        u32 v33 = At<u32>((void*)v31, 0x10);
        u64 v34 = At<u64>((void*)v31, 0x0);
        u64 v35 = At<u64>((void*)v31, 0x8);
        At<u32>((void*)v32, 0x10) = v33;
        At<u64>((void*)v32, 0x0) = v34;
        At<u64>((void*)v32, 0x8) = v35;
        u64 v36 = self->mUnk00;
        u64 v37 = At<u64>(a1, 0x0);
        u32 v38 = At<u32>((void*)v36, 0x0);
        u64 m5;
        void* m4;
        if (v21 >= v38) {
            m5 = v37;
            m4 = (u8*)a1 + 0x8;
        } else {
            u64 v39 = At<u64>((void*)v36, 0x0);
            u64 v40 = At<u64>((void*)v36, 0x8);
            u32 v41 = At<u32>((void*)v36, 0x10);
            At<u32>((void*)v37, 0x10) = v41;
            At<u64>((void*)v37, 0x0) = v39;
            At<u64>((void*)v37, 0x8) = v40;
            u64 v42 = self->mUnk08;
            u64 v43 = At<u64>(a1, 0x8);
            u64 v44 = At<u64>((void*)v42, 0x0);
            u64 v45 = At<u64>((void*)v42, 0x8);
            u32 v46 = At<u32>((void*)v42, 0x10);
            At<u32>((void*)v43, 0x10) = v46;
            At<u64>((void*)v43, 0x0) = v44;
            At<u64>((void*)v43, 0x8) = v45;
            u64 v47 = self->mUnk00;
            m5 = v47;
            m4 = (u8*)self + 0x8;
        }
        u64 v48 = At<u64>(frame, 0x8);
        u64 v49 = At<u64>(frame, 0x10);
        At<u32>((void*)m5, 0x0) = v21;
        At<u64>((void*)m5, 0x4) = v48;
        At<u64>((void*)m5, 0xC) = v49;
        u64 v50 = At<u64>((void*)m4, 0x0);
        u64 v51 = At<u64>(frame, 0x18);
        u64 v52 = At<u64>(frame, 0x20);
        At<u64>((void*)v50, 0x0) = v51;
        At<u64>((void*)v50, 0x8) = v52;
        u32 v53 = At<u32>(frame, 0x28);
        At<u32>((void*)v50, 0x10) = v53;
    }
}
