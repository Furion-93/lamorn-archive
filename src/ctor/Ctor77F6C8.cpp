// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u32 Fn_710042FD18(void*, u64, void*) __asm__("Fn_710042FD18");
u32 Fn_71005072C4(void*, u64, void*) __asm__("Fn_71005072C4");
u32 Fn_7100507A34(void*, u64, void*) __asm__("Fn_7100507A34");
u32 Fn_7100780884(void*, void*, u64) __asm__("Fn_7100780884");
u32 Fn_7100780984(void*, u64) __asm__("Fn_7100780984");
Result Fn_7100780C84(u64) __asm__("Fn_7100780C84");
void Fn_7100780C98(void*, void*) __asm__("Fn_7100780C98");
u32 Fn_ActivateObject3C29A0(void*, u64, void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_Init7809D0(u64, u64, void*) __asm__("_Z10Init7809D0P9Obj7809D0mPhf");
u32 Fn_Node55868C_ClearPending(void*, u64, void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj77F6C8 {
 u8 mPad0[0x1C];
 u8 mUnk1C;  // 0x1C
 u8 mPad1D[0x13];
 u64 mUnk30;  // 0x30
 u8 mPad38[0x10];
 u64 mUnk48;  // 0x48
 u8 mPad50[0x30];
 u64 mUnk80;  // 0x80
 u8 mPad88[0x18];
 u32 mUnkA0;  // 0xA0
 u8 mPadA4[0x80];
 u32 mUnk124;  // 0x124
 u8 mPad128[0x30];
 u8 mUnk158;  // 0x158
 u8 mPad159[0x1F];
 u8 mUnk178;  // 0x178
 u8 mPad179[0x7];
 u8 mUnk180;  // 0x180
 u8 mUnk181;  // 0x181
 u8 mUnk182;  // 0x182
};

u32 Init77F6C8(Obj77F6C8* self, u64 a1, u8* a2);

// 0x710077F6C8
u32 Init77F6C8(Obj77F6C8* self, u64 a1, u8* a2) {
 alignas(16) u8 frame[0x50];
 u32 v0 = At<u32>(a2, 0x40);
 u32 m826;
 if ((s32)v0 <= (s32)0xB19376E3u) {
  if ((s32)v0 <= (s32)0x894E8F76u) {
   if ((s32)v0 > (s32)0x84AF6EE4u) {
    u32 m0;
    if (v0 != 0x8867B540u) {
     if (v0 != 0x84AF6EE5u) {
      if (v0 != 0x8837BC81u) {
       goto tail2;
      } else {
       m0 = 0x3A;
       goto tail3;
      }
     } else {
      m0 = 0x21;
      goto tail3;
     }
    } else {
     m0 = 0xA;
     goto tail3;
    }
    tail3:;
    {
     return Fn_7100780884(self, a2, (u64)m0);
    }
   } else {
    if (v0 != 0x83AE25D3u) {
     goto tail2;
    } else {
     u32 v1 = (u32)self->mUnk178;
     u64 m45;
     if (v1 == 0) {
      goto tail6;
     }
     {
      u32 v2 = (u32)self->mUnk180;
      if (!(((v2 >> 1) & 1) == 0)) {
       goto tail1;
      }
      m45 = (u64)(u64)self;
      goto tail7;
     }
     tail6:;
     {
      u32 v3 = (u32)self->mUnk1C;
      u32 t0 = (u32)(v3 & 0xF8u);
      u64 m37;
      if (t0 != 0xD8u) {
       m37 = (u64)(u64)self;
      } else {
       u64 m29;
       if (0x1u == 0) {
        m29 = (u64)(u64)self;
       } else {
        u32 v4 = At<u32>(a2, 0x8);
        self->mUnk124 = v4;
        u64 m21;
        if ((u64)((u64)self + 0x124) == (u64)((u64)a2 + 0x8)) {
         m21 = (u64)(u64)self;
        } else {
         u32 v5 = (u32)At<u8>(a2, 0x3C);
         u32 m9;
         u64 m6;
         u64 m14;
         if (!(v5 != 0)) {
          m9 = 0x0;
          m6 = (u64)(u64)self;
          goto tail8;
         }
         {
          u32 v6 = (u32)self->mUnk158;
          u64 r1 = Fn_memcpy((u8*)self + 0x128, (u8*)a2 + 0xC, 0x30);
          if (!(v6 != 0)) {
           m9 = 0x1;
           m6 = r1;
           goto tail8;
          }
          m14 = r1;
          goto tail9;
         }
         tail8:;
         {
          self->mUnk158 = (u8)m9;
          m14 = m6;
         }
         tail9:;
         m21 = m14;
        }
        u64 v7 = (u64)(s32)self->mUnkA0;
        if (!((s32)(u32)v7 > (s32)0x1Fu)) {
         u32 v8 = At<u32>(a2, 0x40);
         u64 t1 = (u64)((u64)((u64)self + 0xA0) + (v7 << 2));
         At<u32>((void*)t1, 0x4) = v8;
         u32 v9 = self->mUnkA0;
         u32 t2 = (u32)(v9 + 0x1u);
         self->mUnkA0 = t2;
        }
        m29 = m21;
       }
       m37 = m29;
      }
      m45 = m37;
     }
     tail7:;
     return m45;
    }
   }
   tail2:;
   {
    return Fn_710042FD18(self, a1, a2);
   }
  } else {
   if ((s32)v0 > (s32)0x8B6F7F63u) {
    u64 m105;
    if ((s32)v0 <= (s32)0xABB0A3E2u) {
     u32 m50;
     if ((s32)v0 > (s32)0x9C99BAD7u) {
      if (v0 != 0xA228B13Eu) {
       if (v0 != 0x9C99BAD8u) {
        if (v0 != 0x9F5C2A71u) {
         return Fn_710042FD18(self, a1, a2);
        } else {
         m50 = 0x2D;
         goto tail13;
        }
       } else {
        goto tail15;
       }
       tail15:;
       {
        return Fn_7100780884(self, a2, 0x1E);
       }
      } else {
       m50 = 0x4C;
       goto tail13;
      }
     } else {
      if ((s32)v0 <= (s32)0x8EE22A2Bu) {
       if ((s32)v0 > (s32)0x8CE4D703u) {
        if (v0 == 0x8CE4D704u) {
         goto tail18;
        } else {
         if (v0 != 0x8E5CA456u) {
          return Fn_710042FD18(self, a1, a2);
         } else {
          m50 = 0x45;
          goto tail13;
         }
        }
       } else {
        if (v0 == 0x8B6F7F64u) {
         m50 = 0x5D;
         goto tail13;
        } else {
         m826 = 0x8BD00856;
         goto tail0;
        }
       }
       tail18:;
       {
        return Fn_7100780884(self, a2, 0x1F);
       }
      } else {
       if (v0 != 0x972E358Eu) {
        if (v0 == 0x8EE22A2Cu) {
         goto tail21;
        } else {
         if (v0 != 0x91FD9F17u) {
          return Fn_710042FD18(self, a1, a2);
         } else {
          m50 = 0x63;
          goto tail13;
         }
        }
       } else {
        m50 = 0x49;
        goto tail13;
       }
       tail21:;
       {
        return Fn_7100780884(self, a2, 0x3E);
       }
      }
     }
     tail13:;
     {
      return Fn_7100780884(self, a2, (u64)m50);
     }
    } else {
     if (v0 != 0xAD80F1ADu) {
      u32 m52;
      if (v0 != 0xABB0A3E3u) {
       if (v0 != 0xAD056C5Bu) {
        return Fn_710042FD18(self, a1, a2);
       } else {
        m52 = 0x2C;
        goto tail25;
       }
      } else {
       m52 = 0x1C;
       goto tail25;
      }
      tail25:;
      {
       return Fn_7100780884(self, a2, (u64)m52);
      }
     } else {
      u32 v10 = (u32)self->mUnk178;
      u64 m97;
      if (v10 == 0) {
       goto tail27;
      }
      {
       u32 v11 = (u32)self->mUnk180;
       if (!(((v11 >> 0) & 1) == 0)) {
        goto tail1;
       }
       m97 = (u64)(u64)self;
       goto tail28;
      }
      tail27:;
      {
       u32 v12 = (u32)self->mUnk1C;
       u32 t3 = (u32)(v12 & 0xF8u);
       u64 m89;
       if (t3 != 0xD8u) {
        m89 = (u64)(u64)self;
       } else {
        u64 m81;
        if (0x1u == 0) {
         m81 = (u64)(u64)self;
        } else {
         u32 v13 = At<u32>(a2, 0x8);
         self->mUnk124 = v13;
         u64 m73;
         if ((u64)((u64)self + 0x124) == (u64)((u64)a2 + 0x8)) {
          m73 = (u64)(u64)self;
         } else {
          u32 v14 = (u32)At<u8>(a2, 0x3C);
          u32 m61;
          u64 m58;
          u64 m66;
          if (!(v14 != 0)) {
           m61 = 0x0;
           m58 = (u64)(u64)self;
           goto tail29;
          }
          {
           u32 v15 = (u32)self->mUnk158;
           u64 r12 = Fn_memcpy((u8*)self + 0x128, (u8*)a2 + 0xC, 0x30);
           if (!(v15 != 0)) {
            m61 = 0x1;
            m58 = r12;
            goto tail29;
           }
           m66 = r12;
           goto tail30;
          }
          tail29:;
          {
           self->mUnk158 = (u8)m61;
           m66 = m58;
          }
          tail30:;
          m73 = m66;
         }
         u64 v16 = (u64)(s32)self->mUnkA0;
         if (!((s32)(u32)v16 > (s32)0x1Fu)) {
          u32 v17 = At<u32>(a2, 0x40);
          u64 t4 = (u64)((u64)((u64)self + 0xA0) + (v16 << 2));
          At<u32>((void*)t4, 0x4) = v17;
          u32 v18 = self->mUnkA0;
          u32 t5 = (u32)(v18 + 0x1u);
          self->mUnkA0 = t5;
         }
         m81 = m73;
        }
        m89 = m81;
       }
       m97 = m89;
      }
      tail28:;
      m105 = m97;
      goto tail12;
     }
    }
    tail12:;
    {
     return m105;
    }
   } else {
    if (v0 != 0x894E8F77u) {
     u32 m109;
     if (v0 != 0x8A65A38Cu) {
      if (v0 != 0x8A56E1D1u) {
       return Fn_710042FD18(self, a1, a2);
      } else {
       m109 = 0x22;
       goto tail32;
      }
     } else {
      m109 = 0x17;
      goto tail32;
     }
     tail32:;
     {
      return Fn_7100780884(self, a2, (u64)m109);
     }
    } else {
     u32 v19 = (u32)self->mUnk178;
     u64 m154;
     if (!(v19 != 0)) {
      goto tail34;
     }
     {
      u32 v20 = (u32)self->mUnk182;
      if (!(((v20 >> 4) & 1) == 0)) {
       goto tail1;
      }
      m154 = (u64)(u64)self;
      goto tail35;
     }
     tail34:;
     {
      u32 v21 = (u32)self->mUnk1C;
      u32 t6 = (u32)(v21 & 0xF8u);
      u64 m146;
      if (t6 != 0xD8u) {
       m146 = (u64)(u64)self;
      } else {
       u64 m138;
       if (0x1u == 0) {
        m138 = (u64)(u64)self;
       } else {
        u32 v22 = At<u32>(a2, 0x8);
        self->mUnk124 = v22;
        u64 m130;
        if ((u64)((u64)self + 0x124) == (u64)((u64)a2 + 0x8)) {
         m130 = (u64)(u64)self;
        } else {
         u32 v23 = (u32)At<u8>(a2, 0x3C);
         u32 m118;
         u64 m115;
         u64 m123;
         if (!(v23 != 0)) {
          m118 = 0x0;
          m115 = (u64)(u64)self;
          goto tail36;
         }
         {
          u32 v24 = (u32)self->mUnk158;
          u64 r15 = Fn_memcpy((u8*)self + 0x128, (u8*)a2 + 0xC, 0x30);
          if (!(v24 != 0)) {
           m118 = 0x1;
           m115 = r15;
           goto tail36;
          }
          m123 = r15;
          goto tail37;
         }
         tail36:;
         {
          self->mUnk158 = (u8)m118;
          m123 = m115;
         }
         tail37:;
         m130 = m123;
        }
        u64 v25 = (u64)(s32)self->mUnkA0;
        if (!((s32)(u32)v25 > (s32)0x1Fu)) {
         u32 v26 = At<u32>(a2, 0x40);
         u64 t7 = (u64)((u64)((u64)self + 0xA0) + (v25 << 2));
         At<u32>((void*)t7, 0x4) = v26;
         u32 v27 = self->mUnkA0;
         u32 t8 = (u32)(v27 + 0x1u);
         self->mUnkA0 = t8;
        }
        m138 = m130;
       }
       m146 = m138;
      }
      m154 = m146;
     }
     tail35:;
     return m154;
    }
   }
  }
  tail1:;
  {
   u64 v28 = self->mUnk48;
   self->mUnk178 = 0x0;
   u32 m166;
   u64 m164;
   if (v28 == 0) {
    m166 = 0x1;
    m164 = v28;
   } else {
    u64 v29 = At<u64>((void*)v28, 0x0);
    u64 v30 = At<u64>((void*)v29, 0x10);
    u64 r16 = ((u64 (*)(u64, void*, u64))v30)(v28, (u8*)self + 0x40, 0x1);
    u32 v31 = (u32)self->mUnk178;
    u32 t9 = (u32)((v31 == 0x0u) ? 1 : 0);
    m166 = t9;
    m164 = r16;
   }
   u32 v32 = (u32)self->mUnk1C;
   u32 t10 = (u32)(v32 & 0xF8u);
   u64 m202;
   if (t10 != 0xD8u) {
    m202 = m164;
   } else {
    u64 m194;
    if (m166 == 0) {
     m194 = m164;
    } else {
     u32 v33 = At<u32>(a2, 0x8);
     self->mUnk124 = v33;
     u64 m186;
     if ((u64)((u64)self + 0x124) == (u64)((u64)a2 + 0x8)) {
      m186 = m164;
     } else {
      u32 v34 = (u32)At<u8>(a2, 0x3C);
      u32 m174;
      u64 m171;
      u64 m179;
      if (!(v34 != 0)) {
       m174 = 0x0;
       m171 = m164;
       goto tail39;
      }
      {
       u32 v35 = (u32)self->mUnk158;
       u64 r17 = Fn_memcpy((u8*)self + 0x128, (u8*)a2 + 0xC, 0x30);
       if (!(v35 != 0)) {
        m174 = 0x1;
        m171 = r17;
        goto tail39;
       }
       m179 = r17;
       goto tail40;
      }
      tail39:;
      {
       self->mUnk158 = (u8)m174;
       m179 = m171;
      }
      tail40:;
      m186 = m179;
     }
     u64 v36 = (u64)(s32)self->mUnkA0;
     if (!((s32)(u32)v36 > (s32)0x1Fu)) {
      u32 v37 = At<u32>(a2, 0x40);
      u64 t11 = (u64)((u64)((u64)self + 0xA0) + (v36 << 2));
      At<u32>((void*)t11, 0x4) = v37;
      u32 v38 = self->mUnkA0;
      u32 t12 = (u32)(v38 + 0x1u);
      self->mUnkA0 = t12;
     }
     m194 = m186;
    }
    m202 = m194;
   }
   return m202;
  }
 } else {
  if ((s32)v0 <= (s32)0x13ACA658u) {
   if ((s32)v0 > (s32)0xCA334F8Bu) {
    u64 m355;
    if ((s32)v0 <= (s32)0x46BEACEu) {
     if ((s32)v0 <= (s32)0xFAF50B85u) {
      if ((s32)v0 > (s32)0xDA9D14D0u) {
       u32 m208;
       if ((s32)v0 <= (s32)0xF760609Eu) {
        if ((s32)v0 > (s32)0xEC4C8BC5u) {
         if ((s32)v0 > (s32)0xEC51E99Cu) {
          if (v0 == 0xEC51E99Du) {
           m208 = 0x26;
           goto tail46;
          } else {
           if (v0 == 0xF5BC8859u) {
            goto tail48;
           } else {
            m826 = 0xF5F88823;
            goto tail0;
           }
          }
         } else {
          if (v0 != 0xEC4C8BC6u) {
           return Fn_710042FD18(self, a1, a2);
          } else {
           m208 = 0x4B;
           goto tail46;
          }
         }
         tail48:;
         {
          return Fn_7100780884(self, a2, 0x30);
         }
        } else {
         u32 m206;
         if ((s32)v0 <= (s32)0xEAF88244u) {
          if (v0 != 0xDF198996u) {
           if (v0 == 0xDA9D14D1u) {
            m206 = 0x40;
            goto tail51;
           } else {
            if (v0 != 0xDD6BF41Fu) {
             return Fn_710042FD18(self, a1, a2);
            } else {
             m208 = 0x51;
             goto tail46;
            }
           }
          } else {
           m206 = 0xE;
           goto tail51;
          }
         } else {
          if (v0 != 0xEBBD53A3u) {
           if (v0 != 0xEAF88245u) {
            return Fn_710042FD18(self, a1, a2);
           } else {
            m208 = 0x52;
            goto tail46;
           }
          } else {
           m208 = 0x11;
           goto tail46;
          }
         }
         tail51:;
         {
          return Fn_7100780884(self, a2, (u64)m206);
         }
        }
       } else {
        if (v0 != 0xFAE46CCCu) {
         if (v0 != 0xFA8D74FBu) {
          if (v0 != 0xF760609Fu) {
           return Fn_710042FD18(self, a1, a2);
          } else {
           m208 = 0x27;
           goto tail46;
          }
         } else {
          m208 = 0x23;
          goto tail46;
         }
        } else {
         goto tail56;
        }
        tail56:;
        {
         return Fn_7100780884(self, a2, 0xC);
        }
       }
       tail46:;
       {
        return Fn_7100780884(self, a2, (u64)m208);
       }
      } else {
       u32 m210;
       if ((s32)v0 <= (s32)0xD9844173u) {
        if ((s32)v0 <= (s32)0xD182D785u) {
         if ((s32)v0 > (s32)0xCBDDA1E4u) {
          if (v0 == 0xCBDDA1E5u) {
           m210 = 0x2F;
           goto tail60;
          } else {
           if (v0 == 0xCEFD37A4u) {
            m355 = (u64)(u64)self;
            goto tail43;
           } else {
            if (v0 != 0xD041097Fu) {
             return Fn_710042FD18(self, a1, a2);
            } else {
             m210 = 0x25;
             goto tail60;
            }
           }
          }
         } else {
          if (v0 != 0xCA334F8Cu) {
           return Fn_710042FD18(self, a1, a2);
          } else {
           m210 = 0x48;
           goto tail60;
          }
         }
        } else {
         if (v0 != 0xD182D786u) {
          if (v0 == 0xD68BD6F2u) {
           m210 = 0x50;
           goto tail60;
          } else {
           m826 = 0xD7D6CC72;
           goto tail0;
          }
         } else {
          goto tail64;
         }
         tail64:;
         {
          return Fn_7100780884(self, a2, 0x7);
         }
        }
       } else {
        if (v0 != 0xD9CD9238u) {
         if (v0 == 0xD9844174u) {
          m210 = 0x5E;
          goto tail60;
         } else {
          if (v0 != 0xD9A913A9u) {
           return Fn_710042FD18(self, a1, a2);
          } else {
           m210 = 0x13;
           goto tail60;
          }
         }
        } else {
         m210 = 0x16;
         goto tail60;
        }
       }
       tail60:;
       {
        return Fn_7100780884(self, a2, (u64)m210);
       }
      }
     } else {
      if (v0 != 0xFAF50B86u) {
       u32 m212;
       if (v0 == 0xFE236CB2u) {
        m212 = 0x24;
        goto tail69;
       } else {
        if (v0 != 0xFF3FD307u) {
         return Fn_710042FD18(self, a1, a2);
        } else {
         m212 = 0x36;
         goto tail69;
        }
       }
       tail69:;
       {
        return Fn_7100780884(self, a2, (u64)m212);
       }
      } else {
       u64 v39 = self->mUnk80;
       u64 m252;
       if (v39 == 0) {
        m252 = v39;
       } else {
        u64 v40 = self->mUnk30;
        At<u64>(frame, 0x40) = 0x0;
        At<u64>(frame, 0x48) = 0x0;
        u32 v41 = At<u32>((void*)v40, 0x28);
        At<u64>(frame, 0x30) = 0x0;
        At<u64>(frame, 0x38) = 0x0;
        u64 m237;
        u64 m243;
        u64 m235;
        u64 m241;
        if (v41 == 0) {
         At<u64>(frame, 0x8) = 0x0;
         At<u64>(frame, 0x10) = 0x0;
         At<u8>(frame, 0x28) = 0x1;
         m237 = (u64)(u64)(frame + 0x40);
         m235 = v39;
         goto tail71;
        }
        {
         u64 t13 = (u64)(s32)v41;
         u64 t14 = (u64)(t13 << 3);
         u64 r33 = Fn__ZnamPKcPv(t14, G_71013B3A56, 0x0);
         u64 v42 = (u64)(s32)At<u32>((void*)v40, 0x28);
         At<void*>(frame, 0x38) = (frame + 0x30);
         At<u64>(frame, 0x48) = r33;
         At<u32>(frame, 0x44) = v41;
         u64 m223;
         u64 m228;
         u64 m221;
         u64 m226;
         if (!((u32)v42 != 0)) {
          u64 v50 = self->mUnk80;
          At<u8>(frame, 0x28) = 0x1;
          At<u64>(frame, 0x8) = 0x0;
          At<u64>(frame, 0x10) = 0x0;
          m223 = (u64)(u64)(frame + 0x40);
          m221 = v50;
          goto tail72;
         }
         {
          At<void*>(frame, 0x0) = (frame + 0x40);
          u64 v43 = At<u64>((void*)v40, 0x30);
          u64 t15 = (u64)(v42 << 3);
          u64 l0 = v43;
          u64 l1 = t15;
          for (;;) {
           new ((frame + 0x8)) Result(Fn_7100780C84(l0));
           Fn_7100780C98((frame + 0x30), (frame + 0x8));
           u64 t16 = (u64)(l1 - 0x8ull);
           if (l1 != 0x8ull) {
            u64 nl0 = (u64)((u64)l0 + 0x8);
            u64 nl1 = t16;
            l0 = nl0;
            l1 = nl1;
            continue;
           } else {
            break;
           }
          }
          u64 v44 = At<u64>(frame, 0x30);
          u64 v45 = At<u64>(frame, 0x38);
          u64 v46 = self->mUnk80;
          At<u8>(frame, 0x28) = 0x1;
          At<u64>(frame, 0x8) = v44;
          At<u64>(frame, 0x10) = 0x0;
          if (!(v45 != 0)) {
           u64 v49 = At<u64>(frame, 0x0);
           m237 = v49;
           m235 = v46;
           goto tail71;
          }
          if (v45 == (u64)(u64)((frame + 0x30))) {
           u64 v47 = At<u64>(frame, 0x0);
           m223 = v47;
           m221 = v46;
           goto tail72;
          }
          u64 v48 = At<u64>(frame, 0x0);
          At<void*>(frame, 0x38) = (frame + 0x30);
          At<u64>(frame, 0x10) = v45;
          m228 = v48;
          m226 = v46;
          goto tail73;
         }
         tail72:;
         {
          At<void*>(frame, 0x10) = (frame + 0x8);
          m228 = m223;
          m226 = m221;
         }
         tail73:;
         m243 = m228;
         m241 = m226;
         goto tail74;
        }
        tail71:;
        {
         At<void*>(frame, 0x38) = (frame + 0x30);
         m243 = m237;
         m241 = m235;
        }
        tail74:;
        u32 v51 = At<u32>(frame, 0x40);
        u32 v52 = At<u32>(frame, 0x44);
        At<u32>(frame, 0x18) = v51;
        At<u32>(frame, 0x1C) = v52;
        u64 v53 = At<u64>(frame, 0x48);
        At<u64>((void*)m243, 0x0) = 0x0;
        At<u64>((void*)m243, 0x8) = 0x0;
        At<u64>(frame, 0x20) = v53;
        Fn_Init7809D0(m241, a1, (frame + 0x8));
        u32 v54 = (u32)At<u8>(frame, 0x28);
        if (!(v54 == 0)) {
         u64 v55 = At<u64>(frame, 0x20);
         u64 v56 = At<u64>(frame, 0x10);
         if (v56 != v55) {
          Fn_Free(v55);
         } else {
          At<void*>(frame, 0x10) = (frame + 0x8);
         }
        }
        u64 v57 = At<u64>(frame, 0x48);
        u64 v58 = At<u64>(frame, 0x38);
        u64 m250;
        if (v58 != v57) {
         u64 r38 = Fn_Free(v57);
         m250 = r38;
        } else {
         At<void*>(frame, 0x38) = (frame + 0x30);
         m250 = v57;
        }
        m252 = m250;
       }
       m355 = m252;
       goto tail43;
      }
     }
    } else {
     if ((s32)v0 > (s32)0x866A130u) {
      u32 m255;
      if ((s32)v0 > (s32)0xD5B6278u) {
       if ((s32)v0 > (s32)0xDA1437Au) {
        if (v0 != 0x11DAC449u) {
         if (v0 != 0x109C5602u) {
          m826 = 0xDA1437B;
          goto tail0;
         } else {
          goto tail78;
         }
        } else {
         m255 = 0x19;
         goto tail76;
        }
        tail78:;
        {
         return Fn_7100780884(self, a2, 0x8);
        }
       } else {
        if (v0 != 0xD5B6279u) {
         return Fn_710042FD18(self, a1, a2);
        } else {
         m255 = 0xB;
         goto tail76;
        }
       }
      } else {
       if ((s32)v0 <= (s32)0xD4454BBu) {
        if ((s32)v0 <= (s32)0xC0B3050u) {
         if (v0 == 0x866A131u) {
          m255 = 0x4E;
          goto tail76;
         } else {
          if (v0 == 0x8A03E85u) {
           m255 = 0x62;
           goto tail76;
          } else {
           if (v0 != 0x94526F6u) {
            return Fn_710042FD18(self, a1, a2);
           } else {
            m255 = 0x42;
            goto tail76;
           }
          }
         }
        } else {
         if (v0 != 0xC0B3051u) {
          return Fn_710042FD18(self, a1, a2);
         } else {
          m255 = 0x3D;
          goto tail76;
         }
        }
       } else {
        if (v0 != 0xD4454BCu) {
         return Fn_710042FD18(self, a1, a2);
        } else {
         goto tail80;
        }
       }
       tail80:;
       {
        return Fn_7100780884(self, a2, 0x10);
       }
      }
      tail76:;
      {
       return Fn_7100780884(self, a2, (u64)m255);
      }
     } else {
      if (v0 != 0x46BEACFu) {
       u32 m257;
       if (v0 != 0x586E560u) {
        if (v0 != 0x836AAB7u) {
         return Fn_710042FD18(self, a1, a2);
        } else {
         m257 = 0x3B;
         goto tail86;
        }
       } else {
        m257 = 0x47;
        goto tail86;
       }
       tail86:;
       {
        return Fn_7100780884(self, a2, (u64)m257);
       }
      } else {
       u32 v59 = (u32)self->mUnk178;
       u64 m306;
       u64 m351;
       if (v59 == 0) {
        m306 = (u64)(u64)self;
        goto tail88;
       }
       {
        u32 v60 = (u32)self->mUnk180;
        u64 m302;
        if (((v60 >> 6) & 1) == 0) {
         m302 = (u64)(u64)self;
        } else {
         u64 v61 = self->mUnk48;
         self->mUnk178 = 0x0;
         if (v61 == 0) {
          m306 = v61;
          goto tail88;
         }
         u64 v62 = At<u64>((void*)v61, 0x0);
         u64 v63 = At<u64>((void*)v62, 0x10);
         u64 r48 = ((u64 (*)(u64, void*, u64))v63)(v61, (u8*)self + 0x40, 0x1);
         u32 v64 = (u32)self->mUnk178;
         u32 t17 = (u32)((v64 == 0x0u) ? 1 : 0);
         u32 v65 = (u32)self->mUnk1C;
         u32 t18 = (u32)(v65 & 0xF8u);
         u64 m294;
         if (t18 != 0xD8u) {
          m294 = r48;
         } else {
          u64 m286;
          if (t17 == 0) {
           m286 = r48;
          } else {
           u32 v66 = At<u32>(a2, 0x8);
           self->mUnk124 = v66;
           u64 m278;
           if ((u64)((u64)self + 0x124) == (u64)((u64)a2 + 0x8)) {
            m278 = r48;
           } else {
            u32 v67 = (u32)At<u8>(a2, 0x3C);
            u32 m266;
            u64 m263;
            u64 m271;
            if (!(v67 != 0)) {
             m266 = 0x0;
             m263 = r48;
             goto tail89;
            }
            {
             u32 v68 = (u32)self->mUnk158;
             u64 r49 = Fn_memcpy((u8*)self + 0x128, (u8*)a2 + 0xC, 0x30);
             if (!(v68 != 0)) {
              m266 = 0x1;
              m263 = r49;
              goto tail89;
             }
             m271 = r49;
             goto tail90;
            }
            tail89:;
            {
             self->mUnk158 = (u8)m266;
             m271 = m263;
            }
            tail90:;
            m278 = m271;
           }
           u64 v69 = (u64)(s32)self->mUnkA0;
           if (!((s32)(u32)v69 > (s32)0x1Fu)) {
            u32 v70 = At<u32>(a2, 0x40);
            u64 t19 = (u64)((u64)((u64)self + 0xA0) + (v69 << 2));
            At<u32>((void*)t19, 0x4) = v70;
            u32 v71 = self->mUnkA0;
            u32 t20 = (u32)(v71 + 0x1u);
            self->mUnkA0 = t20;
           }
           m286 = m278;
          }
          m294 = m286;
         }
         m302 = m294;
        }
        m351 = m302;
        goto tail91;
       }
       tail88:;
       {
        u32 v72 = (u32)self->mUnk1C;
        u32 t21 = (u32)(v72 & 0xF8u);
        u64 m343;
        if (t21 != 0xD8u) {
         m343 = m306;
        } else {
         u64 m335;
         if (0x1u == 0) {
          m335 = m306;
         } else {
          u32 v73 = At<u32>(a2, 0x8);
          self->mUnk124 = v73;
          u64 m327;
          if ((u64)((u64)self + 0x124) == (u64)((u64)a2 + 0x8)) {
           m327 = m306;
          } else {
           u32 v74 = (u32)At<u8>(a2, 0x3C);
           u32 m315;
           u64 m312;
           u64 m320;
           if (!(v74 != 0)) {
            m315 = 0x0;
            m312 = m306;
            goto tail92;
           }
           {
            u32 v75 = (u32)self->mUnk158;
            u64 r50 = Fn_memcpy((u8*)self + 0x128, (u8*)a2 + 0xC, 0x30);
            if (!(v75 != 0)) {
             m315 = 0x1;
             m312 = r50;
             goto tail92;
            }
            m320 = r50;
            goto tail93;
           }
           tail92:;
           {
            self->mUnk158 = (u8)m315;
            m320 = m312;
           }
           tail93:;
           m327 = m320;
          }
          u64 v76 = (u64)(s32)self->mUnkA0;
          if (!((s32)(u32)v76 > (s32)0x1Fu)) {
           u32 v77 = At<u32>(a2, 0x40);
           u64 t22 = (u64)((u64)((u64)self + 0xA0) + (v76 << 2));
           At<u32>((void*)t22, 0x4) = v77;
           u32 v78 = self->mUnkA0;
           u32 t23 = (u32)(v78 + 0x1u);
           self->mUnkA0 = t23;
          }
          m335 = m327;
         }
         m343 = m335;
        }
        m351 = m343;
       }
       tail91:;
       m355 = m351;
       goto tail43;
      }
     }
    }
    tail43:;
    {
     return m355;
    }
   } else {
    if ((s32)v0 <= (s32)0xBF672227u) {
     u64 m415;
     if ((s32)v0 > (s32)0xB3ED410Bu) {
      u32 m362;
      if ((s32)v0 > (s32)0xB4E45060u) {
       u32 m360;
       if ((s32)v0 > (s32)0xB633E031u) {
        if ((s32)v0 <= (s32)0xB986EB6Eu) {
         if (v0 == 0xB633E032u) {
          m415 = (u64)(u64)self;
          goto tail96;
         } else {
          if (v0 != 0xB65518E8u) {
           return Fn_710042FD18(self, a1, a2);
          } else {
           m360 = 0x5B;
           goto tail98;
          }
         }
        } else {
         if (v0 != 0xB986EB6Fu) {
          if (v0 != 0xBEA071D1u) {
           return Fn_710042FD18(self, a1, a2);
          } else {
           m360 = 0x43;
           goto tail98;
          }
         } else {
          m360 = 0x4D;
          goto tail98;
         }
        }
       } else {
        if (v0 != 0xB4E45061u) {
         if (v0 != 0xB56E9A86u) {
          return Fn_710042FD18(self, a1, a2);
         } else {
          m360 = 0x4A;
          goto tail98;
         }
        } else {
         m360 = 0x2A;
         goto tail98;
        }
       }
       tail98:;
       {
        m362 = m360;
        goto tail97;
       }
      } else {
       if (v0 != 0xB3ED410Cu) {
        return Fn_710042FD18(self, a1, a2);
       } else {
        m362 = 0x38;
        goto tail97;
       }
      }
      tail97:;
      {
       return Fn_7100780884(self, a2, (u64)m362);
      }
     } else {
      if (v0 != 0xB19376E4u) {
       return Fn_710042FD18(self, a1, a2);
      } else {
       u32 v79 = (u32)self->mUnk178;
       u64 m407;
       if (v79 == 0) {
        goto tail104;
       }
       {
        u32 v80 = (u32)self->mUnk181;
        if (!(((v80 >> 7) & 1) == 0)) {
         goto tail95;
        }
        m407 = (u64)(u64)self;
        goto tail105;
       }
       tail104:;
       {
        u32 v81 = (u32)self->mUnk1C;
        u32 t24 = (u32)(v81 & 0xF8u);
        u64 m399;
        if (t24 != 0xD8u) {
         m399 = (u64)(u64)self;
        } else {
         u64 m391;
         if (0x1u == 0) {
          m391 = (u64)(u64)self;
         } else {
          u32 v82 = At<u32>(a2, 0x8);
          self->mUnk124 = v82;
          u64 m383;
          if ((u64)((u64)self + 0x124) == (u64)((u64)a2 + 0x8)) {
           m383 = (u64)(u64)self;
          } else {
           u32 v83 = (u32)At<u8>(a2, 0x3C);
           u32 m371;
           u64 m368;
           u64 m376;
           if (!(v83 != 0)) {
            m371 = 0x0;
            m368 = (u64)(u64)self;
            goto tail106;
           }
           {
            u32 v84 = (u32)self->mUnk158;
            u64 r57 = Fn_memcpy((u8*)self + 0x128, (u8*)a2 + 0xC, 0x30);
            if (!(v84 != 0)) {
             m371 = 0x1;
             m368 = r57;
             goto tail106;
            }
            m376 = r57;
            goto tail107;
           }
           tail106:;
           {
            self->mUnk158 = (u8)m371;
            m376 = m368;
           }
           tail107:;
           m383 = m376;
          }
          u64 v85 = (u64)(s32)self->mUnkA0;
          if (!((s32)(u32)v85 > (s32)0x1Fu)) {
           u32 v86 = At<u32>(a2, 0x40);
           u64 t25 = (u64)((u64)((u64)self + 0xA0) + (v85 << 2));
           At<u32>((void*)t25, 0x4) = v86;
           u32 v87 = self->mUnkA0;
           u32 t26 = (u32)(v87 + 0x1u);
           self->mUnkA0 = t26;
          }
          m391 = m383;
         }
         m399 = m391;
        }
        m407 = m399;
       }
       tail105:;
       m415 = m407;
       goto tail96;
      }
     }
     tail96:;
     {
      return m415;
     }
    } else {
     if ((s32)v0 > (s32)0xC4434B3Fu) {
      u64 m471;
      if ((s32)v0 <= (s32)0xC87FD53Cu) {
       if (v0 == 0xC4434B40u) {
        m471 = (u64)(u64)self;
        goto tail110;
       } else {
        if (v0 == 0xC553EA2Du) {
         return Fn_7100780884(self, a2, 0x58);
        } else {
         m826 = 0xC66C2FFA;
         goto tail0;
        }
       }
      } else {
       if (v0 != 0xC87FD53Du) {
        return Fn_710042FD18(self, a1, a2);
       } else {
        u32 v88 = (u32)self->mUnk178;
        u64 m463;
        if (v88 == 0) {
         goto tail112;
        }
        {
         u32 v89 = (u32)self->mUnk180;
         if (!(((v89 >> 2) & 1) == 0)) {
          goto tail95;
         }
         m463 = (u64)(u64)self;
         goto tail113;
        }
        tail112:;
        {
         u32 v90 = (u32)self->mUnk1C;
         u32 t27 = (u32)(v90 & 0xF8u);
         u64 m455;
         if (t27 != 0xD8u) {
          m455 = (u64)(u64)self;
         } else {
          u64 m447;
          if (0x1u == 0) {
           m447 = (u64)(u64)self;
          } else {
           u32 v91 = At<u32>(a2, 0x8);
           self->mUnk124 = v91;
           u64 m439;
           if ((u64)((u64)self + 0x124) == (u64)((u64)a2 + 0x8)) {
            m439 = (u64)(u64)self;
           } else {
            u32 v92 = (u32)At<u8>(a2, 0x3C);
            u32 m427;
            u64 m424;
            u64 m432;
            if (!(v92 != 0)) {
             m427 = 0x0;
             m424 = (u64)(u64)self;
             goto tail114;
            }
            {
             u32 v93 = (u32)self->mUnk158;
             u64 r60 = Fn_memcpy((u8*)self + 0x128, (u8*)a2 + 0xC, 0x30);
             if (!(v93 != 0)) {
              m427 = 0x1;
              m424 = r60;
              goto tail114;
             }
             m432 = r60;
             goto tail115;
            }
            tail114:;
            {
             self->mUnk158 = (u8)m427;
             m432 = m424;
            }
            tail115:;
            m439 = m432;
           }
           u64 v94 = (u64)(s32)self->mUnkA0;
           if (!((s32)(u32)v94 > (s32)0x1Fu)) {
            u32 v95 = At<u32>(a2, 0x40);
            u64 t28 = (u64)((u64)((u64)self + 0xA0) + (v94 << 2));
            At<u32>((void*)t28, 0x4) = v95;
            u32 v96 = self->mUnkA0;
            u32 t29 = (u32)(v96 + 0x1u);
            self->mUnkA0 = t29;
           }
           m447 = m439;
          }
          m455 = m447;
         }
         m463 = m455;
        }
        tail113:;
        m471 = m463;
        goto tail110;
       }
      }
      tail110:;
      {
       return m471;
      }
     } else {
      if (v0 != 0xBF672228u) {
       if (v0 != 0xBFD97135u) {
        return Fn_710042FD18(self, a1, a2);
       } else {
        return Fn_7100780884(self, a2, 0x35);
       }
      } else {
       u32 v97 = (u32)self->mUnk178;
       u64 m519;
       if (v97 == 0) {
        goto tail117;
       }
       {
        u32 v98 = (u32)self->mUnk180;
        if (!(((v98 >> 4) & 1) == 0)) {
         goto tail95;
        }
        m519 = (u64)(u64)self;
        goto tail118;
       }
       tail117:;
       {
        u32 v99 = (u32)self->mUnk1C;
        u32 t30 = (u32)(v99 & 0xF8u);
        u64 m511;
        if (t30 != 0xD8u) {
         m511 = (u64)(u64)self;
        } else {
         u64 m503;
         if (0x1u == 0) {
          m503 = (u64)(u64)self;
         } else {
          u32 v100 = At<u32>(a2, 0x8);
          self->mUnk124 = v100;
          u64 m495;
          if ((u64)((u64)self + 0x124) == (u64)((u64)a2 + 0x8)) {
           m495 = (u64)(u64)self;
          } else {
           u32 v101 = (u32)At<u8>(a2, 0x3C);
           u32 m483;
           u64 m480;
           u64 m488;
           if (!(v101 != 0)) {
            m483 = 0x0;
            m480 = (u64)(u64)self;
            goto tail119;
           }
           {
            u32 v102 = (u32)self->mUnk158;
            u64 r63 = Fn_memcpy((u8*)self + 0x128, (u8*)a2 + 0xC, 0x30);
            if (!(v102 != 0)) {
             m483 = 0x1;
             m480 = r63;
             goto tail119;
            }
            m488 = r63;
            goto tail120;
           }
           tail119:;
           {
            self->mUnk158 = (u8)m483;
            m488 = m480;
           }
           tail120:;
           m495 = m488;
          }
          u64 v103 = (u64)(s32)self->mUnkA0;
          if (!((s32)(u32)v103 > (s32)0x1Fu)) {
           u32 v104 = At<u32>(a2, 0x40);
           u64 t31 = (u64)((u64)((u64)self + 0xA0) + (v103 << 2));
           At<u32>((void*)t31, 0x4) = v104;
           u32 v105 = self->mUnkA0;
           u32 t32 = (u32)(v105 + 0x1u);
           self->mUnkA0 = t32;
          }
          m503 = m495;
         }
         m511 = m503;
        }
        m519 = m511;
       }
       tail118:;
       return m519;
      }
     }
    }
    tail95:;
    {
     u64 v106 = self->mUnk48;
     self->mUnk178 = 0x0;
     u32 m531;
     u64 m529;
     if (v106 == 0) {
      m531 = 0x1;
      m529 = v106;
     } else {
      u64 v107 = At<u64>((void*)v106, 0x0);
      u64 v108 = At<u64>((void*)v107, 0x10);
      u64 r64 = ((u64 (*)(u64, void*, u64))v108)(v106, (u8*)self + 0x40, 0x1);
      u32 v109 = (u32)self->mUnk178;
      u32 t33 = (u32)((v109 == 0x0u) ? 1 : 0);
      m531 = t33;
      m529 = r64;
     }
     u32 v110 = (u32)self->mUnk1C;
     u32 t34 = (u32)(v110 & 0xF8u);
     u64 m567;
     if (t34 != 0xD8u) {
      m567 = m529;
     } else {
      u64 m559;
      if (m531 == 0) {
       m559 = m529;
      } else {
       u32 v111 = At<u32>(a2, 0x8);
       self->mUnk124 = v111;
       u64 m551;
       if ((u64)((u64)self + 0x124) == (u64)((u64)a2 + 0x8)) {
        m551 = m529;
       } else {
        u32 v112 = (u32)At<u8>(a2, 0x3C);
        u32 m539;
        u64 m536;
        u64 m544;
        if (!(v112 != 0)) {
         m539 = 0x0;
         m536 = m529;
         goto tail122;
        }
        {
         u32 v113 = (u32)self->mUnk158;
         u64 r65 = Fn_memcpy((u8*)self + 0x128, (u8*)a2 + 0xC, 0x30);
         if (!(v113 != 0)) {
          m539 = 0x1;
          m536 = r65;
          goto tail122;
         }
         m544 = r65;
         goto tail123;
        }
        tail122:;
        {
         self->mUnk158 = (u8)m539;
         m544 = m536;
        }
        tail123:;
        m551 = m544;
       }
       u64 v114 = (u64)(s32)self->mUnkA0;
       if (!((s32)(u32)v114 > (s32)0x1Fu)) {
        u32 v115 = At<u32>(a2, 0x40);
        u64 t35 = (u64)((u64)((u64)self + 0xA0) + (v114 << 2));
        At<u32>((void*)t35, 0x4) = v115;
        u32 v116 = self->mUnkA0;
        u32 t36 = (u32)(v116 + 0x1u);
        self->mUnkA0 = t36;
       }
       m559 = m551;
      }
      m567 = m559;
     }
     return m567;
    }
   }
  } else {
   if ((s32)v0 > (s32)0x2D65EBC1u) {
    if ((s32)v0 <= (s32)0x42B53B96u) {
     u32 m618;
     if ((s32)v0 > (s32)0x3699D328u) {
      if ((s32)v0 > (s32)0x3DA282B8u) {
       if ((s32)v0 <= (s32)0x41DF5AEBu) {
        if (v0 == 0x3DA282B9u) {
         m618 = 0x5C;
         goto tail126;
        } else {
         if (v0 == 0x41434D50u) {
          return Fn_ActivateObject3C29A0(self, a1, a2);
         } else {
          if (v0 != 0x41435456u) {
           return Fn_710042FD18(self, a1, a2);
          } else {
           return Fn_7100507A34(self, a1, a2);
          }
         }
        }
       } else {
        if (v0 != 0x41DF5AECu) {
         return Fn_710042FD18(self, a1, a2);
        } else {
         m618 = 0xD;
         goto tail126;
        }
       }
      } else {
       if (v0 != 0x3699D329u) {
        if (v0 != 0x3AA3F29Au) {
         return Fn_710042FD18(self, a1, a2);
        } else {
         m618 = 0x4F;
         goto tail126;
        }
       } else {
        goto tail129;
       }
       tail129:;
       {
        return Fn_7100780884(self, a2, 0x18);
       }
      }
     } else {
      if (v0 != 0x33692150u) {
       if (v0 == 0x2D65EBC2u) {
        goto tail131;
       } else {
        if (v0 != 0x3665C2E7u) {
         return Fn_710042FD18(self, a1, a2);
        } else {
         m618 = 0x54;
         goto tail126;
        }
       }
       tail131:;
       {
        return Fn_7100780884(self, a2, 0x3F);
       }
      } else {
       u32 v117 = (u32)self->mUnk178;
       u64 m614;
       if (v117 == 0) {
        goto tail133;
       }
       {
        u32 v118 = (u32)self->mUnk180;
        if (!(((v118 >> 3) & 1) == 0)) {
         goto tail124;
        }
        m614 = (u64)(u64)self;
        goto tail134;
       }
       tail133:;
       {
        u32 v119 = (u32)self->mUnk1C;
        u32 t37 = (u32)(v119 & 0xF8u);
        u64 m606;
        if (t37 != 0xD8u) {
         m606 = (u64)(u64)self;
        } else {
         u64 m598;
         if (0x1u == 0) {
          m598 = (u64)(u64)self;
         } else {
          u32 v120 = At<u32>(a2, 0x8);
          self->mUnk124 = v120;
          u64 m590;
          if ((u64)((u64)self + 0x124) == (u64)((u64)a2 + 0x8)) {
           m590 = (u64)(u64)self;
          } else {
           u32 v121 = (u32)At<u8>(a2, 0x3C);
           u32 m578;
           u64 m575;
           u64 m583;
           if (!(v121 != 0)) {
            m578 = 0x0;
            m575 = (u64)(u64)self;
            goto tail135;
           }
           {
            u32 v122 = (u32)self->mUnk158;
            u64 r74 = Fn_memcpy((u8*)self + 0x128, (u8*)a2 + 0xC, 0x30);
            if (!(v122 != 0)) {
             m578 = 0x1;
             m575 = r74;
             goto tail135;
            }
            m583 = r74;
            goto tail136;
           }
           tail135:;
           {
            self->mUnk158 = (u8)m578;
            m583 = m575;
           }
           tail136:;
           m590 = m583;
          }
          u64 v123 = (u64)(s32)self->mUnkA0;
          if (!((s32)(u32)v123 > (s32)0x1Fu)) {
           u32 v124 = At<u32>(a2, 0x40);
           u64 t38 = (u64)((u64)((u64)self + 0xA0) + (v123 << 2));
           At<u32>((void*)t38, 0x4) = v124;
           u32 v125 = self->mUnkA0;
           u32 t39 = (u32)(v125 + 0x1u);
           self->mUnkA0 = t39;
          }
          m598 = m590;
         }
         m606 = m598;
        }
        m614 = m606;
       }
       tail134:;
       return m614;
      }
     }
     tail126:;
     {
      return Fn_7100780884(self, a2, (u64)m618);
     }
    } else {
     u64 m676;
     if ((s32)v0 <= (s32)0x6DE78038u) {
      u32 m620;
      if ((s32)v0 <= (s32)0x5844454Bu) {
       if ((s32)v0 <= (s32)0x53F8F9FEu) {
        if ((s32)v0 > (s32)0x43C13EC3u) {
         if ((s32)v0 <= (s32)0x49434D4Fu) {
          if (v0 == 0x43C13EC4u) {
           m620 = 0x55;
           goto tail139;
          } else {
           if (v0 != 0x45646E13u) {
            return Fn_710042FD18(self, a1, a2);
           } else {
            m620 = 0x44;
            goto tail139;
           }
          }
         } else {
          if (v0 == 0x49434D50u) {
           return Fn_Node55868C_ClearPending(self, a1, a2);
          } else {
           if (v0 == 0x49435456u) {
            return Fn_71005072C4(self, a1, a2);
           } else {
            if (v0 != 0x4C5B5034u) {
             return Fn_710042FD18(self, a1, a2);
            } else {
             m620 = 0x39;
             goto tail139;
            }
           }
          }
         }
        } else {
         if (v0 != 0x42B53B97u) {
          return Fn_710042FD18(self, a1, a2);
         } else {
          m620 = 0x1A;
          goto tail139;
         }
        }
       } else {
        if (v0 != 0x57BF8FEEu) {
         if (v0 != 0x5526931Bu) {
          if (v0 != 0x53F8F9FFu) {
           return Fn_710042FD18(self, a1, a2);
          } else {
           m620 = 0x1D;
           goto tail139;
          }
         } else {
          goto tail144;
         }
        } else {
         m620 = 0x46;
         goto tail139;
        }
        tail144:;
        {
         return Fn_7100780884(self, a2, 0x3C);
        }
       }
      } else {
       if ((s32)v0 > (s32)0x5D79FCEEu) {
        if ((s32)v0 <= (s32)0x69C3286Au) {
         if ((s32)v0 <= (s32)0x62C11F57u) {
          if ((s32)v0 > (s32)0x5FC9F6A2u) {
           if (v0 == 0x5FC9F6A3u) {
            m620 = 0x56;
            goto tail139;
           } else {
            if (v0 != 0x603AE18Cu) {
             return Fn_710042FD18(self, a1, a2);
            } else {
             m620 = 0x57;
             goto tail139;
            }
           }
          } else {
           if (v0 == 0x5D79FCEFu) {
            m620 = 0x5F;
            goto tail139;
           } else {
            if (v0 != 0x5F48F147u) {
             return Fn_710042FD18(self, a1, a2);
            } else {
             m620 = 0x2E;
             goto tail139;
            }
           }
          }
         } else {
          if (v0 != 0x6577DF40u) {
           if (v0 == 0x62C11F58u) {
            m620 = 0x53;
            goto tail139;
           } else {
            m826 = 0x6453932D;
            goto tail0;
           }
          } else {
           m620 = 0x41;
           goto tail139;
          }
         }
        } else {
         if (v0 != 0x69C3286Bu) {
          return Fn_710042FD18(self, a1, a2);
         } else {
          m620 = 0x32;
          goto tail139;
         }
        }
       } else {
        if (v0 != 0x5844454Cu) {
         if (v0 == 0x5CCAE50Du) {
          goto tail154;
         } else {
          if (v0 != 0x5CEC0EEDu) {
           return Fn_710042FD18(self, a1, a2);
          } else {
           m620 = 0x12;
           goto tail139;
          }
         }
         tail154:;
         {
          return Fn_7100780884(self, a2, 0x20);
         }
        } else {
         return Fn_7100780984(self, a1);
        }
       }
      }
      tail139:;
      {
       return Fn_7100780884(self, a2, (u64)m620);
      }
     } else {
      if ((s32)v0 > (s32)0x6F67D936u) {
       u32 m622;
       if ((s32)v0 > (s32)0x791843DBu) {
        if (v0 != 0x7BA7FCEDu) {
         if (v0 == 0x791843DCu) {
          m622 = 0x61;
          goto tail158;
         } else {
          if (v0 != 0x7ACBF384u) {
           goto tail157;
          } else {
           m622 = 0x34;
           goto tail158;
          }
         }
        } else {
         m622 = 0x1B;
         goto tail158;
        }
       } else {
        if (v0 != 0x6F67D937u) {
         goto tail157;
        } else {
         m622 = 0x28;
         goto tail158;
        }
       }
       tail158:;
       {
        return Fn_7100780884(self, a2, (u64)m622);
       }
      } else {
       if (v0 != 0x6DE78039u) {
        goto tail157;
       } else {
        u32 v126 = (u32)self->mUnk178;
        u64 m667;
        if (v126 == 0) {
         goto tail162;
        }
        {
         u32 v127 = (u32)self->mUnk182;
         if (!(((v127 >> 5) & 1) == 0)) {
          goto tail124;
         }
         m667 = (u64)(u64)self;
         goto tail163;
        }
        tail162:;
        {
         u32 v128 = (u32)self->mUnk1C;
         u32 t40 = (u32)(v128 & 0xF8u);
         u64 m659;
         if (t40 != 0xD8u) {
          m659 = (u64)(u64)self;
         } else {
          u64 m651;
          if (0x1u == 0) {
           m651 = (u64)(u64)self;
          } else {
           u32 v129 = At<u32>(a2, 0x8);
           self->mUnk124 = v129;
           u64 m643;
           if ((u64)((u64)self + 0x124) == (u64)((u64)a2 + 0x8)) {
            m643 = (u64)(u64)self;
           } else {
            u32 v130 = (u32)At<u8>(a2, 0x3C);
            u32 m631;
            u64 m628;
            u64 m636;
            if (!(v130 != 0)) {
             m631 = 0x0;
             m628 = (u64)(u64)self;
             goto tail164;
            }
            {
             u32 v131 = (u32)self->mUnk158;
             u64 r91 = Fn_memcpy((u8*)self + 0x128, (u8*)a2 + 0xC, 0x30);
             if (!(v131 != 0)) {
              m631 = 0x1;
              m628 = r91;
              goto tail164;
             }
             m636 = r91;
             goto tail165;
            }
            tail164:;
            {
             self->mUnk158 = (u8)m631;
             m636 = m628;
            }
            tail165:;
            m643 = m636;
           }
           u64 v132 = (u64)(s32)self->mUnkA0;
           if (!((s32)(u32)v132 > (s32)0x1Fu)) {
            u32 v133 = At<u32>(a2, 0x40);
            u64 t41 = (u64)((u64)((u64)self + 0xA0) + (v132 << 2));
            At<u32>((void*)t41, 0x4) = v133;
            u32 v134 = self->mUnkA0;
            u32 t42 = (u32)(v134 + 0x1u);
            self->mUnkA0 = t42;
           }
           m651 = m643;
          }
          m659 = m651;
         }
         m667 = m659;
        }
        tail163:;
        m676 = m667;
        goto tail138;
       }
      }
      tail157:;
      {
       return Fn_710042FD18(self, a1, a2);
      }
     }
     tail138:;
     {
      return m676;
     }
    }
   } else {
    if ((s32)v0 <= (s32)0x22AEF4FBu) {
     u32 m727;
     if ((s32)v0 > (s32)0x1733B98Bu) {
      if ((s32)v0 <= (s32)0x216826F0u) {
       if (v0 != 0x1A9935E1u) {
        if (v0 != 0x1BAE7B05u) {
         if (v0 != 0x1733B98Cu) {
          return Fn_710042FD18(self, a1, a2);
         } else {
          m727 = 0x31;
          goto tail169;
         }
        } else {
         m727 = 0x29;
         goto tail169;
        }
       } else {
        m727 = 0x2B;
        goto tail169;
       }
      } else {
       if (v0 != 0x216826F1u) {
        return Fn_710042FD18(self, a1, a2);
       } else {
        m727 = 0x37;
        goto tail169;
       }
      }
     } else {
      if (v0 != 0x13ACA659u) {
       if (v0 != 0x17284D6Fu) {
        if (v0 != 0x1659A8C8u) {
         return Fn_710042FD18(self, a1, a2);
        } else {
         m727 = 0x59;
         goto tail169;
        }
       } else {
        m727 = 0x33;
        goto tail169;
       }
      } else {
       u32 v135 = (u32)self->mUnk178;
       u64 m723;
       if (v135 == 0) {
        goto tail174;
       }
       {
        u32 v136 = (u32)self->mUnk181;
        if (!(((v136 >> 1) & 1) == 0)) {
         goto tail124;
        }
        m723 = (u64)(u64)self;
        goto tail175;
       }
       tail174:;
       {
        u32 v137 = (u32)self->mUnk1C;
        u32 t43 = (u32)(v137 & 0xF8u);
        u64 m715;
        if (t43 != 0xD8u) {
         m715 = (u64)(u64)self;
        } else {
         u64 m707;
         if (0x1u == 0) {
          m707 = (u64)(u64)self;
         } else {
          u32 v138 = At<u32>(a2, 0x8);
          self->mUnk124 = v138;
          u64 m699;
          if ((u64)((u64)self + 0x124) == (u64)((u64)a2 + 0x8)) {
           m699 = (u64)(u64)self;
          } else {
           u32 v139 = (u32)At<u8>(a2, 0x3C);
           u32 m687;
           u64 m684;
           u64 m692;
           if (!(v139 != 0)) {
            m687 = 0x0;
            m684 = (u64)(u64)self;
            goto tail176;
           }
           {
            u32 v140 = (u32)self->mUnk158;
            u64 r96 = Fn_memcpy((u8*)self + 0x128, (u8*)a2 + 0xC, 0x30);
            if (!(v140 != 0)) {
             m687 = 0x1;
             m684 = r96;
             goto tail176;
            }
            m692 = r96;
            goto tail177;
           }
           tail176:;
           {
            self->mUnk158 = (u8)m687;
            m692 = m684;
           }
           tail177:;
           m699 = m692;
          }
          u64 v141 = (u64)(s32)self->mUnkA0;
          if (!((s32)(u32)v141 > (s32)0x1Fu)) {
           u32 v142 = At<u32>(a2, 0x40);
           u64 t44 = (u64)((u64)((u64)self + 0xA0) + (v141 << 2));
           At<u32>((void*)t44, 0x4) = v142;
           u32 v143 = self->mUnkA0;
           u32 t45 = (u32)(v143 + 0x1u);
           self->mUnkA0 = t45;
          }
          m707 = m699;
         }
         m715 = m707;
        }
        m723 = m715;
       }
       tail175:;
       return m723;
      }
     }
     tail169:;
     {
      return Fn_7100780884(self, a2, (u64)m727);
     }
    } else {
     if (v0 != 0x2CA015B3u) {
      u32 m729;
      if (v0 == 0x22AEF4FCu) {
       m729 = 0x5A;
       goto tail179;
      } else {
       if (v0 != 0x27FA9488u) {
        return Fn_710042FD18(self, a1, a2);
       } else {
        m729 = 0x60;
        goto tail179;
       }
      }
      tail179:;
      {
       return Fn_7100780884(self, a2, (u64)m729);
      }
     } else {
      u32 v144 = (u32)self->mUnk178;
      u64 m774;
      if (v144 == 0) {
       goto tail181;
      }
      {
       u32 v145 = (u32)self->mUnk180;
       if (!(((v145 >> 5) & 1) == 0)) {
        goto tail124;
       }
       m774 = (u64)(u64)self;
       goto tail182;
      }
      tail181:;
      {
       u32 v146 = (u32)self->mUnk1C;
       u32 t46 = (u32)(v146 & 0xF8u);
       u64 m766;
       if (t46 != 0xD8u) {
        m766 = (u64)(u64)self;
       } else {
        u64 m758;
        if (0x1u == 0) {
         m758 = (u64)(u64)self;
        } else {
         u32 v147 = At<u32>(a2, 0x8);
         self->mUnk124 = v147;
         u64 m750;
         if ((u64)((u64)self + 0x124) == (u64)((u64)a2 + 0x8)) {
          m750 = (u64)(u64)self;
         } else {
          u32 v148 = (u32)At<u8>(a2, 0x3C);
          u32 m738;
          u64 m735;
          u64 m743;
          if (!(v148 != 0)) {
           m738 = 0x0;
           m735 = (u64)(u64)self;
           goto tail183;
          }
          {
           u32 v149 = (u32)self->mUnk158;
           u64 r100 = Fn_memcpy((u8*)self + 0x128, (u8*)a2 + 0xC, 0x30);
           if (!(v149 != 0)) {
            m738 = 0x1;
            m735 = r100;
            goto tail183;
           }
           m743 = r100;
           goto tail184;
          }
          tail183:;
          {
           self->mUnk158 = (u8)m738;
           m743 = m735;
          }
          tail184:;
          m750 = m743;
         }
         u64 v150 = (u64)(s32)self->mUnkA0;
         if (!((s32)(u32)v150 > (s32)0x1Fu)) {
          u32 v151 = At<u32>(a2, 0x40);
          u64 t47 = (u64)((u64)((u64)self + 0xA0) + (v150 << 2));
          At<u32>((void*)t47, 0x4) = v151;
          u32 v152 = self->mUnkA0;
          u32 t48 = (u32)(v152 + 0x1u);
          self->mUnkA0 = t48;
         }
         m758 = m750;
        }
        m766 = m758;
       }
       m774 = m766;
      }
      tail182:;
      return m774;
     }
    }
   }
   tail124:;
   {
    u64 v153 = self->mUnk48;
    self->mUnk178 = 0x0;
    u32 m786;
    u64 m784;
    if (v153 == 0) {
     m786 = 0x1;
     m784 = v153;
    } else {
     u64 v154 = At<u64>((void*)v153, 0x0);
     u64 v155 = At<u64>((void*)v154, 0x10);
     u64 r101 = ((u64 (*)(u64, void*, u64))v155)(v153, (u8*)self + 0x40, 0x1);
     u32 v156 = (u32)self->mUnk178;
     u32 t49 = (u32)((v156 == 0x0u) ? 1 : 0);
     m786 = t49;
     m784 = r101;
    }
    u32 v157 = (u32)self->mUnk1C;
    u32 t50 = (u32)(v157 & 0xF8u);
    u64 m822;
    if (t50 != 0xD8u) {
     m822 = m784;
    } else {
     u64 m814;
     if (m786 == 0) {
      m814 = m784;
     } else {
      u32 v158 = At<u32>(a2, 0x8);
      self->mUnk124 = v158;
      u64 m806;
      if ((u64)((u64)self + 0x124) == (u64)((u64)a2 + 0x8)) {
       m806 = m784;
      } else {
       u32 v159 = (u32)At<u8>(a2, 0x3C);
       u32 m794;
       u64 m791;
       u64 m799;
       if (!(v159 != 0)) {
        m794 = 0x0;
        m791 = m784;
        goto tail186;
       }
       {
        u32 v160 = (u32)self->mUnk158;
        u64 r102 = Fn_memcpy((u8*)self + 0x128, (u8*)a2 + 0xC, 0x30);
        if (!(v160 != 0)) {
         m794 = 0x1;
         m791 = r102;
         goto tail186;
        }
        m799 = r102;
        goto tail187;
       }
       tail186:;
       {
        self->mUnk158 = (u8)m794;
        m799 = m791;
       }
       tail187:;
       m806 = m799;
      }
      u64 v161 = (u64)(s32)self->mUnkA0;
      if (!((s32)(u32)v161 > (s32)0x1Fu)) {
       u32 v162 = At<u32>(a2, 0x40);
       u64 t51 = (u64)((u64)((u64)self + 0xA0) + (v161 << 2));
       At<u32>((void*)t51, 0x4) = v162;
       u32 v163 = self->mUnkA0;
       u32 t52 = (u32)(v163 + 0x1u);
       self->mUnkA0 = t52;
      }
      m814 = m806;
     }
     m822 = m814;
    }
    return m822;
   }
  }
 }
 tail0:;
 {
  if (v0 == m826) {
   return (u64)(u64)self;
  } else {
   return Fn_710042FD18(self, a1, a2);
  }
 }
}
