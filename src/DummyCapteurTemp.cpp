/**
 *	@file	DummyCapteurTemp.cpp
 * 	@brief 	Definition file for the DummyCapteurTemp concrete class
 *          (based on CapteurTemp interface)
 * 	@author	Alexis ROLLAND
 * 	@date	09/2024
 *
 */
#include "DummyCapteurTemp.hpp"

float DummyCapteurTemp::getTemp() const noexcept {

    std::random_device rdev{};
    this->generator.seed(rdev());

    int16_t StartRndValue = ((this->getprevTemp() - this->getDeltaMax()) < this->getTmin()) ? this->getTmin() : (this->getprevTemp() - this->getDeltaMax());
    int16_t EndRndValue = ((this->getprevTemp() + this->getDeltaMax()) > this->getTmax()) ? this->getTmax() : (this->getprevTemp() + this->getDeltaMax());
    
    std::uniform_int_distribution<int16_t> distrib{StartRndValue, EndRndValue};
    int16_t rndValue{distrib(this->generator)};

    this->setprevTemp(rndValue);
    return  static_cast<float>(rndValue) / 10.0;
}

//----------------------------------------------------------------------------