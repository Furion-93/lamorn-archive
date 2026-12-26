// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 gRefValueBaseVtbl[] __asm__("g_7101776380");
extern u8 gRefValueVtbl[] __asm__("g_71017763C0");
void Fn_OptKeyRefRecord28AB80_aSERKS_(u64, u64) __asm__("_ZN21OptKeyRefRecord28AB80aSERKS_");
u64 Fn_OptRefValue15CDC0_aSERKS_(u64, void*) __asm__("_ZN17OptRefValue15CDC0aSERKS_");
u64 SwapOptRefValue8E9D20(u64, u64) __asm__("_Z21SwapOptRefValue8E9D20P17OptRefValue15CDC0S0_");

struct Obj8EB800 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

void Init8EB800(Obj8EB800* self, u8* a1, u8* a2);

// 0x71008EB800
void Init8EB800(Obj8EB800* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x40];
    u64 v0 = At<u64>(a1, 0);
    u8* v1 = (u8*)self->mUnk00;
    u32 v2 = (u32)At<u16>((void*)v0, 0);
    u32 v3 = (u32)At<u16>(v1, 0);
    u32 m2;
    if (v2 != v3) {
        m2 = (u32)(v2 >= v3);
    } else {
        u32 v4 = (u32)At<u8>((void*)v0, 0x2);
        u32 t0 = (u32)(v4 & 1);
        u32 v5 = (u32)At<u8>(v1, 0x2);
        u32 t1 = (u32)(v5 & 1);
        m2 = (u32)(t0 >= t1);
    }
    u64 m5;
    u64 m3;
    if (m2 != 0) {
        m5 = v0;
        m3 = (u64)self;
    } else {
        u32 v6 = At<u32>(v1, 0);
        u32 v7 = At<u32>((void*)v0, 0);
        At<u32>(v1, 0) = v7;
        At<u32>((void*)v0, 0) = v6;
        u64 v8 = self->mUnk08;
        u64 v9 = At<u64>(a1, 0x8);
        u64 r0 = SwapOptRefValue8E9D20(v8, v9);
        m5 = At<u64>(a1, 0);
        m3 = r0;
    }
    u64 v11 = At<u64>(a2, 0);
    u32 v12 = (u32)At<u16>((void*)m5, 0);
    u32 v13 = (u32)At<u16>((void*)v11, 0);
    u32 m8;
    if (v13 != v12) {
        m8 = (u32)(v13 >= v12);
    } else {
        u32 t2 = (u32)(((u32)At<u8>((void*)v11, 0x2)) & 1);
        u32 v15 = (u32)At<u8>((void*)m5, 0x2);
        u32 t3 = (u32)(v15 & 1);
        m8 = (u32)(t2 >= t3);
    }
    if (m8 == 0) {
        u32 v16 = At<u32>((void*)v11, 0);
        At<u32>(frame, 0x8) = v16;
        u8* v17 = At<u8*>(a2, 0x8);
        At<u8>(frame, 0x38) = (u8)((u32)At<u8>(v17, 0x28));
        u32 v19 = (u32)At<u8>(v17, 0x28);
        u64 m12;
        u64 m13;
        if (v19 == 0) {
            m12 = m5;
            m13 = v11;
        } else {
            At<void*>(frame, 0x10) = gRefValueBaseVtbl;
            u64 v20 = At<u64>(v17, 0x8);
            At<u64>(frame, 0x18) = v20;
            u64 v21 = At<u64>(v17, 0x10);
            At<u64>(frame, 0x20) = v21;
            bool again;
#pragma nounroll
            do {  // warm
                u32 t4 = __atomic_load_n((u32*)((u8*)v21 + 0x8), __ATOMIC_ACQUIRE);  // warm
                u32 t5 = (u32)(t4 + 1);  // warm
                u32 t6 = t4;  // warm
                u32 t7 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v21 + 0x8), &t6, t5, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);  // warm
                again = t7 != 0;  // warm
            } while (again);  // warm
            u64 v22 = At<u64>(v17, 0x18);
            At<void*>(frame, 0x10) = gRefValueVtbl;
            u64 v23 = At<u64>(a2, 0);
            At<u64>(frame, 0x28) = v22;
            u32 v24 = At<u32>(v17, 0x20);
            At<u32>(frame, 0x30) = v24;
            u64 v25 = At<u64>(a1, 0);
            m12 = v25;
            m13 = v23;
        }
        At<u32>((void*)m13, 0) = At<u32>((void*)m12, 0);
        u64 v27 = At<u64>(a1, 0x8);
        u64 v28 = At<u64>(a2, 0x8);
        Fn_OptKeyRefRecord28AB80_aSERKS_(v28, v27);
        u8* v29 = (u8*)self->mUnk00;
        u32 v30 = (u32)At<u16>(frame, 0x8);
        u32 v31 = (u32)At<u16>(v29, 0);
        u32 m16;
        if (v30 == v31) {
            u32 v32 = (u32)At<u8>(frame, 0xA);
            u32 t8 = (u32)(v32 & 1);
            u32 v33 = (u32)At<u8>(v29, 0x2);
            u32 t9 = (u32)(v33 & 1);
            m16 = (u32)(t8 >= t9);
        } else {
            m16 = (u32)(v30 >= v31);
        }
        u64 m20;
        void* m19;
        if (m16 != 0) {
            m20 = At<u64>(a1, 0);
            m19 = (u8*)a1 + 0x8;
        } else {
            u8* v35 = At<u8*>(a1, 0);
            u32 v36 = At<u32>(v29, 0);
            At<u32>(v35, 0) = v36;
            u64 v37 = self->mUnk08;
            Fn_OptKeyRefRecord28AB80_aSERKS_(At<u64>(a1, 0x8), v37);
            u64 v39 = self->mUnk00;
            m20 = v39;
            m19 = (u8*)self + 0x8;
        }
        u32 v40 = At<u32>(frame, 0x8);
        At<u32>((void*)m20, 0) = v40;
        u64 v41 = At<u64>((void*)m19, 0);
        u64 r3 = Fn_OptRefValue15CDC0_aSERKS_(v41, (frame + 0x10));
        u32 v42 = (u32)At<u8>(frame, 0x38);
        if (v42 != 0) {
            u8* v43 = At<u8*>(frame, 0x10);
            u64 v44 = At<u64>(v43, 0);
            u64 r4 = ((u64 (*)(void*))v44)((frame + 0x10));
        }
    }

}
