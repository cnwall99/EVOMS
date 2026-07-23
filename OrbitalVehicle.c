#include "OrbitalVehicle.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>





OrbitalVehicle* createVehicle(const char* name, double orbitalAltitude, double massKG, double initialPropellant)
{   
    OrbitalVehicle* vehicle = malloc(sizeof(OrbitalVehicle));
    
    if(vehicle)
    {
        memset(vehicle, 0, sizeof(OrbitalVehicle));
        vehicle->vehicleName = name;
        vehicle->orbitalAltitude = orbitalAltitude;
        vehicle->massKG = massKG;
        vehicle->propellantRemaining = initialPropellant;
    }
    return vehicle;
}

void vehiclePrint(OrbitalVehicle* pv)
{
    printf("Vehicle Name- %s\nOrbit Altitude- %f\nVehicle Mass- %f\nVehicle Propellant- %f\n\n", pv->vehicleName, pv->orbitalAltitude, pv->massKG, pv->propellantRemaining);
}

int main(int argc, void* argv)
{
    
    OrbitalVehicle* pFalcon = createVehicle("Falcon4", 60, 10000, 1000.0);
    OrbitalVehicle* pRaven = createVehicle("Raven9", 40, 4000, 350.0);
    OrbitalVehicle* pStarship = createVehicle("Starship22", 100000, 10000, 1800.0);
    OrbitalVehicle* pDragon = createVehicle("Dragon5", 30, 3000, 250.0);
    OrbitalVehicle* vehicles[4] = {pFalcon, pRaven, pStarship, pDragon};
    for(int i = 0; i < sizeof(vehicles) / sizeof(OrbitalVehicle*); i++) vehiclePrint(vehicles[i]);
    free(pFalcon);
    free(pRaven);
    free(pStarship);
    free(pDragon);
    return 0;
};

// To build - gcc -g3 OrbitalVehicle.c -o testMain.exe