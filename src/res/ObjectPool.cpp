// FreeQueuesUnkCF0::Delete (see res/HeapSet.h).
#include "res/HeapSet.h"

// 0x7100E774B0
void FreeQueuesUnkCF0::Delete(FreeQueuesUnkCF0* pool) {
    pool->~FreeQueuesUnkCF0();
    operator delete(pool);
}
