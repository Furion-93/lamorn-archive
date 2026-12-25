// Pass the object at owner +0x30 (+0x40) to a visitor (vtable +0x10); the second copies are the
// thunks for a base at +0x18. Names are guesses.
#include "types.h"
#include "util/Opaque.h"

struct VisitorC4 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Visit(void* obj);  // 0x10
};

struct VisitedBase0 {
    virtual void Unk00();
};
template <int Off>
struct Visited11783C4 : VisitedBase0 {
    u8* mOwner;  // 0x08
    u8 unk10[8];
    void Accept(VisitorC4* v) {
        // the original computes the object before it loads the visitor's vtable
        v->Visit(Opaque(mOwner + Off));
    }
};

void Accept11783C4(Visited11783C4<0x30>* self, VisitorC4* v) __asm__("Fn_71011783C4");
// 0x71011783C4
void Accept11783C4(Visited11783C4<0x30>* self, VisitorC4* v) { self->Accept(v); }

// the thunk for the base at +0x18
void Accept11783E0(u8* base18, VisitorC4* v) __asm__("Fn_71011783E0");
// 0x71011783E0
void Accept11783E0(u8* base18, VisitorC4* v) { ((Visited11783C4<0x30>*)(base18 - 0x18))->Accept(v); }

void Accept1182EAC(Visited11783C4<0x40>* self, VisitorC4* v) __asm__("Fn_7101182EAC");
// 0x7101182EAC
void Accept1182EAC(Visited11783C4<0x40>* self, VisitorC4* v) { self->Accept(v); }

void Accept1182EC8(u8* base18, VisitorC4* v) __asm__("Fn_7101182EC8");
// 0x7101182EC8
void Accept1182EC8(u8* base18, VisitorC4* v) { ((Visited11783C4<0x40>*)(base18 - 0x18))->Accept(v); }
