#include "xrenderer.h"

#include <stdio.h>

#include <GLFW/glfw3.h>

GLFWwindow *window;

void window_init(int width, int height, const char *title)
{
    if (!glfwInit())
    {
        puts("failed to initialize GLFW");
        return;
    }
    glfwWindowHint(GLFW_CONTEXT_VERSION_MAJOR, 3);
    glfwWindowHint(GLFW_CONTEXT_VERSION_MINOR, 3);
    glfwWindowHint(GLFW_OPENGL_PROFILE, GLFW_OPENGL_CORE_PROFILE);

    window = glfwCreateWindow(width, height, title, NULL, NULL);
    if (!window)
    {
        puts("failed to create WINDOW");
        glfwTerminate();
        return;
    }

    glfwMakeContextCurrent(window);
}

void window_close(void)
{
    glfwDestroyWindow(window);
    glfwTerminate();
}

bool window_should_close(void)
{
    return glfwWindowShouldClose(window);
}

void window_update(void)
{
    glfwSwapBuffers(window);
    glfwPollEvents();
}