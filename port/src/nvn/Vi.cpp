// nn::vi. The native window handed to nvnWindowBuilderSetNativeWindow is the
// SDL window; presenting goes through it (NvnCommands.cpp).
#include "nn/vi.h"

#include "port/Port.h"

#include <SDL.h>

namespace nn::vi {

struct Display {
    int unused;
};
struct Layer {
    int width, height;
    ScalingMode scaling;
};

namespace {
Display gDisplay;
}

void Initialize() {}
void Finalize() {}

Result OpenDefaultDisplay(Display** display) {
    *display = &gDisplay;
    return ResultSuccess();
}

void CloseDisplay(Display*) {}

Result CreateLayer(Layer** layer, Display* display, int width, int height) {
    (void)display;
    *layer = new Layer{width, height, ScalingMode_FitToLayer};
    return ResultSuccess();
}

Result CreateLayer(Layer** layer, Display* display) { return CreateLayer(layer, display, 1920, 1080); }

void DestroyLayer(Layer* layer) { delete layer; }

Result SetLayerScalingMode(Layer* layer, ScalingMode mode) {
    layer->scaling = mode;
    return ResultSuccess();
}

Result GetNativeWindow(NativeWindowHandle* window, Layer*) {
    *window = port::GetWindow();
    return ResultSuccess();
}

}  // namespace nn::vi
