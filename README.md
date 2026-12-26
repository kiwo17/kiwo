# Kiwo Player
kiwo is a small portable MP3 player.
It can also be used as a very cool looking keychain!

[Image of the finished product coming sooooooooooooooooooooooooooooooooooooooooooooon]

Insert you favorite songs into micro SD card, plug it in the kiwo player, click play and enjoy!

## About the Project

I got the inspiration from a reel that I saw on Instagram, a small MP3 player on a prefboard. Back then I hadn't even realized that I could build something
that cool by myself. I've loved music and building things since a kid and I thought that I should try to make something that connects both. Similar motivation to my previous
project, the midi keypad from Kai Pereira. Music is never to much!

If I am making something that looks awesome might as well make it visible to others. So I came up with the Idea of making it a keychain. 
Now you can listen to music anywhere you want, as long you have the kiwo player and headphones with you!


## Process

In the beginning I researched a lot about MP3 players. How they work, their connections, their components and its functions etc.
It was quite confusing but I learned tons of new knowledge in this area.

Some things weren't as useful to research, such as how KiCad works, because you learn it better by experimenting.

Then I started to chose my components, which didn't take too long. MP3 player usually have the same structure.
Right after I started the wiring but then the first problems popped up. 

### Difficulties

- Symbols and footprints
  Symbols and footprints for some of the components I wanted to use weren't available in the KiCad library or online so I had to learn how to create those myself...

- Wiring
  This still overwhelms me now. This process (at least for me) took me a lot of time. I had to learn about different protocols, connections and functions. Then needed
  to research about very component to know which pins to use and how to connect them. Lastly I had to fix tons of mistakes.


### Schematic 

![schematic](images/schematic.png)

### Front Cu layer

![PCB](images/front_r.png)

### Back Cu layer

![back](images/back_r.png)


### Currently working on ... 

- firmware

### Next steps ...

- assemble

## Do it yourself!

I will write a guide for you to try making your own MP3 and customize it as you wish!

It will be available as soon as possible...


## BOM


| Item | Qty | Supplier | Cost/item | Total Cost | Link |
|---|---:|---|---:|---:|---|
| Micro SD Module | 1 | AliExpress | $0.95 | $0.95 | [Link](https://de.aliexpress.com/item/1005006283267816.html) |
| PCM5012A | 1 | AliExpress | $2.97 | $2.97 | [Link](https://de.aliexpress.com/item/1005006323878361.html) |
| ESP32-S3-DevKit | 1 | AliExpress | $13.37 | $13.37 | [Link](https://de.aliexpress.com/item/1005009178913283.html) |
| OLED 0.96 zoll | 1 | Aliexpress | ~$2 | ~$2 | [Link](https://de.aliexpress.com/item/1005009170035050.html) |
| Key Caps (Encoders) | 2 | Aliexpres | $1.84 | $1.84 | [Link](https://de.aliexpress.com/item/4000326517211.html) |
| EC11 | 2 | aliexpress | $3.31 | $3.31 | [Link](https://de.aliexpress.com/item/4000326517211.html) |
| PCB | 1 | JLCPCB | $5.20 | $5.20 | [Link](https://www.jlcpcb.com) |
| Estimated total shipping | 1 | - | - | $23.52 | - |
## Total: $48.16
