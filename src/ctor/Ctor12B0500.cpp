// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Result Fn_71012AB63C(u64) __asm__("Fn_71012AB63C");

struct Obj12B0500 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x8];
    u64 mUnk28;  // 0x28
    u8 mPad30[0x8];
    u64 mUnk38;  // 0x38
    u8 mPad40[0x8];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x8];
    u64 mUnk58;  // 0x58
    u8 mPad60[0x8];
    f32 mUnk68;  // 0x68
    f32 mUnk6C;  // 0x6C
    f32 mUnk70;  // 0x70
    f32 mUnk74;  // 0x74
    f32 mUnk78;  // 0x78
    f32 mUnk7C;  // 0x7C
    f32 mUnk80;  // 0x80
    f32 mUnk84;  // 0x84
    f32 mUnk88;  // 0x88
    f32 mUnk8C;  // 0x8C
    f32 mUnk90;  // 0x90
    f32 mUnk94;  // 0x94
    f32 mUnk98;  // 0x98
    f32 mUnk9C;  // 0x9C
    f32 mUnkA0;  // 0xA0
    f32 mUnkA4;  // 0xA4
    f32 mUnkA8;  // 0xA8
    f32 mUnkAC;  // 0xAC
    f32 mUnkB0;  // 0xB0
    f32 mUnkB4;  // 0xB4
    f32 mUnkB8;  // 0xB8
    u8 mUnkBC;  // 0xBC
    u8 mUnkBD;  // 0xBD
};

f32 Fn_71012B0500(Obj12B0500* self, u8* a1) __asm__("Fn_71012B0500");

// 0x71012B0500
f32 Fn_71012B0500(Obj12B0500* self, u8* a1) {
    alignas(16) u8 frame[0x60];
    u64 v0 = self->mUnk08;
    u64 v1 = (u64)Got_7101822E08;
    u64 m12;
    u64 m11;
    u64 m8;
    if (v0 == 0) {
        m12 = 0x0;  // cold
        m11 = v1;  // cold
        m8 = (u64)(u64)self;  // cold
    } else {
        new ((frame + 0x50)) Result(Fn_71012AB63C(v0));
        u64 v2 = At<u64>(frame, 0x50);
        u64 v3 = At<u64>(frame, 0x58);
        At<u64>(frame, 0x50) = 0x0;
        At<u64>(frame, 0x58) = v1;
        m12 = v2;
        m11 = v3;
        m8 = 0x0;
    }
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v4 = At<u64>(a1, 0x8);
    u64 m55;
    u64 m51;
    if (v4 == m12) {
        m55 = m11;
        m51 = m8;
    } else {
        u64 v5 = At<u64>(a1, 0x10);
        u32 m21;
        u32 t5 = __atomic_sub_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m21 = t5;
        u64 m30;
        if ((s32)m21 > (s32)0x0u) {
            m30 = m8;
        } else {
            u64 v6 = At<u64>(a1, 0x10);
            u64 v7 = At<u64>((void*)v6, 0x0);
            u64 v8 = At<u64>((void*)v7, 0x8);
            u64 r1 = ((u64 (*)(u64))v8)(v6);
            m30 = r1;
        }
        At<u64>(a1, 0x8) = m12;
        At<u64>(a1, 0x10) = m11;
        __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m55 = v1;
        m51 = m30;
    }
    u32 m64;
    u32 t13 = __atomic_sub_fetch((u32*)((u8*)m55 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m64 = t13;
    u64 m73;
    if ((s32)m64 > (s32)0x0u) {
        m73 = m51;
    } else {
        u64 v9 = At<u64>((void*)m55, 0x0);
        u64 v10 = At<u64>((void*)v9, 0x8);
        u64 r2 = ((u64 (*)(u64))v10)(m55);
        m73 = r2;
    }
    u64 m113;
    if (v0 == 0) {
        m113 = m73;
    } else {
        u64 v11 = At<u64>(frame, 0x58);
        u32 m85;
        u32 t17 = __atomic_sub_fetch((u32*)((u8*)v11 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m85 = t17;
        u64 m94;
        if ((s32)m85 <= (s32)0x0u) {
            u64 v12 = At<u64>(frame, 0x58);  // cold
            u64 v13 = At<u64>((void*)v12, 0x0);  // cold
            u64 v14 = At<u64>((void*)v13, 0x8);  // cold
            u64 r3 = ((u64 (*)(u64))v14)(v12);  // cold
            m94 = r3;  // cold
        } else {
            m94 = m73;
        }
        m113 = m94;
    }
    u64 v15 = self->mUnk18;
    u64 v16 = (u64)Got_7101822E08;
    u64 m137;
    u64 m136;
    u64 m132;
    if (v15 == 0) {
        m137 = 0x0;  // cold
        m136 = v16;  // cold
        m132 = m113;  // cold
    } else {
        new ((frame + 0x40)) Result(Fn_71012AB63C(v15));
        u64 v17 = At<u64>(frame, 0x40);
        u64 v18 = At<u64>(frame, 0x48);
        At<u64>(frame, 0x40) = 0x0;
        At<u64>(frame, 0x48) = v16;
        m137 = v17;
        m136 = v18;
        m132 = 0x0;
    }
    __atomic_add_fetch((u32*)((u8*)v16 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v19 = At<u64>(a1, 0x18);
    u64 m182;
    u64 m178;
    if (v19 == m137) {
        m182 = m136;
        m178 = m132;
    } else {
        u64 v20 = At<u64>(a1, 0x20);
        u32 m148;
        u32 t25 = __atomic_sub_fetch((u32*)((u8*)v20 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m148 = t25;
        u64 m157;
        if ((s32)m148 > (s32)0x0u) {
            m157 = m132;
        } else {
            u64 v21 = At<u64>(a1, 0x20);
            u64 v22 = At<u64>((void*)v21, 0x0);
            u64 v23 = At<u64>((void*)v22, 0x8);
            u64 r5 = ((u64 (*)(u64))v23)(v21);
            m157 = r5;
        }
        At<u64>(a1, 0x18) = m137;
        At<u64>(a1, 0x20) = m136;
        __atomic_add_fetch((u32*)((u8*)v16 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m182 = v16;
        m178 = m157;
    }
    u32 m191;
    u32 t33 = __atomic_sub_fetch((u32*)((u8*)m182 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m191 = t33;
    u64 m200;
    if ((s32)m191 > (s32)0x0u) {
        m200 = m178;
    } else {
        u64 v24 = At<u64>((void*)m182, 0x0);
        u64 v25 = At<u64>((void*)v24, 0x8);
        u64 r6 = ((u64 (*)(u64))v25)(m182);
        m200 = r6;
    }
    u64 m240;
    if (v15 == 0) {
        m240 = m200;
    } else {
        u64 v26 = At<u64>(frame, 0x48);
        u32 m212;
        u32 t37 = __atomic_sub_fetch((u32*)((u8*)v26 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m212 = t37;
        u64 m221;
        if ((s32)m212 <= (s32)0x0u) {
            u64 v27 = At<u64>(frame, 0x48);  // cold
            u64 v28 = At<u64>((void*)v27, 0x0);  // cold
            u64 v29 = At<u64>((void*)v28, 0x8);  // cold
            u64 r7 = ((u64 (*)(u64))v29)(v27);  // cold
            m221 = r7;  // cold
        } else {
            m221 = m200;
        }
        m240 = m221;
    }
    u64 v30 = self->mUnk28;
    u64 v31 = (u64)Got_7101822E08;
    u64 m264;
    u64 m263;
    u64 m259;
    if (v30 == 0) {
        m264 = 0x0;  // cold
        m263 = v31;  // cold
        m259 = m240;  // cold
    } else {
        new ((frame + 0x30)) Result(Fn_71012AB63C(v30));
        u64 v32 = At<u64>(frame, 0x30);
        u64 v33 = At<u64>(frame, 0x38);
        At<u64>(frame, 0x30) = 0x0;
        At<u64>(frame, 0x38) = v31;
        m264 = v32;
        m263 = v33;
        m259 = 0x0;
    }
    __atomic_add_fetch((u32*)((u8*)v31 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v34 = At<u64>(a1, 0x28);
    u64 m309;
    u64 m305;
    if (v34 == m264) {
        m309 = m263;
        m305 = m259;
    } else {
        u64 v35 = At<u64>(a1, 0x30);
        u32 m275;
        u32 t45 = __atomic_sub_fetch((u32*)((u8*)v35 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m275 = t45;
        u64 m284;
        if ((s32)m275 > (s32)0x0u) {
            m284 = m259;
        } else {
            u64 v36 = At<u64>(a1, 0x30);
            u64 v37 = At<u64>((void*)v36, 0x0);
            u64 v38 = At<u64>((void*)v37, 0x8);
            u64 r9 = ((u64 (*)(u64))v38)(v36);
            m284 = r9;
        }
        At<u64>(a1, 0x28) = m264;
        At<u64>(a1, 0x30) = m263;
        __atomic_add_fetch((u32*)((u8*)v31 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m309 = v31;
        m305 = m284;
    }
    u32 m318;
    u32 t53 = __atomic_sub_fetch((u32*)((u8*)m309 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m318 = t53;
    u64 m327;
    if ((s32)m318 > (s32)0x0u) {
        m327 = m305;
    } else {
        u64 v39 = At<u64>((void*)m309, 0x0);
        u64 v40 = At<u64>((void*)v39, 0x8);
        u64 r10 = ((u64 (*)(u64))v40)(m309);
        m327 = r10;
    }
    u64 m367;
    if (v30 == 0) {
        m367 = m327;
    } else {
        u64 v41 = At<u64>(frame, 0x38);
        u32 m339;
        u32 t57 = __atomic_sub_fetch((u32*)((u8*)v41 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m339 = t57;
        u64 m348;
        if ((s32)m339 <= (s32)0x0u) {
            u64 v42 = At<u64>(frame, 0x38);  // cold
            u64 v43 = At<u64>((void*)v42, 0x0);  // cold
            u64 v44 = At<u64>((void*)v43, 0x8);  // cold
            u64 r11 = ((u64 (*)(u64))v44)(v42);  // cold
            m348 = r11;  // cold
        } else {
            m348 = m327;
        }
        m367 = m348;
    }
    u64 v45 = self->mUnk38;
    u64 v46 = (u64)Got_7101822E08;
    u64 m391;
    u64 m390;
    u64 m386;
    if (v45 == 0) {
        m391 = 0x0;  // cold
        m390 = v46;  // cold
        m386 = m367;  // cold
    } else {
        new ((frame + 0x20)) Result(Fn_71012AB63C(v45));
        u64 v47 = At<u64>(frame, 0x20);
        u64 v48 = At<u64>(frame, 0x28);
        At<u64>(frame, 0x20) = 0x0;
        At<u64>(frame, 0x28) = v46;
        m391 = v47;
        m390 = v48;
        m386 = 0x0;
    }
    __atomic_add_fetch((u32*)((u8*)v46 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v49 = At<u64>(a1, 0x38);
    u64 m436;
    u64 m432;
    if (v49 == m391) {
        m436 = m390;
        m432 = m386;
    } else {
        u64 v50 = At<u64>(a1, 0x40);
        u32 m402;
        u32 t65 = __atomic_sub_fetch((u32*)((u8*)v50 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m402 = t65;
        u64 m411;
        if ((s32)m402 > (s32)0x0u) {
            m411 = m386;
        } else {
            u64 v51 = At<u64>(a1, 0x40);
            u64 v52 = At<u64>((void*)v51, 0x0);
            u64 v53 = At<u64>((void*)v52, 0x8);
            u64 r13 = ((u64 (*)(u64))v53)(v51);
            m411 = r13;
        }
        At<u64>(a1, 0x38) = m391;
        At<u64>(a1, 0x40) = m390;
        __atomic_add_fetch((u32*)((u8*)v46 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m436 = v46;
        m432 = m411;
    }
    u32 m445;
    u32 t73 = __atomic_sub_fetch((u32*)((u8*)m436 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m445 = t73;
    u64 m454;
    if ((s32)m445 > (s32)0x0u) {
        m454 = m432;
    } else {
        u64 v54 = At<u64>((void*)m436, 0x0);
        u64 v55 = At<u64>((void*)v54, 0x8);
        u64 r14 = ((u64 (*)(u64))v55)(m436);
        m454 = r14;
    }
    u64 m494;
    if (v45 == 0) {
        m494 = m454;
    } else {
        u64 v56 = At<u64>(frame, 0x28);
        u32 m466;
        u32 t77 = __atomic_sub_fetch((u32*)((u8*)v56 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m466 = t77;
        u64 m475;
        if ((s32)m466 <= (s32)0x0u) {
            u64 v57 = At<u64>(frame, 0x28);  // cold
            u64 v58 = At<u64>((void*)v57, 0x0);  // cold
            u64 v59 = At<u64>((void*)v58, 0x8);  // cold
            u64 r15 = ((u64 (*)(u64))v59)(v57);  // cold
            m475 = r15;  // cold
        } else {
            m475 = m454;
        }
        m494 = m475;
    }
    u64 v60 = self->mUnk48;
    u64 v61 = (u64)Got_7101822E08;
    u64 m518;
    u64 m517;
    u64 m513;
    if (v60 == 0) {
        m518 = 0x0;  // cold
        m517 = v61;  // cold
        m513 = m494;  // cold
    } else {
        u64 v62 = At<u64>((void*)v60, 0x0);
        u64 v63 = At<u64>((void*)v62, 0x20);
        new ((frame + 0x10)) Result(((Result (*)(u64))v63)(v60));
        u64 v64 = At<u64>(frame, 0x10);
        u64 v65 = At<u64>(frame, 0x18);
        At<u64>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = v61;
        m518 = v64;
        m517 = v65;
        m513 = 0x0;
    }
    __atomic_add_fetch((u32*)((u8*)v61 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v66 = At<u64>(a1, 0x48);
    u64 m563;
    u64 m559;
    if (v66 == m518) {
        m563 = m517;
        m559 = m513;
    } else {
        u64 v67 = At<u64>(a1, 0x50);
        u32 m529;
        u32 t85 = __atomic_sub_fetch((u32*)((u8*)v67 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m529 = t85;
        u64 m538;
        if ((s32)m529 > (s32)0x0u) {
            m538 = m513;
        } else {
            u64 v68 = At<u64>(a1, 0x50);
            u64 v69 = At<u64>((void*)v68, 0x0);
            u64 v70 = At<u64>((void*)v69, 0x8);
            u64 r17 = ((u64 (*)(u64))v70)(v68);
            m538 = r17;
        }
        At<u64>(a1, 0x48) = m518;
        At<u64>(a1, 0x50) = m517;
        __atomic_add_fetch((u32*)((u8*)v61 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m563 = v61;
        m559 = m538;
    }
    u32 m572;
    u32 t93 = __atomic_sub_fetch((u32*)((u8*)m563 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m572 = t93;
    u64 m581;
    if ((s32)m572 <= (s32)0x0u) {
        u64 v71 = At<u64>((void*)m563, 0x0);  // cold
        u64 v72 = At<u64>((void*)v71, 0x8);  // cold
        u64 r18 = ((u64 (*)(u64))v72)(m563);  // cold
        m581 = r18;  // cold
    } else {
        m581 = m559;
    }
    u64 m621;
    if (v60 == 0) {
        m621 = m581;
    } else {
        u64 v73 = At<u64>(frame, 0x18);
        u32 m593;
        u32 t97 = __atomic_sub_fetch((u32*)((u8*)v73 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m593 = t97;
        u64 m602;
        if ((s32)m593 <= (s32)0x0u) {
            u64 v74 = At<u64>(frame, 0x18);  // cold
            u64 v75 = At<u64>((void*)v74, 0x0);  // cold
            u64 v76 = At<u64>((void*)v75, 0x8);  // cold
            u64 r19 = ((u64 (*)(u64))v76)(v74);  // cold
            m602 = r19;  // cold
        } else {
            m602 = m581;
        }
        m621 = m602;
    }
    u64 v77 = self->mUnk58;
    u64 v78 = (u64)Got_7101822E08;
    u64 m645;
    u64 m644;
    u64 m640;
    if (v77 == 0) {
        m645 = 0x0;  // cold
        m644 = v78;  // cold
        m640 = m621;  // cold
    } else {
        u64 v79 = At<u64>((void*)v77, 0x0);
        u64 v80 = At<u64>((void*)v79, 0x20);
        new ((frame + 0x0)) Result(((Result (*)(u64))v80)(v77));
        u64 v81 = At<u64>(frame, 0x0);
        u64 v82 = At<u64>(frame, 0x8);
        At<u64>(frame, 0x0) = 0x0;
        At<u64>(frame, 0x8) = v78;
        m645 = v81;
        m644 = v82;
        m640 = 0x0;
    }
    __atomic_add_fetch((u32*)((u8*)v78 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v83 = At<u64>(a1, 0x58);
    u64 m690;
    u64 m686;
    if (v83 == m645) {
        m690 = m644;
        m686 = m640;
    } else {
        u64 v84 = At<u64>(a1, 0x60);
        u32 m656;
        u32 t105 = __atomic_sub_fetch((u32*)((u8*)v84 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m656 = t105;
        u64 m665;
        if ((s32)m656 > (s32)0x0u) {
            m665 = m640;
        } else {
            u64 v85 = At<u64>(a1, 0x60);
            u64 v86 = At<u64>((void*)v85, 0x0);
            u64 v87 = At<u64>((void*)v86, 0x8);
            u64 r21 = ((u64 (*)(u64))v87)(v85);
            m665 = r21;
        }
        At<u64>(a1, 0x58) = m645;
        At<u64>(a1, 0x60) = m644;
        __atomic_add_fetch((u32*)((u8*)v78 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m690 = v78;
        m686 = m665;
    }
    u32 m699;
    u32 t113 = __atomic_sub_fetch((u32*)((u8*)m690 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m699 = t113;
    u64 m708;
    if ((s32)m699 <= (s32)0x0u) {
        u64 v88 = At<u64>((void*)m690, 0x0);  // cold
        u64 v89 = At<u64>((void*)v88, 0x8);  // cold
        u64 r22 = ((u64 (*)(u64))v89)(m690);  // cold
        m708 = r22;  // cold
    } else {
        m708 = m686;
    }
    u64 m748;
    if (v77 == 0) {
        m748 = m708;
    } else {
        u64 v90 = At<u64>(frame, 0x8);
        u32 m720;
        u32 t117 = __atomic_sub_fetch((u32*)((u8*)v90 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m720 = t117;
        u64 m729;
        if ((s32)m720 <= (s32)0x0u) {
            u64 v91 = At<u64>(frame, 0x8);  // cold
            u64 v92 = At<u64>((void*)v91, 0x0);  // cold
            u64 v93 = At<u64>((void*)v92, 0x8);  // cold
            u64 r23 = ((u64 (*)(u64))v93)(v91);  // cold
            m729 = r23;  // cold
        } else {
            m729 = m708;
        }
        m748 = m729;
    }
    f32 v94 = self->mUnk68;
    At<f32>(a1, 0x68) = v94;
    f32 v95 = self->mUnk6C;
    At<f32>(a1, 0x6C) = v95;
    f32 v96 = self->mUnk70;
    At<f32>(a1, 0x70) = v96;
    f32 v97 = self->mUnk74;
    At<f32>(a1, 0x74) = v97;
    f32 v98 = self->mUnk78;
    At<f32>(a1, 0x78) = v98;
    f32 v99 = self->mUnk7C;
    At<f32>(a1, 0x7C) = v99;
    f32 v100 = self->mUnk80;
    At<f32>(a1, 0x80) = v100;
    f32 v101 = self->mUnk84;
    At<f32>(a1, 0x84) = v101;
    f32 v102 = self->mUnk88;
    At<f32>(a1, 0x88) = v102;
    f32 v103 = self->mUnk8C;
    At<f32>(a1, 0x8C) = v103;
    f32 v104 = self->mUnk90;
    At<f32>(a1, 0x90) = v104;
    f32 v105 = self->mUnk94;
    At<f32>(a1, 0x94) = v105;
    f32 v106 = self->mUnk98;
    At<f32>(a1, 0x98) = v106;
    f32 v107 = self->mUnk9C;
    At<f32>(a1, 0x9C) = v107;
    f32 v108 = self->mUnkA0;
    At<f32>(a1, 0xA0) = v108;
    f32 v109 = self->mUnkA4;
    At<f32>(a1, 0xA4) = v109;
    f32 v110 = self->mUnkA8;
    At<f32>(a1, 0xA8) = v110;
    f32 v111 = self->mUnkAC;
    At<f32>(a1, 0xAC) = v111;
    f32 v112 = self->mUnkB0;
    At<f32>(a1, 0xB0) = v112;
    f32 v113 = self->mUnkB4;
    At<f32>(a1, 0xB4) = v113;
    f32 v114 = self->mUnkB8;
    At<f32>(a1, 0xB8) = v114;
    u32 v115 = (u32)self->mUnkBC;
    At<u8>(a1, 0xBC) = (u8)v115;
    u32 v116 = (u32)self->mUnkBD;
    At<u8>(a1, 0xBD) = (u8)v116;
    return v114;
}
