let seatPrice = 500;
let selectedSeats = [];

// 1. Live Countdown (index.html)
function startCountdown() {
  let box = document.getElementById("countdown");
  if (!box) return;

  let eventDate = new Date("2026-12-20T18:00:00");

  function update() {
    let diff = eventDate - new Date();
    if (diff <= 0) {
      box.innerHTML = "The event has started!";
      return;
    }

    let days = Math.floor(diff / 86400000);
    let hours = Math.floor((diff / 3600000) % 24);
    let minutes = Math.floor((diff / 60000) % 60);
    let seconds = Math.floor((diff / 1000) % 60);

    box.innerHTML = days + "d " + hours + "h " + minutes + "m " + seconds + "s";
  }

  update();
  setInterval(update, 1000);
}

// 2. Category Filter (index.html)
function filterCards(category, button) {
  for (let btn of document.querySelectorAll(".filters button")) {
    btn.classList.remove("active");
  }
  button.classList.add("active");

  for (let card of document.getElementsByClassName("card")) {
    let match = category == "All" || card.getAttribute("data-category") == category;
    card.style.display = match ? "block" : "none";
  }
}

// 3. Generate Seat Grid (seats.html)
function makeSeats() {
  let grid = document.getElementById("seat-grid");
  if (!grid) return;

  let rows = ["A", "B", "C", "D", "E"];
  let booked = ["A3", "A4", "B5", "C1", "C2", "D6", "E7", "E8"];

  for (let r of rows) {
    for (let c = 1; c <= 8; c++) {
      let name = r + c;
      let seat = document.createElement("button");
      seat.className = "seat";
      seat.innerHTML = name;

      if (booked.includes(name)) {
        seat.classList.add("booked");
        seat.disabled = true;
      } else {
        seat.onclick = clickSeat;
      }

      grid.appendChild(seat);
    }
  }
}

// 4. Select/Unselect Seat & Update Bill (seats.html)
function clickSeat() {
  let name = this.innerHTML;

  if (this.classList.toggle("selected")) {
    selectedSeats.push(name);
  } else {
    selectedSeats.splice(selectedSeats.indexOf(name), 1);
  }

  document.getElementById("seat-list").innerHTML = selectedSeats.length ? selectedSeats.join(", ") : "None";
  document.getElementById("seat-count").innerHTML = selectedSeats.length;
  document.getElementById("seat-total").innerHTML = selectedSeats.length * seatPrice;
}

// 5. Save Seats & Go to Ticket Page (seats.html)
function goToTicket() {
  if (selectedSeats.length == 0) {
    document.getElementById("seat-error").innerHTML = "Please select at least one seat.";
    return;
  }

  localStorage.setItem("seats", selectedSeats.join(", "));
  localStorage.setItem("total", selectedSeats.length * seatPrice);
  window.location.href = "ticket.html";
}

// 6. Load Saved Seats on Ticket Page (ticket.html)
function loadTicketInfo() {
  let seatsBox = document.getElementById("info-seats");
  if (!seatsBox) return;

  let seats = localStorage.getItem("seats");
  if (!seats) {
    seatsBox.innerHTML = "None (go to Seats page first)";
  } else {
    seatsBox.innerHTML = seats;
    document.getElementById("info-total").innerHTML = localStorage.getItem("total");
  }
}

// 7. Validate Form & Show Ticket (ticket.html)
function makeTicket() {
  let name = document.getElementById("name").value;
  let roll = document.getElementById("roll").value;
  let dept = document.getElementById("dept").value;
  let error = document.getElementById("form-error");
  let seats = localStorage.getItem("seats");

  if (!seats) {
    error.innerHTML = "Please select seats first.";
    return;
  }
  if (!name || !roll || !dept) {
    error.innerHTML = "Please fill in all the fields.";
    return;
  }

  error.innerHTML = "";
  document.getElementById("t-name").innerHTML = name;
  document.getElementById("t-roll").innerHTML = roll;
  document.getElementById("t-dept").innerHTML = dept;
  document.getElementById("t-seats").innerHTML = seats;
  document.getElementById("t-total").innerHTML = localStorage.getItem("total");
  document.getElementById("t-id").innerHTML = "SP-" + Math.floor(100000 + Math.random() * 900000);
  document.getElementById("ticket").style.display = "block";
}

startCountdown();
makeSeats();
loadTicketInfo();