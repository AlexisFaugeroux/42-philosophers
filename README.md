# 🍝 Philosophers

A 42 School project about the classic Dining Philosophers problem. This project explores the fundamentals of threading, processes, and synchronization primitives like mutexes and semaphores.

## 📝 Overview

The problem consists of philosophers sitting at a round table with a large bowl of spaghetti in the middle. There are as many forks as there are philosophers.

- Philosophers alternate between **eating**, **sleeping**, and **thinking**.
- To eat, a philosopher needs **two forks** (one in each hand).
- When they finish eating, they put their forks back and start sleeping.
- Once they wake up, they start thinking again.
- The simulation stops when a philosopher dies of starvation or when all philosophers have eaten a required number of times.

## 🛠️ Implementation Details

### Mandatory Part (`philo/`)
- **Technology**: C, Threads, Mutexes.
- **Rules**:
  - Each philosopher is a thread.
  - Each fork is protected by a mutex.
  - Philosophers sit between two forks, meaning they share forks with their neighbors.

### Bonus Part (`philo_bonus/`)
- **Technology**: C, Processes, Semaphores.
- **Rules**:
  - Each philosopher is a separate process.
  - Forks are represented by a named semaphore.
  - All forks are placed in the middle of the table (any philosopher can take any available fork).

## 🚀 Getting Started

### Prerequisites
- A C compiler (gcc or clang)
- Make
- POSIX-compliant operating system (Linux/macOS)

### Installation & Usage

1. **Clone the repository**:
   ```bash
   git clone https://github.com/your-username/philosophers.git
   cd philosophers
   ```

2. **Compile the mandatory part**:
   ```bash
   cd philo && make
   ```

3. **Run the simulation**:
   ```bash
   ./philo <nb_philosophers> <time_to_die> <time_to_eat> <time_to_sleep> [nb_meals]
   ```
   Example: `./philo 5 800 200 200`

4. **Compile the bonus part**:
   ```bash
   cd ../philo_bonus && make
   ```

5. **Run the bonus simulation**:
   ```bash
   ./philo_bonus <nb_philosophers> <time_to_die> <time_to_eat> <time_to_sleep> [nb_meals]
   ```

### Arguments
- `number_of_philosophers`: The number of philosophers and forks.
- `time_to_die` (ms): Time since the start of their last meal (or simulation start) before a philosopher dies.
- `time_to_eat` (ms): Time it takes to eat.
- `time_to_sleep` (ms): Time spent sleeping.
- `number_of_times_each_philosopher_must_eat` (optional): Simulation stops if everyone eats this many times.

## 📊 Logs
The state of each philosopher is logged with a timestamp in milliseconds:
- `timestamp_in_ms X has taken a fork`
- `timestamp_in_ms X is eating`
- `timestamp_in_ms X is sleeping`
- `timestamp_in_ms X is thinking`
- `timestamp_in_ms X died`

---
*Developed as part of the 42 Cursus.*
