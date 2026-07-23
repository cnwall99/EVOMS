/*
Struct for maintaining information about the orbital vehicles. Base Object class which will expand, will contain
telemtry, attitudes, physical attributes, etc.
*/




typedef struct {

    const char* vehicleName;
    short vehicleID;

    double orbitalAltitude;
    double massKG;
    double linearVelocity;

    double propellantRemaining;

} OrbitalVehicle;

OrbitalVehicle* createVehicle(const char* name, double orbitalAltitude, double massKG, double initialPropellant);

void vehiclePrint(OrbitalVehicle* pV);

