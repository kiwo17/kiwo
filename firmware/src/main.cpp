#include <Arduino.h>
#include <Adafruit_GFX.h> 
#include <Adafruit_SSD1306.h>
#include <Wire.h> 
#include <SPI.h>
#include <SD.h>

#define SCREEN_WIDTH 128
#define SCREEN_HEIGHT 64
#define SD_CS 10
#define SD_MOSI 11
#define SD_CLK 12
#define SD_MISO 13 

Adafruit_SSD1306 display(SCREEN_WIDTH, SCREEN_HEIGHT, &Wire, -1);

int currentSong = 0;
int songCount = 0;
String songs[50];


void setup() {
  Serial.begin(115200);


  Wire.begin(9, 8); 

  if (!display.begin(SSD1306_SWITCHCAPVCC, 0x3C)) {
    Serial.println("OLED initialization failed!");
    while (true) {
      delay(1000);
    }
    }

  Serial.println("OLED initialized successfully!");

  display.clearDisplay();

  display.setTextSize(1);
  display.setTextColor(SSD1306_WHITE);
  display.setCursor(10, 5);

  display.println("KIWO");

  display.display();

  //start SPI communication
  SPI.begin(SD_CLK, SD_MISO, SD_MOSI, SD_CS);

  // initialize SD card

  if(!SD.begin(SD_CS, SPI)) {
    Serial.println("SD Card initiallization failed!");
  
  } else{

    File root = SD.open("/");

    Serial.println("SD card initialized!");

    if (root) {
      File entry = root.openNextFile();

      while (entry) {

        if(!entry.isDirectory()) {
          // retrieves the name of the file (in this case the file that is stored in the variable entry)
          // and stores it in a new variable 
          String fileName = entry.name();
          fileName.toLowerCase();
          // if the file is an mp3 file and the there are still places left then
          if (fileName.endsWith(".mp3") && songCount < 50) {
            // it selects the next empty postitionin our array
            songs[songCount] = entry.name();
            // increases the counter of songCount variable by 1 
            songCount++;
            // 
            Serial.println(songs[songCount -1]);
          }
        }

        entry.close();
        entry = root.openNextFile();
      }

      Serial.print("Total songs found: ");
      Serial.println(songCount);  
      Serial.println(songs[currentSong]);

      root.close();

      if (songCount > 0) {
        currentSong = 0;
        Serial.print("Selected song: ");
        Serial.println(songs[currentSong]);
      } 

    }

  }
}

void loop() {
  
}

