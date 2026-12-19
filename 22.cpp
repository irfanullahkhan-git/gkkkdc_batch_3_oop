/*
CASE STUDY: Construction Project Manager

"Akora Builders" is a small construction company in Nowshera.
It wants a simple C++ program to keep track of its building projects.

1. Material (Encapsulation)
   A Material has a name, a quantity and a unit price, all kept private.
   Setters must reject wrong data: quantity and price must be greater than 0.
   A function getCost() returns quantity x unit price.

2. Foundation (Composition)
   Every building has its own foundation with a depth (in feet) and a type.
   A foundation cannot exist without its building, so it is a member object.
   It is created and destroyed together with the building.

3. SiteEngineer (Aggregation)
   A site engineer has a name and years of experience.
   The engineer is hired by the company, not by one building.
   A building only holds a pointer to the engineer, so when a building
   is demolished (deleted), the engineer still exists.

4. Building (Inheritance + Abstract class)
   Building is an abstract class with a name, a covered area (sq ft),
   a Foundation and a pointer to a SiteEngineer.
   It has a pure virtual function calculateCost().

5. House and Plaza (Polymorphism)
   House : cost = area x Rs 4000
   Plaza : cost = area x floors x Rs 5500
   Each class overrides calculateCost() in its own way.

In main():
   - Create one site engineer on the heap.
   - Buy some materials and show that invalid values are rejected.
   - Store a House and a Plaza in an array of Building pointers and
     display every project and the total cost of all projects.
   - Delete the buildings and show that their foundations are destroyed
     but the engineer is still alive.
*/


