// F12 (port/Screenshot.h): reads the picture back from the window's framebuffer, before the port's own texts go over it. Part of
// NvnGl.cpp.
void TakeScreenshot(GLuint target, const port::Rect& r) {
    if (r.w <= 0 || r.h <= 0 || !port::screenshot::Asked()) return;
    static constexpr GLenum kPack[] = {GL_PACK_ALIGNMENT, GL_PACK_ROW_LENGTH, GL_PACK_SKIP_ROWS, GL_PACK_SKIP_PIXELS};
    GLint from = 0, buffer = 0, pack[4] = {};
    glf.GetIntegerv(GL_READ_FRAMEBUFFER_BINDING, &from);
    glf.GetIntegerv(GL_PIXEL_PACK_BUFFER_BINDING, &buffer);
    for (int i = 0; i < 4; i++) {
        glf.GetIntegerv(kPack[i], &pack[i]);
        glf.PixelStorei(kPack[i], i == 0 ? 1 : 0);
    }
    glf.BindFramebuffer(GL_READ_FRAMEBUFFER, target);
    glf.BindBuffer(GL_PIXEL_PACK_BUFFER, 0);
    std::vector<uint8_t> pixels((size_t)r.w * r.h * 4);
    glf.ReadPixels(r.x, r.y, r.w, r.h, GL_RGBA, GL_UNSIGNED_BYTE, pixels.data());
    glf.BindFramebuffer(GL_READ_FRAMEBUFFER, (GLuint)from);
    glf.BindBuffer(GL_PIXEL_PACK_BUFFER, (GLuint)buffer);
    for (int i = 0; i < 4; i++) glf.PixelStorei(kPack[i], pack[i]);
    port::screenshot::Save(r.w, r.h, std::move(pixels));
}
