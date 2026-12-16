# Symulator skrzyżowania z sygnalizacją świetlną

Projekt realizowany w języku C++ w ramach przedmiotu PSiO. Celem symulatora jest sprawdzenie, jak sposób sterowania światłami wpływa na długość kolejek i czas oczekiwania pojazdów przy różnym natężeniu ruchu.

## Aktualny stan projektu

Program działa w konsoli. W pliku `main.cpp` znajduje się przykład obsługi kolejki na północnym wlocie skrzyżowania. Do kolejki trafiają kolejno samochód osobowy, autobus i samochód ciężarowy. Program odczytuje manewr pierwszego pojazdu, usuwa go z kolejki i wyświetla jego czas przejazdu oraz liczbę pozostałych pojazdów.

Przykładowy wynik uruchomienia programu

```text
Intersection Simulator
Dlugosc kolejki - 3
Planowany manewr pojazdu - Lewo
Czas przejazdu pierwszego pojazdu - 2 s
dlugosc kolejki - 2
```

Dane przykładowych pojazdów są zapisane w kodzie. Program nie wymaga wprowadzania danych z klawiatury. Sygnalizator ma już własną klasę, ale w tym przykładzie nie steruje jeszcze ruchem pojazdów.

## Model ruchu

Każdy pojazd ma określony czas przyjazdu, kierunek, z którego nadjeżdża (północ, południe, wschód lub zachód), oraz planowany manewr (jazda prosto, skręt w lewo lub skręt w prawo).

W obecnej wersji czas przejazdu zależy wyłącznie od rodzaju pojazdu. Na potrzeby symulacji przyjęto następujące wartości.

| Rodzaj pojazdu | Klasa | Czas przejazdu |
| --- | --- | ---: |
| Samochód osobowy | `Car` | 2 s |
| Samochód ciężarowy | `Truck` | 4 s |
| Autobus | `Bus` | 5 s |

## Struktura projektu

| Pliki | Zawartość |
| --- | --- |
| `main.cpp` | Przykład działania kolejki pojazdów |
| `Vehicle.h`, `Vehicle.cpp` | Abstrakcyjna klasa pojazdu oraz typy wyliczeniowe `Direction` i `Maneuver` |
| `VehicleTypes.h`, `VehicleTypes.cpp` | Klasy pochodne definiujące czas przejazdu poszczególnych pojazdów |
| `Road.h`, `Road.cpp` | Obsługa kolejki pojazdów na jednym wlocie |
| `TrafficLight.h`, `TrafficLight.cpp` | Odczyt i zmiana stanu sygnalizatora, początkowo ustawionego na czerwony |
| `Utils.h`, `Utils.cpp` | Funkcje pomocnicze do wyświetlania danych pojazdów |
| `CMakeLists.txt` | Konfiguracja kompilacji |
| `.github/workflows/ci.yml` | Konfiguracja GitHub Actions |

Klasy `Car`, `Truck` i `Bus` dziedziczą po klasie `Vehicle`. Każda z nich implementuje metodę `getCrossingTime()`. Dzięki temu w jednej kolejce można przechowywać różne pojazdy i odczytywać czas przejazdu bez osobnego sprawdzania ich typu.

## Kompilacja i uruchomienie

Wymagany jest kompilator obsługujący standard C++20 oraz CMake w wersji co najmniej 3.20.

### CLion

1. Otwórz folder `IntersectionSimulator` zawierający plik `CMakeLists.txt`.
2. Poczekaj na zakończenie konfiguracji CMake.
3. Wybierz konfigurację `IntersectionSimulator` i kliknij **Run**.

### Terminal

Aby pobrać projekt i go skompilować, wykonaj poniższe polecenia.

```sh
git clone https://github.com/kari0901/IntersectionSimulator.git
cd IntersectionSimulator
cmake -S . -B build
cmake --build build --config Debug
```

Na Linuksie uruchom program poleceniem `./build/IntersectionSimulator`. W systemie Windows użyj w PowerShellu polecenia `.\build\IntersectionSimulator.exe` lub, w przypadku generatora Visual Studio, `.\build\Debug\IntersectionSimulator.exe`.

## Automatyczna weryfikacja

Po każdym wypchnięciu zmian do repozytorium oraz przy tworzeniu i aktualizacji pull requestów GitHub Actions konfiguruje projekt za pomocą CMake, kompiluje go i uruchamia na Ubuntu. Obecnie procedura sprawdza, czy program się buduje i kończy pracę bez błędu. Nie porównuje wyników z oczekiwanymi wartościami.

## Planowane funkcje

- Połączenie czterech wlotów i sygnalizatorów w klasie `Intersection`.
- Obsługa ruchu z dwóch przeciwległych wlotów podczas jednej fazy zielonego światła.
- Ustawianie natężenia ruchu oddzielnie dla każdego wlotu.
- Wizualizacja 2D jazdy na wprost oraz skrętów w lewo i w prawo.
- Automatyczne porównywanie strategii sterowania światłami dla tych samych warunków ruchu.
- Wyświetlanie statystyk długości kolejek i czasu oczekiwania pojazdów.
- Opcjonalny tryb ręcznego sterowania światłami.
