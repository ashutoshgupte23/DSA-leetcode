----------------------brute approach----------------------------------------------
#include <iostream>
using namespace std;

int main() {

    int arr[5] = {23, 24, 99, 2, 999};
    int temp[5];

    int i = 4;   
    int j = 0;

    while(i >= 0) {
        temp[j] = arr[i];
        i--;
        j++;
    }

    
    for(i = 0; i < 5; i++) {
        arr[i] = temp[i];
    }

    // print reversed array
    for(i = 0; i < 5; i++) {
        cout << arr[i] << " ";
    }

    return 0;
}



explanation:
🧠 SIMPLE HINGLISH EXPLANATION (LINE BY LINE)
🔹 int arr[5] = {23, 24, 99, 2, 999};

➡️ Yeh original array hai
➡️ Isko hum reverse karna chahte hain

Index:  0   1   2   3    4
Value: 23  24  99  2   999

🔹 int temp[5];

➡️ Yeh extra array hai
➡️ Isme hum ulta order me values rakhenge

🔹 int i = 4;

➡️ i ko last index pe set kiya
➡️ Kyunki reverse last se start hota hai

🔹 int j = 0;

➡️ j temp array ka start index hai

🔁 WHILE LOOP (MAIN LOGIC)
while(i >= 0) {
    temp[j] = arr[i];
    i--;
    j++;
}

🔸 Step by step samjho:
arr[i]	temp[j]
999	temp[0]
2	temp[1]
99	temp[2]
24	temp[3]
23	temp[4]

➡️ arr last se read ho raha hai
➡️ temp start se fill ho raha hai

✔️ Ab temp ban gaya:

temp = {999, 2, 99, 24, 23}

🔁 COPY BACK TO ORIGINAL ARRAY
for(i = 0; i < 5; i++) {
    arr[i] = temp[i];
}


➡️ temp ka data wapas arr me copy kiya

🖨️ PRINT THE ARRAY
for(i = 0; i < 5; i++) {
    cout << arr[i] << " ";
}


➡️ Final reversed array print hota hai

✅ FINAL OUTPUT
999 2 99 24 23

🔑 BEGINNER KEY POINTS

✔️ Array index 0 se start hota hai
✔️ Last index = size - 1
✔️ Reverse ke liye last se read karo
✔️ Extra array beginners ke liye easy hota hai

🔥 NEXT KYA SEEKHNA CHAHOGE?

Without extra array (best interview method)

Reverse using two pointers

Reverse string

LeetCode problem practice

Bas bolo 😄

hum while loop kyu use kiye 

Bahut achha question 👍
“Hum while loop kyu use kiye?”
Main bilkul beginner level Hinglish me samjhaata hoon.

🔹 Short Answer

👉 Kyunki hume ek variable ko ulta (i--) aur doosre ko seedha (j++) chalana tha, aur loop tab tak chalana tha jab tak condition true ho.

🔍 Detail Explanation (Simple Hinglish)
Tumhara kaam kya tha?

👉 Array ko reverse karna

Matlab:

arr ko last se start karna

temp ko start se fill karna

Isliye:

i = 4;   // last index
j = 0;   // first index

🔁 While Loop Kyu Best Hai Yahan?
1️⃣ Condition pe based loop chahiye
while(i >= 0)


👉 Jab tak i 0 ya usse bada hai
👉 Tab tak loop chale

✔️ Exact control milta hai

2️⃣ Do variables opposite direction me chal rahe
i--;   // peeche ja raha
j++;   // aage ja raha


👉 while loop iske liye perfect hota hai
👉 for loop me yeh thoda confusing ho jata beginners ke liye

3️⃣ Steps ko clearly control kar sakte ho
while(i >= 0) {
    temp[j] = arr[i];
    i--;
    j++;
}


➡️ Pehle kaam
➡️ Phir manually increment / decrement
➡️ Full control

❌ For Loop Se Confusion Hota (Beginner)
for(int i=4, j=0; i>=0; i--, j++)


😵 Beginner ke liye:

2 variable

2 condition

2 update

Isliye while loop easier hai

🧠 Real-Life Example

Socho:

Tum ek stack of books ko last se uthake
doosri table par start se rakh rahe ho

👉 Jab tak books khatam nahi hoti
👉 Tab tak kaam chalta rahe

Exactly while loop jaisa 🧠

✅ Simple Rule Yaad Rakho
Situation	Best Loop
Fixed count	for
Condition based	while
Reverse / two pointer	while
🔑 One Line Conclusion

👉 Hum while loop isliye use karte hain kyunki hume condition ke basis par, do variables ko opposite direction me chalana hota hai.

Agar chaho to next mai:

for vs while difference

Same code for loop me

Two pointer approach explain

Bas bolo 😊

copy back to original array me hum for(i = 0; i < 5; i++) {
        arr[i] = temp[j];
    } ye use kyu nhi kiye

Bahut solid beginner question 👌
Iska reason samajh loge to array index crystal clear ho jayega.

❓ Tum poochh rahe ho:

Copy back me yeh kyu nahi use kiya?

for(i = 0; i < 5; i++) {
    arr[i] = temp[j];   // ❌
}

🔴 Simple Answer

👉 Kyunki j ek hi value pe fix hota hai, isliye array galat ban jaata.

🧠 Step-by-step Hinglish Explanation
Tumhara sahi code kya tha?
for(i = 0; i < 5; i++) {
    arr[i] = temp[i];   // ✅
}


👉 Same index → same index
👉 temp[0] → arr[0]
👉 temp[1] → arr[1]
👉 ...

❌ Tum jo use karna chahte the
arr[i] = temp[j];

Problem kya hai?

🔹 Is loop me:

for(i = 0; i < 5; i++)


i change ho raha hai

j change hi nahi ho raha

Matlab:

arr[0] = temp[j]
arr[1] = temp[j]
arr[2] = temp[j]
arr[3] = temp[j]
arr[4] = temp[j]


👉 Same value bar-bar copy hogi

📊 Example Samjho

Assume:

temp = {999, 2, 99, 24, 23}
j = 5   // while loop ke baad


Toh output hoga:

arr = {?, ?, ?, ?, ?}   ❌ (garbage / same value)


Ya agar j = 0 hota:

arr = {999, 999, 999, 999, 999} ❌

🔑 Important Concept (Yaad Rakho)

Copy karte time index same hona chahiye

source[i] → destination[i]


Isliye:

arr[i] = temp[i];   ✅

🧠 Agar j use karna hi hai (NOT recommended)
for(i = 0, j = 0; i < 5; i++, j++) {
    arr[i] = temp[j];
}


👉 Ab j bhi move karega
👉 Par yeh extra confusing hai beginner ke liye

✅ Final One-Line Conclusion

👉 temp[j] use nahi kiya kyunki j change nahi ho raha tha, aur same value poore array me copy ho jaati.

Agar chaho to next:

Index vs value difference

Common array mistakes beginners ke liye

Dry run practice

Bas bolo 👍

two pointer waali approach bata

ChatGPT can make mistakes.
