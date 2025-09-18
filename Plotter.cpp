#include "Plotter.h"
#include <strlib.h>
using namespace std;

void runPlotterScript(istream& input) {
    /* TODO: Delete this line and the one after it, then implement this function. */
    double x0 = 0, y0 = 0, x1, y1;

    bool PenisDown = false;
    PenStyle style = { 1, "black"};
    for (string line; getline(input, line);){
        if(startsWith(toLowerCase(line),"pencolor")){
            Vector<string> color =stringSplit(line, " ");
            style.color = color[1];
        }
        if(startsWith(toLowerCase(line),"penwidth")){
            Vector<string> width =stringSplit(line, " ");
            style.width = stringToReal(width[1]);
        }
        if(startsWith(toLowerCase(line),"penup")){
            PenisDown = false;
        }
        if(startsWith(toLowerCase(line),"pendown")){
            PenisDown = true;
        }
        if(PenisDown){
            if(startsWith(toLowerCase(line),"moveabs")){
                Vector<string> a =stringSplit(line, " ");
                x1 = stringToReal(a[1]);
                y1 = stringToReal(a[2]);
                drawLine(x0, y0, x1, y1, style);
                x0 = x1;
                y0 = y1;
            }
            if(startsWith(toLowerCase(line),"moverel")){
                Vector<string> a =stringSplit(line, " ");
                x1 = x0 + stringToReal(a[1]);
                y1 = y0 + stringToReal(a[2]);
                drawLine(x0, y0, x1, y1, style);
                x0 = x1;
                y0 = y1;
            }
        }
        else{
            if(startsWith(toLowerCase(line),"moveabs")){
                Vector<string> a =stringSplit(line, " ");
                x1 = stringToReal(a[1]);
                y1 = stringToReal(a[2]);

                x0 = x1;
                y0 = y1;
            }
            if(startsWith(toLowerCase(line),"moverel")){
                Vector<string> a =stringSplit(line, " ");
                x1 = x0 + stringToReal(a[1]);
                y1 = y0 + stringToReal(a[2]);

                x0 = x1;
                y0 = y1;
            }
        }
    }

}

/*void get_color(istream& input, PenStyle style){
    for (string line; getline(input, line)){
        if(startsWith(line,"Pencolor")){
            Vector<string> color =stringSplit(line, " ");
            style.color = color[1];
        }

    }
}*/
