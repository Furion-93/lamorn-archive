// The Module constructor (include/main/Module.h). Names are guesses.
#include "main/Module.h"

// 0x710097E578
Module::Module(u64 tag, ModuleFn f0, ModuleFn f1, ModuleFn f2, ModuleFn f3, ModuleFn f4, ModuleFn f5, ModuleFn f6,
               const ModuleCb0& c0, const ModuleCb0& c1, const ModuleCb1& c2, const ModuleCb0& c3,
               const ModuleCb2& c4, const ModuleCb3& c5, const ModuleCb4& c6, const ModuleCb5& c7,
               const ModuleCb6& c8, const ModuleCb7& c9, const ModuleCb8& c10, const ModuleCb0& c11,
               const ModuleCb9& c12)
    : ModuleHead(tag, f0, f1, f2, f3, f4, f5, f6), mC0(c0),
      mC1(c1),
      mC2(c2), mC3(c3),
      mC4(c4), mC5(c5), mC6(c6), mC7(c7), mC8(c8), mC9(c9), mC10(c10), mC11(c11),
      mC12(c12) {}

// 0x710097E2F0
Module::Module(const Module& other)
    : ModuleHead(other), mC0(other.mC0), mC1(other.mC1), mC2(other.mC2), mC3(other.mC3),
      mC4(other.mC4), mC5(other.mC5), mC6(other.mC6), mC7(other.mC7), mC8(other.mC8), mC9(other.mC9),
      mC10(other.mC10), mC11(other.mC11), mC12(other.mC12) {}
