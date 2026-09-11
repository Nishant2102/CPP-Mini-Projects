#ifndef SHAPE_SERVICE_H
#define SHAPE_SERVICE_H

#include <iostream>
#include <fstream>
#include <cstring>
#include <string>
#include "Circle.h"
#include "Rectangle.h"
#include "Triangle.h"

using namespace std;

class ShapeService
{
    static Shape *sarr[100];

public:
    static bool addNewShape(Shape **s, int &count, int ch)
    {
        char color[10];
        int id;
        double len, br, radius, ht, bs, s1, s2;
        cout << "enter color : ";
        cin >> color;
        cout << "Enter id : ";
        cin >> id;
        if (ch == 1)
        {
            cout << "enter len : ";
            cin >> len;
            cout << "enter breadth : ";
            cin >> br;
            s[count++] = new Rectangle(id, color, len, br);
        }
        else if (ch == 2)
        {
            cout << "enter radius : ";
            cin >> radius;
            s[count++] = new Circle(id, color, radius);
        }
        else
        {
            cout << "Enter height of the triangle: ";
            cin >> ht;
            cout << "Enter Base of the triangle: ";
            cin >> bs;
            cout << "Enter side 1 of the triangle: ";
            cin >> s1;
            cout << "Enter side 2 of the triangle: ";
            cin >> s2;
            s[count++] = new Triangle(id, color, ht, bs, s1, s2);
        }
        return true;
    }

    static void displayAll(Shape **s, int count)
    {
        for (int i = 0; i < count; ++i)
        {
            s[i]->display();
        }
    }

    static int searchById(Shape **s, int count, int id)
    {
        for (int i = 0; i < count; ++i)
        {
            if (s[i]->getId() == id)
            {
                return i;
            }
        }
        return -1;
    }

    static double findAreaById(Shape **s, int count, int id)
    {
        int pos = searchById(s, count, id);
        if (pos == -1)
            return 0;
        return s[pos]->calculateArea();
    }

    static double findPerimeterById(Shape **s, int count, int id)
    {
        int pos = searchById(s, count, id);
        if (pos == -1)
            return 0;
        return s[pos]->calculatePerimeter();
    }

    static void countAll(Shape **s, int count)
    {
        int tCount = 0, rCount = 0, cCount = 0;
        for (int i = 0; i < count; ++i)
        {
            if (dynamic_cast<Rectangle *>(s[i]))
                rCount++;
            else if (dynamic_cast<Circle *>(s[i]))
                cCount++;
            else
                tCount++;
        }
        cout << "Triangle count: " << tCount << endl;
        cout << "Rectangle count: " << rCount << endl;
        cout << "Circle count: " << cCount << endl;
    }

    static void countByType(Shape **s, int count, char *type)
    {
        int tCount = 0, rCount = 0, cCount = 0;
        for (int i = 0; i < count; ++i)
        {
            if (dynamic_cast<Rectangle *>(s[i]))
                rCount++;
            else if (dynamic_cast<Circle *>(s[i]))
                cCount++;
            else
                tCount++;
        }
        if (!strcmp(type, "Triangle"))
            cout << "Triangle count: " << tCount << endl;

        if (!strcmp(type, "Rectangle"))
            cout << "Rectangle count: " << rCount << endl;
        if (!strcmp(type, "Circle"))
            cout << "Circle count: " << cCount << endl;
    }

    static void writedata(const char *filename, Shape **sArr, int &count)
    {
        ofstream outfile(filename);
        if (!outfile)
        {
            cerr << "Error opening file for write!" << endl;
            return;
        }
        outfile << count << "\n";

        for (int i = 0; i < count; i++)
        {
            if (dynamic_cast<Rectangle *>(sArr[i]))
            {
                Rectangle *r = dynamic_cast<Rectangle *>(sArr[i]);
                outfile << "Rectangle " << r->getId() << " " << r->getColor() << " " << r->getLength() << " " << r->getBreadth() << endl;
            }
            else if (dynamic_cast<Circle *>(sArr[i]))
            {
                Circle *c = dynamic_cast<Circle *>(sArr[i]);
                outfile << "Circle " << c->getId() << " " << c->getColor() << " " << c->getRadius() << endl;
            }
            else if (dynamic_cast<Triangle *>(sArr[i]))
            {
                Triangle *t = dynamic_cast<Triangle *>(sArr[i]);
                outfile << "Triangle " << t->getId() << " " << t->getColor() << " " << t->getHeight() << " " << t->getBase() << " " << t->getSide1() << " " << t->getSide2() << endl;
            }
        }

        outfile.close();
        cout << "data written in " << filename << endl;
    }

    static void readdata(const char *filename, Shape **sArr, int &count)
    {
        ifstream infile(filename);
        if (!infile)
        {
            cerr << "Error opening file!" << endl;
            return;
        }

        int total = 0;
        if (!(infile >> total))
        {
        infile.close();
        return;
        }
        for (int i = 0; i < total; i++)
        {
            string type;
            int id;
            char color[20];
            infile >> type >> id >> color;
            if (type == "Rectangle")
            {
                double len, br;
                infile >> len >> br;
                sArr[count++] = new Rectangle(id, color, len, br);
            }
            else if (type == "Circle")
            {
                double radius;
                infile >> radius;
                sArr[count++] = new Circle(id, color, radius);
            }
            else if (type == "Triangle")
            {
                double ht, bs, s1, s2;
                infile >> ht >> bs >> s1 >> s2;
                sArr[count++] = new Triangle(id, color, ht, bs, s1, s2);
            }
        }
        infile.close();
        cout << "Data read from " << filename << endl;
    }
};

#endif