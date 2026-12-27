#include "reveal.h"
#include "coverage.h"
#include "ending.h"
#include "print.h"
void draw(){
 if(T<5)opening(T);
 else if(T<12)repetition(T);
 else if(T<13.5)lockShot(T-12);
 else if(T<15)windowShot(T-13.5);
 else if(T<16.75)eyes(T-15);
 else if(T<19.5){
 cameraUnit(T-16.75);
 if(T>=19){save();cairo_arc(g,271,468,19+593*s(19,19.5,T),0,PI*2);cairo_clip(g);feed(T);pop();}
 }
 else if(T<31.375)feed(T);
 else if(T<34)handset(T);
 else if(T<42)searchShot(T);
 else if(T<46.5)discovery(T);
 else if(T<51)section(T);
 else if(T<57)returnHome(T);
 else endcard(T);
}
int main(int argc,char**argv){
 if(argc<3){cerr<<"movie WIDTH SECONDS ...   or   movie WIDTH raw START_FRAME END_EXCLUSIVE\n";return 1;}
 RW=atoi(argv[1]);RH=RW*16/9;Z=RW/540.;
 bool raw=string(argv[2])=="raw";
 for(int i=raw?atoi(argv[3]):2;i<(raw?atoi(argv[4]):argc);i++){
 F=raw?i:round(atof(argv[i])*24);T=F/24.;Canvas im(RW,RH,Z);draw();im.end();finish(im,T>=19.083&&T<31.375,T>=57);
 if(raw){if(fwrite(im.pix.data(),4,RW*RH,stdout)!=RW*RH)return 2;}
 else{string file=string(argv[i])+".png";cairo_surface_write_to_png(im.surf,file.c_str());}
 }
}
