// bindings.cpp
#include <pybind11/pybind11.h>
#include <pybind11/stl.h>

#include "bookingmanager.h"
#include "passenger.h"
#include "seat.h"
#include "booking.h"

namespace py = pybind11;

PYBIND11_MODULE(transport, m) {
    m.doc() = "Transport Booking System bindings";

    // SeatClass enum
    py::enum_<seatclass>(m, "SeatClass")
        .value("Premium", seatclass::Premium)
        .value("Economy", seatclass::Economy)
        .export_values();

    // passenger
    py::class_<passenger>(m, "Passenger")
        .def(py::init<>()) // default ctor
        .def(py::init<int, const std::string&, int, char>(),
             py::arg("id"), py::arg("name"), py::arg("age"), py::arg("gender"))
        .def("get_id", &passenger::get_id)
        .def("get_name", &passenger::get_name)
        .def("get_age", &passenger::get_age)
        .def("get_gender", &passenger::get_gender);

    // booking
    py::class_<booking>(m, "Booking")
        .def(py::init<int, const std::string&, seatclass>())
        .def("get_id", &booking::get_id)
        .def("get_label", &booking::get_label)
        .def("get_class", &booking::get_class);

    // seat
    py::class_<seat>(m, "Seat")
        .def(py::init<const std::string&, seatclass>())
        .def("get_label", &seat::get_label)
        .def("get_class", &seat::get_class)
        .def("is_occupied", &seat::is_occupied)
        .def("occupy", &seat::occupy)
        .def("release", &seat::release);

    // bookingmanager
    py::class_<bookingmanager>(m, "BookingManager")
        .def(py::init<>())
        .def("add_passenger", &bookingmanager::add_passenger)
        .def("get_all_bookings", &bookingmanager::get_all_bookings)
        .def("allocate_seat", &bookingmanager::allocate_seat)
        .def("release_seat", &bookingmanager::release_seat)
        .def("find_passenger_by_id", &bookingmanager::find_passenger_by_id)
        ;
}