// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));

struct Obj182B14 {
 u8 mPad0[0x18];
 f32 mUnk18;  // 0x18
 u8 mPad1C[0xC];
 f32 mUnk28;  // 0x28
 u8 mPad2C[0xC];
 f32 mUnk38;  // 0x38
 u8 mPad3C[0xC];
 f32 mUnk48;  // 0x48
 u8 mPad4C[0x48];
 f32 mUnk94;  // 0x94
 u8 mPad98[0xC];
 f32 mUnkA4;  // 0xA4
 u8 mPadA8[0xC];
 f32 mUnkB4;  // 0xB4
 u8 mPadB8[0xC];
 f32 mUnkC4;  // 0xC4
 u8 mPadC8[0xC];
 f32 mUnkD4;  // 0xD4
 u8 mPadD8[0xC];
 f32 mUnkE4;  // 0xE4
 u8 mPadE8[0x2B0];
 u8 mUnk398;  // 0x398
 u8 mUnk399;  // 0x399
 u8 mUnk39A;  // 0x39A
 u8 mUnk39B;  // 0x39B
 u8 mUnk39C;  // 0x39C
 u8 mUnk39D;  // 0x39D
 u8 mUnk39E;  // 0x39E
 u8 mUnk39F;  // 0x39F
 u8 mUnk3A0;  // 0x3A0
 u8 mUnk3A1;  // 0x3A1
 u8 mUnk3A2;  // 0x3A2
 u8 mUnk3A3;  // 0x3A3
 u8 mUnk3A4;  // 0x3A4
 u8 mUnk3A5;  // 0x3A5
 u8 mUnk3A6;  // 0x3A6
 u8 mUnk3A7;  // 0x3A7
 u8 mUnk3A8;  // 0x3A8
 u8 mUnk3A9;  // 0x3A9
 u8 mUnk3AA;  // 0x3AA
 u8 mUnk3AB;  // 0x3AB
 u8 mUnk3AC;  // 0x3AC
 u8 mUnk3AD;  // 0x3AD
 u8 mUnk3AE;  // 0x3AE
 u8 mUnk3AF;  // 0x3AF
 u8 mUnk3B0;  // 0x3B0
 u8 mUnk3B1;  // 0x3B1
 u8 mUnk3B2;  // 0x3B2
 u8 mUnk3B3;  // 0x3B3
 u8 mUnk3B4;  // 0x3B4
 u8 mUnk3B5;  // 0x3B5
 u8 mUnk3B6;  // 0x3B6
 u8 mUnk3B7;  // 0x3B7
 u8 mUnk3B8;  // 0x3B8
 u8 mUnk3B9;  // 0x3B9
 u8 mUnk3BA;  // 0x3BA
 u8 mUnk3BB;  // 0x3BB
 u8 mUnk3BC;  // 0x3BC
 u8 mUnk3BD;  // 0x3BD
 u8 mUnk3BE;  // 0x3BE
 u8 mUnk3BF;  // 0x3BF
 u8 mUnk3C0;  // 0x3C0
 u8 mUnk3C1;  // 0x3C1
 u8 mUnk3C2;  // 0x3C2
 u8 mUnk3C3;  // 0x3C3
 u8 mUnk3C4;  // 0x3C4
 u8 mPad3C5[0x9F];
 u32 mUnk464;  // 0x464
};

u32 Fn_7100182B14(Obj182B14* self) __asm__("Fn_7100182B14");

// 0x7100182B14
u32 Fn_7100182B14(Obj182B14* self) {
 u32 v0 = (u32)self->mUnk398;
 if ((u32)(v0 & 0x7u) == 0) {
  u32 v1 = (u32)self->mUnk399;
  if ((u32)(v1 & 0x7u) != 0) {
   goto tail0;
  } else {
   u32 v2 = (u32)self->mUnk39A;
   if ((u32)(v2 & 0x7u) != 0) {
    goto tail0;
   } else {
    u32 v3 = (u32)self->mUnk39B;
    if ((u32)(v3 & 0x7u) != 0) {
     goto tail0;
    } else {
     u32 v4 = (u32)self->mUnk39C;
     if ((u32)(v4 & 0x7u) != 0) {
      goto tail0;
     } else {
      u32 v5 = (u32)self->mUnk39D;
      if ((u32)(v5 & 0x7u) != 0) {
       goto tail0;
      } else {
       u32 v6 = (u32)self->mUnk39E;
       if ((u32)(v6 & 0x7u) != 0) {
        goto tail0;
       } else {
        u32 v7 = (u32)self->mUnk39F;
        if ((u32)(v7 & 0x7u) != 0) {
         goto tail0;
        } else {
         u32 v8 = (u32)self->mUnk3A0;
         if ((u32)(v8 & 0x7u) != 0) {
          goto tail0;
         } else {
          u32 v9 = (u32)self->mUnk3A1;
          if ((u32)(v9 & 0x7u) != 0) {
           goto tail0;
          } else {
           u32 v10 = (u32)self->mUnk3A2;
           if ((u32)(v10 & 0x7u) != 0) {
            goto tail0;
           } else {
            u32 v11 = (u32)self->mUnk3A3;
            if ((u32)(v11 & 0x7u) != 0) {
             goto tail0;
            } else {
             u32 v12 = (u32)self->mUnk3A4;
             if ((u32)(v12 & 0x7u) != 0) {
              goto tail0;
             } else {
              u32 v13 = (u32)self->mUnk3A5;
              if ((u32)(v13 & 0x7u) != 0) {
               goto tail0;
              } else {
               u32 v14 = (u32)self->mUnk3A6;
               if ((u32)(v14 & 0x7u) != 0) {
                goto tail0;
               } else {
                u32 v15 = (u32)self->mUnk3A7;
                if ((u32)(v15 & 0x7u) != 0) {
                 goto tail0;
                } else {
                 u32 v16 = (u32)self->mUnk3A8;
                 if ((u32)(v16 & 0x7u) != 0) {
                  goto tail0;
                 } else {
                  u32 v17 = (u32)self->mUnk3A9;
                  if ((u32)(v17 & 0x7u) != 0) {
                   goto tail0;
                  } else {
                   u32 v18 = (u32)self->mUnk3AA;
                   if ((u32)(v18 & 0x7u) != 0) {
                    goto tail0;
                   } else {
                    u32 v19 = (u32)self->mUnk3AB;
                    if ((u32)(v19 & 0x7u) != 0) {
                     goto tail0;
                    } else {
                     u32 v20 = (u32)self->mUnk3AC;
                     if ((u32)(v20 & 0x7u) != 0) {
                      goto tail0;
                     } else {
                      u32 v21 = (u32)self->mUnk3AD;
                      if ((u32)(v21 & 0x7u) != 0) {
                       goto tail0;
                      } else {
                       u32 v22 = (u32)self->mUnk3AE;
                       if ((u32)(v22 & 0x7u) != 0) {
                        goto tail0;
                       } else {
                        u32 v23 = (u32)self->mUnk3AF;
                        if ((u32)(v23 & 0x7u) != 0) {
                         goto tail0;
                        } else {
                         u32 v24 = (u32)self->mUnk3B0;
                         if ((u32)(v24 & 0x7u) != 0) {
                          goto tail0;
                         } else {
                          u32 v25 = (u32)self->mUnk3B1;
                          if ((u32)(v25 & 0x7u) != 0) {
                           goto tail0;
                          } else {
                           u32 v26 = (u32)self->mUnk3B2;
                           if ((u32)(v26 & 0x7u) != 0) {
                            goto tail0;
                           } else {
                            u32 v27 = (u32)self->mUnk3B3;
                            if ((u32)(v27 & 0x7u) != 0) {
                             goto tail0;
                            } else {
                             u32 v28 = (u32)self->mUnk3B4;
                             if ((u32)(v28 & 0x7u) != 0) {
                              goto tail0;
                             } else {
                              u32 v29 = (u32)self->mUnk3B5;
                              if ((u32)(v29 & 0x7u) != 0) {
                               goto tail0;
                              } else {
                               u32 v30 = (u32)self->mUnk3B6;
                               if ((u32)(v30 & 0x7u) != 0) {
                                goto tail0;
                               } else {
                                u32 v31 = (u32)self->mUnk3B7;
                                if ((u32)(v31 & 0x7u) != 0) {
                                 goto tail0;
                                } else {
                                 u32 v32 = (u32)self->mUnk3B8;
                                 if ((u32)(v32 & 0x7u) != 0) {
                                  goto tail0;
                                 } else {
                                  u32 v33 = (u32)self->mUnk3B9;
                                  if ((u32)(v33 & 0x7u) != 0) {
                                   goto tail0;
                                  } else {
                                   u32 v34 = (u32)self->mUnk3BA;
                                   if ((u32)(v34 & 0x7u) != 0) {
                                    goto tail0;
                                   } else {
                                    u32 v35 = (u32)self->mUnk3BB;
                                    if ((u32)(v35 & 0x7u) != 0) {
                                     goto tail0;
                                    } else {
                                     u32 v36 = (u32)self->mUnk3BC;
                                     if ((u32)(v36 & 0x7u) != 0) {
                                      goto tail0;
                                     } else {
                                      u32 v37 = (u32)self->mUnk3BD;
                                      if ((u32)(v37 & 0x7u) != 0) {
                                       goto tail0;
                                      } else {
                                       u32 v38 = (u32)self->mUnk3BE;
                                       if ((u32)(v38 & 0x7u) != 0) {
                                        goto tail0;
                                       } else {
                                        u32 v39 = (u32)self->mUnk3BF;
                                        if ((u32)(v39 & 0x7u) != 0) {
                                         goto tail0;
                                        } else {
                                         u32 v40 = (u32)self->mUnk3C0;
                                         if ((u32)(v40 & 0x7u) != 0) {
                                          goto tail0;
                                         } else {
                                          u32 v41 = (u32)self->mUnk3C1;
                                          if ((u32)(v41 & 0x7u) != 0) {
                                           goto tail0;
                                          } else {
                                           u32 v42 = (u32)self->mUnk3C2;
                                           if ((u32)(v42 & 0x7u) != 0) {
                                            goto tail0;
                                           } else {
                                            u32 v43 = (u32)self->mUnk3C3;
                                            if ((u32)(v43 & 0x7u) != 0) {
                                             goto tail0;
                                            } else {
                                             u32 v44 = (u32)self->mUnk3C4;
                                             if ((u32)(v44 & 0x7u) != 0) {
                                              goto tail0;
                                             } else {
                                              u64 v45 = (u64)(s32)self->mUnk464;
                                              u64 m0;
                                              if ((u32)v45 == 0) {
                                               m0 = (u64)((u64)self + 0x468);
                                               goto tail2;
                                              } else {
                                               u64 l0 = (u64)((u64)self + 0x468);
                                               u64 l1 = v45;
                                               for (;;) {
                                                u32 v46 = (u32)At<u8>((void*)l0, 0x0);
                                                if ((u32)(v46 & 0x7u) != 0) {
                                                 m0 = l0;
                                                 goto tail2;
                                                } else {
                                                 u64 t0 = (u64)(l1 - 0x1ull);
                                                 if (l1 != 0x1ull) {
                                                  u64 nl0 = (u64)((u64)l0 + 0x1);
                                                  u64 nl1 = t0;
                                                  l0 = nl0;
                                                  l1 = nl1;
                                                  continue;
                                                 } else {
                                                  goto tail3;
                                                 }
                                                }
                                               }
                                              }
                                              tail2:;
                                              {
                                               u64 t1 = (u64)((u64)((u64)self + 0x468) + v45);
                                               if (t1 != m0) {
                                                goto tail0;
                                               } else {
                                                goto tail3;
                                               }
                                              }
                                              tail3:;
                                              {
                                               f32 v47 = self->mUnk18;
                                               f32 t2 = __builtin_fabsf(v47);
                                               f32 v48 = At<f32>(G_71013BEEAC, 0);
                                               if (!(t2 < v48)) {
                                                goto tail0;
                                               } else {
                                                f32 v49 = self->mUnk28;
                                                f32 t3 = __builtin_fabsf(v49);
                                                if (!(t3 < v48)) {
                                                 goto tail0;
                                                } else {
                                                 f32 v50 = self->mUnk38;
                                                 f32 t4 = __builtin_fabsf(v50);
                                                 if (!(t4 < v48)) {
                                                  goto tail0;
                                                 } else {
                                                  f32 v51 = self->mUnk48;
                                                  f32 t5 = __builtin_fabsf(v51);
                                                  if (!(t5 < v48)) {
                                                   goto tail0;
                                                  } else {
                                                   f32 v52 = self->mUnk94;
                                                   f32 t6 = __builtin_fabsf(v52);
                                                   if (!(t6 < v48)) {
                                                    goto tail0;
                                                   } else {
                                                    f32 v53 = self->mUnkA4;
                                                    f32 t7 = __builtin_fabsf(v53);
                                                    if (!(t7 < v48)) {
                                                     goto tail0;
                                                    } else {
                                                     f32 v54 = self->mUnkB4;
                                                     f32 t8 = __builtin_fabsf(v54);
                                                     if (!(t8 < v48)) {
                                                      goto tail0;
                                                     } else {
                                                      f32 v55 = self->mUnkC4;
                                                      f32 t9 = __builtin_fabsf(v55);
                                                      if (!(t9 < v48)) {
                                                       goto tail0;
                                                      } else {
                                                       f32 v56 = self->mUnkD4;
                                                       f32 t10 = __builtin_fabsf(v56);
                                                       if (!(t10 < v48)) {
                                                        goto tail0;
                                                       } else {
                                                        f32 v57 = self->mUnkE4;
                                                        f32 t11 = __builtin_fabsf(v57);
                                                        if (!(t11 < v48)) {
                                                         goto tail0;
                                                        } else {
                                                         return 0x0;
                                                        }
                                                       }
                                                      }
                                                     }
                                                    }
                                                   }
                                                  }
                                                 }
                                                }
                                               }
                                              }
                                             }
                                            }
                                           }
                                          }
                                         }
                                        }
                                       }
                                      }
                                     }
                                    }
                                   }
                                  }
                                 }
                                }
                               }
                              }
                             }
                            }
                           }
                          }
                         }
                        }
                       }
                      }
                     }
                    }
                   }
                  }
                 }
                }
               }
              }
             }
            }
           }
          }
         }
        }
       }
      }
     }
    }
   }
  }
 } else {
  goto tail0;
 }
 tail0:;
 {
  return 0x1;
 }
}
