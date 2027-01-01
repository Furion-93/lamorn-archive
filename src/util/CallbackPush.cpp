// Appending a callback to an InlineCallback array member (CallbackReserve.cpp has the out-of-line
// reserves). Names are guesses.
#include "math/MinMax.h"
#include "memory/Alloc.h"
#include "util/AllocItems.h"
#include "util/CallbackReserve.h"
#include "util/FreeToHeap.h"
#include "util/Opaque.h"

void ReserveCallbacks3B73DC(CallbackArray* a, u64 count);  // 0x71003B73DC
void ReserveCallbacks49E134(CallbackArray* a, u64 count);  // 0x710049E134
void ReserveCallbacks532DC0(CallbackArray* a, u64 count);  // 0x7100532DC0
void ReserveCallbacks5330E0(CallbackArray* a, u64 count);  // 0x71005330E0
void ReserveCallbacks5C5C40(CallbackArray* a, u64 count);  // 0x71005C5C40
void ReserveCallbacks5E9E88(CallbackArray* a, u64 count);  // 0x71005E9E88
void ReserveCallbacks5F5AF0(CallbackArray* a, u64 count);  // 0x71005F5AF0
void ReserveCallbacks60C5EC(CallbackArray* a, u64 count);  // 0x710060C5EC
void ReserveCallbacks62F718(CallbackArray* a, u64 count);  // 0x710062F718
void ReserveCallbacks62F7C4(CallbackArray* a, u64 count);  // 0x710062F7C4
void ReserveCallbacks62F874(CallbackArray* a, u64 count);  // 0x710062F874
void ReserveCallbacks62F924(CallbackArray* a, u64 count);  // 0x710062F924
void ReserveCallbacks62F9D4(CallbackArray* a, u64 count);  // 0x710062F9D4
void ReserveCallbacks63608C(CallbackArray* a, u64 count);  // 0x710063608C
void ReserveCallbacks638D1C(CallbackArray* a, u64 count);  // 0x7100638D1C
void ReserveCallbacks6F8104(CallbackArray* a, u64 count);  // 0x71006F8104
void ReserveCallbacks6F9760(CallbackArray* a, u64 count);  // 0x71006F9760
void ReserveCallbacks8B1644(CallbackArray* a, u64 count);  // 0x71008B1644

// an object with an array of callbacks at the given offset
template <u32 At>
struct CallbackHolder {
    u8 _00[At];
    CallbackArray mCallbacks;  // At
};

void AddCallback(CallbackHolder<0x170>* self, const InlineCallback& cb)
    __asm__("_ZN20CallbackHolder72DE3C11AddCallbackERK14InlineCallback");  // 0x710072DE3C

// 0x710072DE3C
void AddCallback(CallbackHolder<0x170>* self, const InlineCallback& cb) {  // hot 100000
    PushCallback<ReserveCallbacks6F8104>(&self->mCallbacks, cb);  // inline PushCallback
}

void AddCallback74A1E8(CallbackHolder<0x170>* self, const InlineCallback& cb) __asm__("Fn_710074A1E8");

// 0x710074A1E8
void AddCallback74A1E8(CallbackHolder<0x170>* self, const InlineCallback& cb) {  // hot 100000
    PushCallbackFreeFirst<ReserveCallbacks5C5C40>(&self->mCallbacks, cb);  // inline PushCallbackFreeFirst
}

void AddCallback(CallbackHolder<0x120>* self, const InlineCallback& cb) __asm__("Fn_71008B1498");

// 0x71008B1498
void AddCallback(CallbackHolder<0x120>* self, const InlineCallback& cb) {  // hot 100000
    PushCallbackFreeFirst<ReserveCallbacks8B1644>(&self->mCallbacks, cb);  // inline PushCallbackFreeFirst
}

void AddCallback(CallbackHolder<0x3E0>* self, const InlineCallback& cb)
    __asm__("_ZN20CallbackHolder72DC9011AddCallbackERK14InlineCallback");  // 0x710072DC90

// 0x710072DC90
void AddCallback(CallbackHolder<0x3E0>* self, const InlineCallback& cb) {  // hot 100000
    PushCallback<ReserveCallbacks6F8104>(&self->mCallbacks, cb);  // inline PushCallback
}

void AddCallback(CallbackHolder<0x140>* self, const InlineCallback& cb)
    __asm__("_ZN20CallbackHolder6389F411AddCallbackERK14InlineCallback");  // 0x71006389F4

// 0x71006389F4
void AddCallback(CallbackHolder<0x140>* self, const InlineCallback& cb) {  // hot 100000
    PushCallback<ReserveCallbacks638D1C>(&self->mCallbacks, cb);  // inline PushCallback
}

void AddCallback(CallbackHolder<0x138>* self, const InlineCallback& cb)
    __asm__("_ZN20CallbackHolder635EE011AddCallbackERK14InlineCallback");  // 0x7100635EE0

// 0x7100635EE0
void AddCallback(CallbackHolder<0x138>* self, const InlineCallback& cb) {  // hot 100000
    PushCallbackCopyLast<ReserveCallbacks63608C>(&self->mCallbacks, cb);  // inline PushCallbackCopyLast
}

void AddCallback(CallbackHolder<0x190>* self, const InlineCallback& cb)
    __asm__("_ZN20CallbackHolder62E7AC11AddCallbackERK14InlineCallback");  // 0x710062E7AC

// 0x710062E7AC
void AddCallback(CallbackHolder<0x190>* self, const InlineCallback& cb) {  // hot 100000
    PushCallbackFreeFirst<ReserveCallbacks62F9D4>(&self->mCallbacks, cb);  // inline PushCallbackFreeFirst
}

void AddCallback(CallbackHolder<0x160>* self, const InlineCallback& cb)
    __asm__("_ZN20CallbackHolder62E45411AddCallbackERK14InlineCallback");  // 0x710062E454

// 0x710062E454
void AddCallback(CallbackHolder<0x160>* self, const InlineCallback& cb) {  // hot 100000
    PushCallbackFreeFirst<ReserveCallbacks62F924>(&self->mCallbacks, cb);  // inline PushCallbackFreeFirst
}

void AddCallback(CallbackHolder<0xB98>* self, const InlineCallback& cb)
    __asm__("_ZN20CallbackHolder5E953811AddCallbackERK14InlineCallback");  // 0x71005E9538

// 0x71005E9538
void AddCallback(CallbackHolder<0xB98>* self, const InlineCallback& cb) {  // hot 100000
    PushCallbackSetCopyLast<ReserveCallbacks5E9E88>(&self->mCallbacks, cb);  // inline PushCallbackSetCopyLast
}

void AddCallback(CallbackHolder<0x128>* self, const InlineCallback& cb)
    __asm__("_ZN20CallbackHolder62DD0411AddCallbackERK14InlineCallback");  // 0x710062DD04

// 0x710062DD04
void AddCallback(CallbackHolder<0x128>* self, const InlineCallback& cb) {  // hot 100000
    PushCallbackFilled<ReserveCallbacks62F718>(&self->mCallbacks, cb);  // inline PushCallbackFilled
}

void AddCallback(CallbackHolder<0x2D0>* self, const InlineCallback& cb)
    __asm__("_ZN20CallbackHolder60C44411AddCallbackERK14InlineCallback");  // 0x710060C444

// 0x710060C444
void AddCallback(CallbackHolder<0x2D0>* self, const InlineCallback& cb) {  // hot 100000
    PushCallbackFilled<ReserveCallbacks60C5EC>(&self->mCallbacks, cb);  // inline PushCallbackFilled
}

void AddCallback(CallbackHolder<0x330>* self, const InlineCallback& cb)
    __asm__("_ZN20CallbackHolder49D98011AddCallbackERK14InlineCallback");  // 0x710049D980

// 0x710049D980
void AddCallback(CallbackHolder<0x330>* self, const InlineCallback& cb) {  // hot 100000
    PushCallbackFilled<ReserveCallbacks49E134>(&self->mCallbacks, cb);  // inline PushCallbackFilled
}

void AddCallback(CallbackHolder<0x2B0>* self, const InlineCallback& cb)
    __asm__("_ZN20CallbackHolder49D7D811AddCallbackERK14InlineCallback");  // 0x710049D7D8

// 0x710049D7D8
void AddCallback(CallbackHolder<0x2B0>* self, const InlineCallback& cb) {  // hot 100000
    PushCallbackFilled<ReserveCallbacks49E134>(&self->mCallbacks, cb);  // inline PushCallbackFilled
}

void AddCallback(CallbackHolder<0x48>* self, const InlineCallback& cb)
    __asm__("_ZN20CallbackHolder3B00CC11AddCallbackERK14InlineCallback");  // 0x71003B00CC

// 0x71003B00CC
void AddCallback(CallbackHolder<0x48>* self, const InlineCallback& cb) {  // hot 100000
    PushCallback<ReserveCallbacks3B73DC>(&self->mCallbacks, cb);  // inline PushCallback
}

void AddCallback(CallbackHolder<0x68>* self, const InlineCallback& cb)
    __asm__("_ZN20CallbackHolder6F928C11AddCallbackERK14InlineCallback");  // 0x71006F928C

// 0x71006F928C
void AddCallback(CallbackHolder<0x68>* self, const InlineCallback& cb) {  // hot 100000
    PushCallbackGrowFirst<ReserveCallbacks6F9760>(&self->mCallbacks, cb);  // inline PushCallbackGrowFirst
}

void AddCallback(CallbackHolder<0x10>* self, const InlineCallback& cb)
    __asm__("_ZN20CallbackHolder62EAF811AddCallbackERK14InlineCallback");  // 0x710062EAF8

// 0x710062EAF8
void AddCallback(CallbackHolder<0x10>* self, const InlineCallback& cb) {  // hot 100000
    PushCallbackSetCopyLast<ReserveCallbacks62F7C4>(&self->mCallbacks, cb);  // inline PushCallbackSetCopyLast
}

void AddCallback62E600(CallbackHolder<0x40>* self, const InlineCallback& cb)
    __asm__("_ZN20CallbackHolder62E60011AddCallbackERK14InlineCallback");  // 0x710062E600

// 0x710062E600
void AddCallback62E600(CallbackHolder<0x40>* self, const InlineCallback& cb) {  // hot 100000
    PushCallbackFreeFirst<ReserveCallbacks62F874>(&self->mCallbacks, cb);  // inline PushCallbackFreeFirst
}

void AddCallback(CallbackHolder<0x18>* self, const InlineCallback& cb)
    __asm__("_ZN20CallbackHolder62E2A811AddCallbackERK14InlineCallback");  // 0x710062E2A8

// 0x710062E2A8
void AddCallback(CallbackHolder<0x18>* self, const InlineCallback& cb) {  // hot 100000
    PushCallbackFreeFirst<ReserveCallbacks5C5C40>(&self->mCallbacks, cb);  // inline PushCallbackFreeFirst
}

void AddCallback6189A4(CallbackHolder<0x40>* self, const InlineCallback& cb)
    __asm__("_ZN20CallbackHolder6189A411AddCallbackERK14InlineCallback");  // 0x71006189A4

// 0x71006189A4
void AddCallback6189A4(CallbackHolder<0x40>* self, const InlineCallback& cb) {  // hot 100000
    PushCallbackCopyLast<ReserveCallbacks532DC0>(&self->mCallbacks, cb);  // inline PushCallbackCopyLast
}

void AddCallback(CallbackHolder<0x88>* self, const InlineCallback& cb)
    __asm__("_ZN20CallbackHolder5E92E811AddCallbackERK14InlineCallback");  // 0x71005E92E8

// 0x71005E92E8
void AddCallback(CallbackHolder<0x88>* self, const InlineCallback& cb) {  // hot 100000
    PushCallback<ReserveCallbacks6F8104>(&self->mCallbacks, cb);  // inline PushCallback
}

void AddCallback(CallbackHolder<0xA8>* self, const InlineCallback& cb)
    __asm__("_ZN20CallbackHolder52FB4411AddCallbackERK14InlineCallback");  // 0x710052FB44

// 0x710052FB44
void AddCallback(CallbackHolder<0xA8>* self, const InlineCallback& cb) {  // hot 100000
    PushCallbackCopyLast<ReserveCallbacks532DC0>(&self->mCallbacks, cb);  // inline PushCallbackCopyLast
}

void AddCallback(CallbackHolder<0x98>* self, const InlineCallback& cb)
    __asm__("_ZN20CallbackHolder52F99811AddCallbackERK14InlineCallback");  // 0x710052F998

// 0x710052F998
void AddCallback(CallbackHolder<0x98>* self, const InlineCallback& cb) {  // hot 100000
    PushCallbackSetCopyLast<ReserveCallbacks5330E0>(&self->mCallbacks, cb);  // inline PushCallbackSetCopyLast
}

void AddCallback(CallbackHolder<0x38>* self, const InlineCallback& cb)
    __asm__("_ZN20CallbackHolder5F570C11AddCallbackERK14InlineCallback");  // 0x71005F570C

// 0x71005F570C
void AddCallback(CallbackHolder<0x38>* self, const InlineCallback& cb) {  // hot 100000
    PushCallbackFilled<ReserveCallbacks5F5AF0>(&self->mCallbacks, cb);  // inline PushCallbackFilled
}

void GrowCallbacks(CallbackArray* a) __asm__("_Z19GrowCallbacks67DE30P13CallbackArray");  // 0x710067DE30

// room for one more callback: the capacity doubles (at least 1) until it fits (M: the original loads
// count and capacity as words and sign-extends them separately, see 0x7100971BD0; block order)
// 0x710067DE30
void GrowCallbacks(CallbackArray* a) {  // hot
    u64 need = (s64)a->mCount + 1;
    if (need <= (u64)a->mCapacity)
        return;
    u32 doubled = Opaque((u32)(a->mCapacity * 2));
    u64 next = (s64)(s32)LargerOf(doubled, 1);
    u64 cap;
#pragma nounroll
    do {
        cap = next;
        next *= 2;
    } while (cap < need);
    InlineCallback* data = HeapAllocItems<InlineCallback>(cap);  // hot
    InlineCallback* old = a->mData;
    if (a->mCount != 0) {
        InlineCallback* dst = data;  // warm 400
#pragma nounroll
        for (InlineCallback *src = old, *end = old + a->mCount; src != end; ++src, ++dst)  // warm 400
            new (dst) InlineCallback(*src);  // warm 400
        old = a->mData;  // warm 400
    }
    if (old)
        FreeToHeapSel(old);  // warm 300
    a->mData = data;
    a->mCapacity = cap;
}
