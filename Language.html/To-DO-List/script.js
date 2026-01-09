let work = document.querySelector(".work");
let date = document.querySelector(".date");
let list = document.querySelector(".list");

let arrobject = [];

function add() {
    if (work.value === "" || date.value === "") return;
    if (work.value.trim() === "" || date.value === "") return;

    arrobject.push({
        work: work.value,
        date: date.value
    });

    work.value = "";
    date.value = "";

    print();
}

function print() {
    let a = "";

    for (let i = 0; i < arrobject.length; i++) {
        a += `
        <div class="main">
        <div class="line">
            <h3>${arrobject[i].work}</h3>
        </div>

        <div class="line2">
            <h3>${arrobject[i].date}</h3>
        </div>

        <div class="button">
            <button onclick="deleteItem(${i})" class="delete"  >Delete</button>
        </div>
        </div>`;
    }

    list.innerHTML = a;
}

function deleteItem(i) {
    arrobject.splice(i, 1);
    print();
}

function enter(event) {
    if (event.key === "Enter") {
        add();
    }
}
