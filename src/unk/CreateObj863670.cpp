// Creates an ScaledCounter (InitObj) on the heap and returns it as an owning pointer. Names are
// guesses.
#include "util/Heap.h"
#include "util/MadePtrs.h"

struct Obj;
void InitObj(Obj* o) __asm__("_Z13InitObj8636ACP9Obj8636AC");  // 0x71008636AC

MadeUnique<Obj> CreateObj() __asm__("_Z15CreateObj863670v");  // 0x7100863670

// 0x7100863670
MadeUnique<Obj> CreateObj() {
    Obj* o = (Obj*)HeapAlloc(0x38);
    InitObj(o);
    return MadeUnique<Obj>{o};
}
