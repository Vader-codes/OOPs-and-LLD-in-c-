// what is composite design pattern and what problem does it solves??

// ex Problem Statement: Managing Hierarchies of Devices 🏠
// Imagine you’re designing a smart home system. Your goal is to control various devices such as rooms and individual appliances within a smart home.

// For example:

// • A Room contains multiple devices like air conditioners, lights, and coffee machines.

// • A Floor may contain multiple rooms.

// • The House may consist of multiple floors.
// You want your SmartHomeController to control devices at any level—whether it’s an individual light, an entire room, or the whole house
// The challenge arises because the devices are organized in a hierarchy. For example:

// 1. A Room contains multiple devices (e.g., AirConditioner, SmartLight).

// 2. A Floor contains multiple rooms.

// 3. The House contains multiple floors.


// Your app needs to interact with this hierarchy seamlessly. For example, turning off all devices in the house should automatically turn off devices in every floor, room, and individual appliance.
