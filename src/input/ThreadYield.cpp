// Wrapper the command ring and queue call while they wait for the consumer.
#include "input/RenderCommand.h"

// 0x710099CBE8
void ThreadYield() {
    nn::os::YieldThread();
}
