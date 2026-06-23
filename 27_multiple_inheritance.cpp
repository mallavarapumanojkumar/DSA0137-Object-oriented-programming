#include <iostream>

class Camera {
public:
    void takePhoto() {
        std::cout << "Taking a photo..." << std::endl;
    }
};

class MusicPlayer {
public:
    void playMusic() {
        std::cout << "Playing music..." << std::endl;
    }
};

class SmartPhone : public Camera, public MusicPlayer {
public:
    void browseInternet() {
        std::cout << "Browsing the internet..." << std::endl;
    }
};

int main() {
    SmartPhone phone;
    phone.takePhoto();
    phone.playMusic();
    phone.browseInternet();
    return 0;
}
