# Airlines Reservation System

## Technologies Used
- **Programming Language:** C++
- **Concepts:** Object-Oriented Programming (OOPs)
- **File Handling:** Persistent data storage using text files
- **Windows API:** Used for console control and sleep functionality

## Project Overview
The **Airlines Reservation System** is a terminal-based application that simulates a real-time airline seat booking system. It allows users to view available flights, reserve seats, and ensures that all bookings are tracked accurately.

## Key Features
- Terminal-based interface with a **user-friendly menu** for interaction.
- **Flight Data Management:** Flight details including flight number, departure, destination, and available seats.
- **Real-time Seat Tracking:** Updates the number of available seats upon reservation.
- **Persistent Storage:** All flight data and reservations are stored in a file (`Flight.txt`) ensuring data is not lost between sessions.
- **OOP Implementation:** 
  - Encapsulation of flight-related operations within the `Airline` class.
  - Methods implemented for **displaying**, **updating**, and **managing reservations**.
- **Input Validation:** Ensures valid flight selection and prevents booking if seats are unavailable.
- **Error Handling:** Graceful handling of file access errors and invalid inputs.

## Project Highlights
- Applied **Object-Oriented Programming concepts** to structure the code and manage flight operations efficiently.
- Implemented **file handling** to maintain a persistent record of flights and reservations.
- Built with **Windows API** features like `Sleep()` and `system("cls")` to enhance user interaction.
- Designed for **robustness**, including handling invalid inputs and fully booked flights.

## Sample Workflow
1. User launches the program.
2. Menu displays options:
   - Reserve a seat
   - Exit
3. User selects a flight to reserve a seat.
4. System checks seat availability:
   - If seats are available, the reservation is confirmed and updated in the file.
   - If no seats are available, the user is informed.
5. User can continue booking or exit the program.

---

**This project demonstrates proficiency in C++ programming, OOPs, file handling, and building interactive terminal applications.**
