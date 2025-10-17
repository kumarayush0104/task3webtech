<!DOCTYPE html>
<html lang="en">
<head>
  <meta charset="UTF-8" />
  <meta name="viewport" content="width=device-width, initial-scale=1.0" />
  <title>Addition Calculator - PyScript</title>
  <link rel="stylesheet" href="https://pyscript.net/releases/2024.11.1/core.css" />
  <script type="module" src="https://pyscript.net/releases/2024.11.1/core.js"></script>

  <style>
    body {
      background-color: #e6f5f9;
      font-family: Arial, sans-serif;
      display: flex;
      height: 100vh;
      align-items: center;
      justify-content: center;
    }

    .container {
      background-color: white;
      padding: 30px;
      border-radius: 10px;
      box-shadow: 0 4px 10px rgba(0, 0, 0, 0.1);
      width: 350px;
      text-align: center;
    }

    h2 {
      color: #003366;
      margin-bottom: 20px;
    }

    label {
      font-weight: bold;
      display: block;
      margin-top: 10px;
      text-align: left;
    }

    input {
      width: 100%;
      padding: 8px;
      margin-top: 5px;
      border: 1px solid #ccc;
      border-radius: 5px;
    }

    button {
      margin-top: 20px;
      width: 100%;
      padding: 10px;
      background-color: #1e90ff;
      color: white;
      border: none;
      border-radius: 5px;
      font-weight: bold;
      cursor: pointer;
    }

    button:hover {
      background-color: #0073e6;
    }

    #result {
      margin-top: 20px;
      background-color: #f2f5f7;
      padding: 10px;
      border-radius: 5px;
      font-size: 18px;
    }
  </style>
</head>

<body>
  <div class="container">
    <h2>Addition Calculator using PyScript</h2>

    <label for="num1">First Number:</label>
    <input type="number" id="num1" placeholder="Enter first number" />

    <label for="num2">Second Number:</label>
    <input type="number" id="num2" placeholder="Enter second number" />

    <button id="addBtn">Calculate Sum</button>

    <div id="result"></div>
  </div>

  <py-script>
from pyscript import document
from pyodide.ffi import create_proxy

def calculate_sum(event):
    try:
        n1 = float(document.querySelector("#num1").value or 0)
        n2 = float(document.querySelector("#num2").value or 0)
        total = n1 + n2
        document.querySelector("#result").innerText = f"Result: {total}"
    except Exception as e:
        document.querySelector("#result").innerText = f"Error: {e}"
callback_proxy = create_proxy(calculate_sum)
document.querySelector("#addBtn").addEventListener("click", callback_proxy)
  </py-script>
</body>
</html>
