#include  "YM2151.h"
#include "Common.h"
#include  "IO.h"

uint8_t  channel = 0;

const char AnalogBass[] PROGMEM ={
6, 7,  31, 0, 0,12, 1,18, 1, 1, 0,0,
31, 0, 1,12, 1, 4, 1, 2, 0,0,
31, 0, 0, 9, 0, 3, 0, 1, 7,0,
31, 0, 0, 9, 0, 3, 0, 1, 3,0
};

const char CALM_BEL[] PROGMEM ={
4,3,
31,12, 0,10, 5,38, 0, 6, 3, 0,
31, 8, 4, 6,11, 4, 0, 2, 3, 0,
31,12, 4, 6, 2,40, 1, 6, 7, 0,
31, 6, 4, 6,11, 0, 0, 2, 7, 0, 
};
const char A_PIANO2[] PROGMEM ={
4,5,
31, 5, 0, 0, 0,23, 1, 1, 3, 0,
20,10, 3, 7, 8, 0, 1, 1, 3, 0,
31, 3, 0, 0, 0,25, 1, 1, 7, 0,
31,12, 3, 7,10, 2, 1, 1, 7, 0,  
};
const char PIANO1[] PROGMEM ={
2,7,
28, 4, 0, 5, 1,37, 2, 1, 3, 0,
22, 9, 1, 2, 1,47, 2,12, 0, 0,
29, 4, 3, 6, 1,37, 1, 3, 7, 0,
18, 8, 0, 6, 6, 0, 2, 1, 0, 0,  
};
const char E_FLUTE[] PROGMEM ={
3,0,
20, 0, 0,10, 0,38, 0, 6, 0, 0,
14,16, 0,10, 5,36, 0, 2, 3, 0,
18,18, 0,10, 3,40, 0, 4, 0, 0,
14,12, 0,10, 1, 0, 1, 2, 0, 0,  
};
const char BANJO[] PROGMEM ={
1,7,
31, 7, 0,10,15,38, 0,12, 7,0,
31, 8, 6, 7, 3,52, 2,10, 1,0,
31,12, 6, 7, 3,25, 0, 1, 0,0,
31,11, 7, 7, 3, 0, 2, 3, 5,0, 
};

const char SampleTimbre01[] PROGMEM = {
  // ToneNo FLCON SlotMask
  0x01,0x3e,0x0f,
  // DT1_MUL
  0x36,0x11,0x72,0x23,
  // TL
  0x18,0x03,0x03,0x03,
  // KS_AR
  0x1f,0x14,0x14,0x14,
  // AME_D1R
  0x14,0x82,0x82,0x82,
  // DT2_D2R
  0x00,0x01,0x01,0x01,
  // D2R_RR
  0x0a,0x3a,0x3a,0x3a
};

void setup() {

  YM2151.begin();

  uint16_t prog[] = { (uint16_t)BANJO, (uint16_t)CALM_BEL};

  for(int i=0;i<2;i++)
  {
    // YM2151.loadTimbre(i,(uint16_t)SampleTimbre01);
    YM2151.loadSeparationTimbre(i,prog[i]);
    YM2151.setVolume(i,0xf,0);
    YM2151.setPanpot(i,0x3);
    YM2151.setTone(i,0x20,0); // 音階=0x20
  }
  Serial.begin( 9600);
  Serial.println( "YM2151 init");
}

void loop() {
  
  Serial.println( "YM2151 note on");
  
  YM2151.noteOn(0);
  delay(1000);
  YM2151.setTone(1,0x20,0); // 音階=0x20(MIDI C#2)
  YM2151.noteOn(1);
  delay(1000);

  for( int i=36-15; i<36-15+32;i++)
  {
    YM2151.noteOff(1);
    YM2151.setTone(1,i,0);
    YM2151.noteOn(1);

    //YM2151.noteOff(0);
    //YM2151.noteOn(0);
    delay( 100);
  }
  
  Serial.println( "YM2151 note off");
  
  YM2151.noteOff(0);
  delay(50);
  YM2151.noteOff(1);
  delay(1000);
}
