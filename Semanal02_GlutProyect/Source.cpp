#include <GL/glut.h>
#include <cmath>

#define PI 3.14159265358979323846

void dibujar() {
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    gluOrtho2D(0, 30, 0, 30);

    glMatrixMode(GL_MODELVIEW);
    glLoadIdentity();

    glClearColor(1.0, 1.0, 1.0, 1.0);
    glClear(GL_COLOR_BUFFER_BIT);

    glLineWidth(2);

    // --- PARED LATERAL ---
    // Relleno
    glBegin(GL_QUADS);
    glColor3ub(154, 177, 122);
    glVertex2d(20, 10);
    glVertex2d(20, 20);
    glVertex2d(24, 20);
    glVertex2d(24, 11);
    glEnd();
    // Contorno
    glColor3ub(0, 0, 0);
    glBegin(GL_LINE_LOOP);
    glVertex2d(20, 10);
    glVertex2d(20, 20);
    glVertex2d(24, 20);
    glVertex2d(24, 11);
    glEnd();

    // --- PARED FRONTAL ---
    // Relleno
    glBegin(GL_POLYGON);
    glColor3ub(195, 204, 155);
    glVertex2d(8, 10);
    glVertex2d(8, 20);
    glVertex2d(13, 25);
    glVertex2d(19, 20);
    glVertex2d(20, 20);
    glVertex2d(20, 10);
    glEnd();
    // Contorno
    glColor3ub(0, 0, 0);
    glBegin(GL_LINE_LOOP);
    glVertex2d(8, 10);
    glVertex2d(8, 20);
    glVertex2d(13, 25);
    glVertex2d(19, 20);
    glVertex2d(20, 20);
    glVertex2d(20, 10);
    glEnd();

    // --- TECHO (Borde Frontal) ---
    // Relleno
    glBegin(GL_QUAD_STRIP);
    glColor3ub(98, 129, 65);
    glVertex2d(7, 19);
    glVertex2d(5, 19);
    glVertex2d(13, 25);
    glVertex2d(13, 27);
    glVertex2d(19, 20);
    glVertex2d(21, 20);
    glEnd();

    // Contorno
    glColor3ub(0, 0, 0);
    glBegin(GL_LINE_LOOP);
    glVertex2d(5, 19);
    glVertex2d(13, 27);
    glVertex2d(21, 20);
    glVertex2d(19, 20);
    glVertex2d(13, 25);
    glVertex2d(7, 19);
    glEnd();

    // --- TECHO (Cuerpo/Tejado) ---
    // Relleno
    glBegin(GL_QUADS);
    glColor3ub(154, 177, 122);
    glVertex2d(14, 26);
    glVertex2d(23, 25);
    glVertex2d(26, 20);
    glVertex2d(21, 20);
    glEnd();
    // Contorno
    glColor3ub(0, 0, 0);
    glBegin(GL_LINE_LOOP);
    glVertex2d(14, 26);
    glVertex2d(23, 25);
    glVertex2d(26, 20);
    glVertex2d(21, 20);
    glEnd();

    // Líneas de Tejado (Detalle)
    glBegin(GL_LINES);
    glVertex2d(15.7, 24.6); glVertex2d(23.6, 24);
    glVertex2d(17.5, 23); glVertex2d(24.2, 23);
    glVertex2d(19.8, 21); glVertex2d(25.4, 21);
    glEnd();

    // --- CHIMENEA ---
    // Cuerpo
    glBegin(GL_QUAD_STRIP);
    glColor3ub(98, 129, 65);
    glVertex2d(20, 24.3); glVertex2d(20, 27);
    glVertex2d(22, 23); glVertex2d(22, 27);
    glColor3ub(64, 81, 59);
    glVertex2d(23, 23); glVertex2d(23, 27);
    glEnd();
    // Contorno Cuerpo
    glColor3ub(0, 0, 0);
    glBegin(GL_LINE_LOOP);
    glVertex2d(20, 24.3); glVertex2d(20, 27);
    glVertex2d(23, 27); glVertex2d(23, 23);
    glVertex2d(22, 23);
    glEnd();

    // Chimenea Superior
    glBegin(GL_POLYGON);
    glColor3ub(98, 129, 65);
    glVertex2d(19, 27);
    glVertex2d(24, 27);
    glVertex2d(24, 29);
    glVertex2d(19, 29);
    glEnd();
	// Contorno Chimenea Superior
    glColor3ub(0, 0, 0);
    glBegin(GL_LINE_LOOP);
    glVertex2d(19, 27);
    glVertex2d(24, 27);
    glVertex2d(24, 29);
    glVertex2d(19, 29);
    glEnd();

    // --- VENTANA CIRCULAR ---
    // Relleno (Celeste claro)
    glBegin(GL_POLYGON);
    glColor3ub(129, 201, 250);
    double rVentana = 1.15;
    double cx = 12, cy = 21;
    for (int i = 0; i < 360; i++) {
        double ang = i * PI / 180.0;
        glVertex2d(cx + rVentana * cos(ang), cy + rVentana * sin(ang));
    }
    glEnd();
    // Contorno Negro
    glColor3ub(0, 0, 0);
    glBegin(GL_LINE_LOOP);
    for (int i = 0; i < 360; i++) {
        double ang = i * PI / 180.0;
        glVertex2d(cx + rVentana * cos(ang), cy + rVentana * sin(ang));
    }
    glEnd();

    // --- PUERTA CON ARCO ---
    // Relleno
    glBegin(GL_POLYGON);
    glColor3ub(139, 69, 19); 
    glVertex2d(10, 10);
    glVertex2d(10, 16);
    double rPuerta = 2.0;
    double px = 12, py = 16;
    for (int i = 180; i >= 0; i--) {
        double ang = i * PI / 180.0;
        glVertex2d(px + rPuerta * cos(ang), py + rPuerta * sin(ang));
    }
    glVertex2d(14, 10);
    glEnd();
    // Contorno Negro
    glColor3ub(0, 0, 0);
    glBegin(GL_LINE_LOOP);
    glVertex2d(10, 10);
    glVertex2d(10, 16);
    for (int i = 180; i >= 0; i--) {
        double ang = i * PI / 180.0;
        glVertex2d(px + rPuerta * cos(ang), py + rPuerta * sin(ang));
    }
    glVertex2d(14, 10);
    glEnd();

    // Picaporte
    glPointSize(5);
    glBegin(GL_POINTS);
    glVertex2d(11, 13.5);
    glEnd();

    // --- VENTANA CUADRADA ---
    // Relleno
    glBegin(GL_QUADS);
    glColor3ub(129, 201, 250);
    glVertex2d(15, 13);
    glVertex2d(19, 13);
    glVertex2d(19, 17);
    glVertex2d(15, 17);
    glEnd();
    // Contorno
    glColor3ub(0, 0, 0);
    glBegin(GL_LINE_LOOP);
    glVertex2d(15, 13);
    glVertex2d(19, 13);
    glVertex2d(19, 17);
    glVertex2d(15, 17);
    glEnd();
    // Cruz
    glBegin(GL_LINES);
    glVertex2d(17, 13); glVertex2d(17, 17);
    glVertex2d(15, 15); glVertex2d(19, 15);
    glEnd();

    // --- BASE DE LA CASA ---
    // Relleno
    glBegin(GL_QUAD_STRIP);
    glColor3ub(228, 223, 181);
    glVertex2d(7, 9); glVertex2d(7, 10);
    glVertex2d(20, 9); glVertex2d(20, 10);
    glVertex2d(24.5, 11); glVertex2d(24.5, 12);
    glEnd();
    // Contorno
    glColor3ub(0, 0, 0);
    glBegin(GL_LINE_LOOP);
    glVertex2d(7, 9); glVertex2d(7, 10);
    glVertex2d(20, 10); glVertex2d(24.5, 12);
    glVertex2d(24.5, 11); glVertex2d(20, 9);
    glEnd();

    glFlush();
}

int main(int argc, char* argv[]) {
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_SINGLE);
    glutInitWindowSize(800, 800);
    glutInitWindowPosition(0, 0);
    glutCreateWindow("Trabajo Semana 02");
    glutDisplayFunc(dibujar);
    glutMainLoop();
    return 0;
}