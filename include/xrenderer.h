#pragma once

// window
void window_init(int width, int height, const char *title);
void window_close(void);
bool window_should_close(void);
void window_update(void);

// renderer
bool renderer_init(void);
void renderer_clear_color(float r, float g, float b, float a);