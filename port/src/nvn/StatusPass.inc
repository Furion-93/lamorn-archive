// The performance display over the finished picture (settings::Overlay, F3). It lies between the radar and the energy bar at
// the upper edge, where the game shows nothing. Part of NvnGl.cpp; the draw framebuffer's sRGB conversion is off here.
void DrawStatus(GLuint target, const port::Rect& to, int w, int h) {
    static StatusTimes times;
    static StatusBox box;
    static GLuint texture = 0, fbo = 0;
    static int drawn = 0;
    static const auto start = std::chrono::steady_clock::now();
    times.Next(std::chrono::duration<double>(std::chrono::steady_clock::now() - start).count());  // also while hidden: there at once when shown
    const int mode = port::settings::Value(port::settings::Overlay);
    if (times.fresh && times.images) {
        static vk::WorkTimes before;
        const vk::WorkTimes now = vk::Times();
        times.gpu = (double)(now.busy - before.busy) / 1e6 / times.images, times.upscale = (double)(now.upscale - before.upscale) / 1e6 / times.images;
        times.images = 0, before = now;
    }
    if (!mode) {
        drawn = 0;
        return;
    }
    if (times.fresh || mode != drawn || mode == 2) {  // the bars move with every image
        times.fresh = false, drawn = mode;
        box.Draw(times, mode == 2, vk::Running() ? "VULKAN" : "OPENGL", w, h);
        if (!texture) {
            glf.CreateTextures(GL_TEXTURE_2D, 1, &texture);
            glf.TextureStorage2D(texture, 1, GL_RGBA8, StatusBox::kWidth, StatusBox::kLarge);
            glf.CreateFramebuffers(1, &fbo);
            glf.NamedFramebufferTexture(fbo, GL_COLOR_ATTACHMENT0, texture, 0);
            glf.NamedFramebufferReadBuffer(fbo, GL_COLOR_ATTACHMENT0);
        }
        glf.PixelStorei(GL_UNPACK_ALIGNMENT, 1);
        glf.PixelStorei(GL_UNPACK_ROW_LENGTH, 0);
        glf.TextureSubImage2D(texture, 0, 0, 0, box.width, box.height, GL_RGBA, GL_UNSIGNED_BYTE, box.pixels.data());
    }
    const int usual = std::max(to.h < 700 ? 1 : 2, (to.h + 270) / 540), size = port::settings::Value(port::settings::MessageSize);
    const int scale = std::max(1, (usual * size + 50) / 100), x = to.x + to.w * 35 / 200, top = to.y + to.h;
    if (x + box.width * scale > to.x + to.w || box.height * scale > to.h) return;  // a tiny window
    glf.BlitNamedFramebuffer(fbo, target, 0, 0, box.width, box.height, x, top, x + box.width * scale, top - box.height * scale, GL_COLOR_BUFFER_BIT, GL_NEAREST);
}
