# Streamlit frontend for Transport Booking System
# You must have: pip install streamlit

import streamlit as st
import transport

st.set_page_config(page_title="Transport Booking System", layout="centered")

st.title("Transport Booking System")

# Initialize BookingManager (singleton for session)
if "manager" not in st.session_state:
    st.session_state.manager = transport.BookingManager()

manager = st.session_state.manager

# Add Passenger
st.header("Add Passenger")
with st.form("add_passenger_form"):
    pid = st.number_input("Passenger ID", min_value=1, step=1)
    pname = st.text_input("Name")
    page = st.number_input("Age", min_value=0, step=1)
    pgender = st.selectbox("Gender", ["M", "F", "O"])
    submitted = st.form_submit_button("Add Passenger")
    if submitted:
        p = transport.Passenger(int(pid), pname, int(page), pgender)
        manager.add_passenger(p)
        st.success(f"Passenger {pname} added!")

# Allocate Seat
st.header("Allocate Seat")
with st.form("allocate_seat_form"):
    alloc_id = st.number_input("Passenger ID for Seat Allocation", min_value=1, step=1)
    alloc_class = st.selectbox("Seat Class", ["Economy", "Premium"])
    alloc_submit = st.form_submit_button("Allocate Seat")
    if alloc_submit:
        outseat = ""
        success = manager.allocate_seat(int(alloc_id), getattr(transport.SeatClass, alloc_class), outseat)
        if success:
            st.success(f"Seat allocated: {outseat}")
        else:
            st.error("Allocation failed. Check passenger ID or seat availability.")

# Release Seat
st.header("Release Seat")
with st.form("release_seat_form"):
    release_label = st.text_input("Seat Label to Release")
    release_submit = st.form_submit_button("Release Seat")
    if release_submit:
        success = manager.release_seat(release_label)
        if success:
            st.success(f"Seat {release_label} released.")
        else:
            st.error("Release failed. Check seat label.")

# Show All Bookings
st.header("All Bookings")
bookings = manager.get_all_bookings()
if bookings:
    booking_data = [
        {
            "Passenger ID": b.get_id(),
            "Seat Label": b.get_label(),
            "Class": "Premium" if b.get_class() == transport.SeatClass.Premium else "Economy"
        }
        for b in bookings
    ]
    st.table(booking_data)
else:
    st.info("No bookings yet.")
