# Gym Management in C++

Intermediate pair assignment for the **Programming I (PRO1)** course at UPC, completed in the Q2 term of the 2024-25 academic year.

A console program that manages a gym: it registers members and classes, handles class bookings and cancellations, and lists members and classes in different ways. It is built around three classes (`Membre`, `Classe` and `Gimnas`) with `Pre`/`Post` specifications for every method.

## Build and run

```bash
make
./program.exe < input.txt
```

The Makefile compiles with `g++ -std=c++11 -Wall -Wextra -Werror`. `make clean` removes the build files.

## Input format

The first line holds the maximum number of members and the maximum number of classes. After that, each line is a command, and the program stops at `acabar`. Names (members, classes, instructors) cannot contain spaces.

| Command | Description |
|---|---|
| `enregistrarMembre name id plan` | Registers a new member |
| `enregistrarClasse name date time instructor capacity` | Registers a new class (date as `dd-mm-yyyy`, time as `hh:mm`) |
| `reservarClasse id name date time` | Books a class for a member |
| `esborrarReservaClasse id name date time` | Cancels a booking |
| `mostrarMembres` | Lists members in registration order |
| `mostrarClasses` | Lists all classes by date and time |
| `mostrarClassesData date` | Lists the classes of a given date |
| `mostrarParticipantsClasse name date time` | Shows how many people have booked a class |
| `acabar` | Ends the program |

Errors (duplicate member or class, gym full, class full, unknown member or class) are reported with a message instead of stopping the program.

## Example

Input:

```
2 2
enregistrarMembre Anna 1 premium
enregistrarClasse Yoga 10-03-2025 18:00 Marc 1
reservarClasse 1 Yoga 10-03-2025 18:00
reservarClasse 1 Yoga 10-03-2025 18:00
mostrarParticipantsClasse Yoga 10-03-2025 18:00
acabar
```

Output:

```
Enregistrament membre: 1
 OK
Enregistrament classe: Yoga del 10-03-2025 a les 18:00
 OK
Reserva de la classe: Yoga del 10-03-2025 a les 18:00
 OK
Reserva de la classe: Yoga del 10-03-2025 a les 18:00
 Error: La classe Yoga del 10-03-2025 a les 18:00 està plena. No s'ha reservat la classe.
Participants de la classe Yoga del 10-03-2025 a les 18:00:
 1 participant/s
```

Program messages are in Catalan.

## Code structure

| File | Description |
|---|---|
| `Membre.hpp/.cpp` | A gym member: ID, name and membership type |
| `Classe.hpp/.cpp` | A class: name, date, time, instructor, capacity and current participants |
| `Gimnas.hpp/.cpp` | The gym: stores members and classes in `queue`s and implements registration, bookings and listings |
| `program.cpp` | Reads the commands and calls the `Gimnas` methods |

## Known limitations

- Dates are compared as text in `dd-mm-yyyy` format, so classes in different months or years are not sorted correctly in the chronological listings.
- A member can book the same class more than once, as long as there is room.
- Bookings are stored only as a participant count, not per member, so a cancellation does not check who made the booking.
- `Makefile` test targets expect sample files (`sample*.inp` and `sample*.cor`) that are not included in this repository.

## Author

Adrián Centeno Castro (developed in pairs)
