function getUserName(user) {
    if (!user) {
        return "Guest";
    }

    return user.name.toUpperCase();
}



function displayUser(user) {
    const name = getUserName(user);
    console.log("Welcome, " + name);
}

const user1 = { name: "Telman" };
const user2 = null;

displayUser(user1);
displayUser(user2);