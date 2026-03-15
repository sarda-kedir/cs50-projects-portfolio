-- Keep a log of any SQL queries you execute as you solve the mystery.

-- Look up the crime scene report for the duck theft
SELECT *
FROM crime_scene_reports
WHERE date = 20250728
  AND street = 'Humphrey Street';

-- Read witness interviews from that same day
SELECT *
FROM interviews
WHERE date = 20250728;

-- Check bakery security logs around the time of the theft
SELECT *
FROM bakery_security_logs
WHERE date = 20250728
  AND hour = 10
  AND minute BETWEEN 15 AND 25;

-- Identify people who withdrew money from the ATM on Humphrey Street that morning
SELECT *
FROM atm_transactions
WHERE date = 20250728
  AND atm_location = 'Humphrey Street'
  AND transaction_type = 'withdraw';

-- Find phone calls made on the day of the theft that lasted less than a minute
SELECT *
FROM phone_calls
WHERE date = 20250728
  AND duration < 60;

-- Find the earliest flight leaving Fiftyville on July 29
SELECT flights.id, destination_airport_id
FROM flights
WHERE origin_airport_id = (
    SELECT id FROM airports WHERE city = 'Fiftyville'
)
AND day = 29
ORDER BY hour, minute
LIMIT 1;

-- Find passengers on that flight
SELECT people.name, people.passport_number
FROM passengers
JOIN people ON passengers.passport_number = people.passport_number
WHERE flight_id = 36;

-- Cross-check suspects with:
-- bakery presence, ATM withdrawal, short phone call, and flight passenger
SELECT DISTINCT people.name
FROM people
JOIN bakery_security_logs ON people.license_plate = bakery_security_logs.license_plate
JOIN atm_transactions ON people.id = atm_transactions.person_id
JOIN phone_calls ON people.phone_number = phone_calls.caller
JOIN passengers ON people.passport_number = passengers.passport_number
WHERE bakery_security_logs.date = 20250728
  AND atm_transactions.date = 20250728
  AND phone_calls.date = 20250728
  AND phone_calls.duration < 60
  AND passengers.flight_id = 36;

-- Identify the accomplice by checking who the thief called
SELECT people.name
FROM phone_calls
JOIN people ON phone_calls.receiver = people.phone_number
WHERE phone_calls.caller = (
    SELECT phone_number FROM people WHERE name = 'Bruce'
)
AND phone_calls.date = 20250728
AND phone_calls.duration < 60;

-- Find the destination city of the flight
SELECT city
FROM airports
WHERE id = (
    SELECT destination_airport_id
    FROM flights
    WHERE id = 36
);
