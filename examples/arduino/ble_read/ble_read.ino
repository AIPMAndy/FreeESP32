#include <Arduino.h>
#include <BLEDevice.h>
#include <BLEServer.h>
#include <BLEUtils.h>
const char* SERVICE="44d10000-1234-4321-a111-123456789abc";
const char* VALUE="44d10001-1234-4321-a111-123456789abc";
class Callbacks: public BLEServerCallbacks {
 void onDisconnect(BLEServer*) override { BLEDevice::startAdvertising(); }
};
void setup(){
 Serial.begin(115200); BLEDevice::init("FreeESP32");
 auto *server=BLEDevice::createServer(); server->setCallbacks(new Callbacks());
 auto *service=server->createService(SERVICE);
 auto *ch=service->createCharacteristic(VALUE,BLECharacteristic::PROPERTY_READ);
 ch->setValue("ready");service->start();
 auto *adv=BLEDevice::getAdvertising();adv->addServiceUUID(SERVICE);adv->start();
 Serial.println("BLE ready");
}
void loop(){delay(1000);}
