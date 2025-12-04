/******** Car.h ******/

#ifndef CAR_H
#define CAR_H

#include "Model.h"
#include "Option.h"
#include <string>
#include <iostream>
using namespace std;

namespace carconfig{

class Car {

private:
	string name;
	Model model;
	Option* options[5];
public:
	Car();
	Car(const string &n,const Model &mod); // Initialisation
	Car(const Car &c); //Copie
	~Car();

	//Setters
	void setName(const string &n);
	void setModel(const Model &mod);

	//Getters
	string getName() const;
	Model getModel() const;
	float getPrice() const;


	// Gestion des options
	void addOption(const Option &options);
	void removeOption(const string &code);

	// operateur
	Car& operator=(const Car& c);
	Car operator+(const Option& opt) const;  
	Car operator-(const Option& opt) const;
	Car operator-(const string& code) const;

	// accès par indice
	Option* operator[](int index) const;

	// comparaisons (sur le prix total)
	bool operator<(const Car& c) const;
	bool operator>(const Car& c) const;
	bool operator==(const Car& c) const;

	


	friend Car operator+(const Option& opt, const Car& c);
	friend std::ostream& operator<<(std::ostream& os, const Car& c);




	//affichage
	void display() const;

};

}

#endif