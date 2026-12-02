#include "xrenderer.h"

#include <stdio.h>

#include <glad/glad.h>
#include <GLFW/glfw3.h>

bool renderer_init(void)
{
    if (!gladLoadGLLoader((GLADloadproc)glfwGetProcAddress))
    {
        puts("failed to initialize GLAD");
        return false;
    }

    return true;
}

void renderer_clear_color(float r, float g, float b, float a)
{
    glClearColor(r, g, b, a);
    glClear(GL_COLOR_BUFFER_BIT);
}