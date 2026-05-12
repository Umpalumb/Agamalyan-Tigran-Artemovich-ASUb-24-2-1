#define GLFW_DLL
#define GLEW_DLL
#include <iostream>
#include "GL/glew.h"
#include "GLFW/glfw3.h"

int main()
{
    std::cout << "Hello World!\n";

    glfwInit();
    if (!glfwInit()) {
        fprintf(stderr, "ERROR GLFW INIT: \n");
        return -1;
    }

    if (!glfwInit()) {
        glfwTerminate();
    }

    glfwWindowHint(GLFW_CONTEXT_VERSION_MAJOR, 1.0);
    glfwWindowHint(GLFW_CONTEXT_VERSION_MINOR, 0.0);
   /* glfwWindowHint(GLFW_OPENGL_FORWARD_COMPAT, GL_TRUE);
    glfwWindowHint(GLFW_OPENGL_PROFILE, GLFW_OPENGL_PROFILE);*/

    GLFWwindow* Okno;
    Okno = glfwCreateWindow(512, 512, "Okno", NULL, NULL);
    glfwMakeContextCurrent(Okno);

    if (!Okno) {
        glfwTerminate();
    }

    glewInit();
    GLenum ret = glewInit();
    if (GLEW_OK!=ret) {
        fprintf(stderr, "ERROR GLEW INIT: \n", glewGetErrorString(ret));
        return -2;
    }

    while (!glfwWindowShouldClose(Okno)) {
        glClear(GL_COLOR_BUFFER_BIT);
        glClearColor(0.9f, 0.1f, 0.2f, 1.0f);

        glBegin(GL_QUADS);
        glColor3f(0.1f, 0.2f, 0.8f);
        glVertex2f(-0.5f, -0.5f);  // левый нижний
        glVertex2f(0.5f, -0.5f);   // правый нижний
        glVertex2f(0.5f, 0.5f);    // правый верхний
        glVertex2f(-0.5f, 0.5f);   // левый верхний

        glEnd();

        glfwSwapBuffers(Okno);
        glfwPollEvents();
    }

    glfwTerminate();
    
}
