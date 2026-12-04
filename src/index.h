#ifndef INDEX_H
#define INDEX_H

#include <Arduino.h>

const char html[] PROGMEM = R"rawliteral(
<!DOCTYPE html>
<html lang="en">

<head>
    <meta charset="UTF-8">
    <meta name="viewport" content="width=device-width, initial-scale=1.0">
    <title>SmartBox - AndF</title>                
    <meta name="description" content="SmartBox - AndF">
    <meta name="keywords" content="SmartBox - AndF">
    <meta name="author" content="HTBLuVA Salzburg | Elektronik und Biomedizin | Florian Andriska">

    <style>
        :root {
            --bg-glass: rgba(20, 20, 30, 0.75);
            --border-glass: rgba(255, 255, 255, 0.15);
            --text-color: #ffffff;
        }

        body {
            margin: 0;
            padding: 0;
            background-image: url('/hintergrund.jpg');
            background-size: cover;
            background-position: center;
            background-repeat: no-repeat;
            background-attachment: fixed;
            font-family: 'Segoe UI', Roboto, Helvetica, Arial, sans-serif;
            display: flex;
            flex-direction: column;
            min-height: 100vh;
            color: var(--text-color);
        }

        header {
            text-align: center;
            padding: 30px 20px 10px 20px;
        }

        header h1 {
            font-size: 2.8rem;
            font-weight: 700;
            letter-spacing: 1px;
            margin: 0;
            text-shadow: 0 4px 12px rgba(0, 0, 0, 0.5);
            background: linear-gradient(135deg, #ffffff 0%, #cbd5e1 100%);
            -webkit-background-clip: text;
            -webkit-text-fill-color: transparent;
        }

        .buttonContainer {
            display: flex;
            flex-direction: column;
            align-items: center;
            justify-content: center;
            flex-grow: 1;
            gap: 20px;
            padding: 20px;
        }

        .button {
            border: none;
            color: white;
            width: 100%;
            max-width: 320px;
            padding: 18px 24px;
            text-align: center;
            border-radius: 16px;
            font-size: 1.5rem;
            font-weight: 600;
            cursor: pointer;
            box-shadow: 0 8px 20px rgba(0, 0, 0, 0.3);
            transition: all 0.2s cubic-bezier(0.4, 0, 0.2, 1);
            display: flex;
            align-items: center;
            justify-content: center;
            gap: 12px;
            backdrop-filter: blur(5px);
        }

        .button:hover {
            transform: translateY(-3px);
            box-shadow: 0 12px 25px rgba(0, 0, 0, 0.4);
            filter: brightness(1.1);
        }

        .button:active {
            transform: translateY(1px);
        }

        .blueButton {
            background: linear-gradient(135deg, #3b82f6 0%, #1d4ed8 100%);
        }

        .greenButton {
            background: linear-gradient(135deg, #10b981 0%, #047857 100%);
        }

        .redButton {
            background: linear-gradient(135deg, #ef4444 0%, #b91c1c 100%);
        }

        .rainbowButton {
            background: linear-gradient(135deg, #ec4899 0%, #8b5cf6 50%, #3b82f6 100%);
        }

        .activeState {
            background: linear-gradient(135deg, #475569 0%, #1e293b 100%) !important;
            border: 2px solid rgba(255, 255, 255, 0.4);
            box-shadow: inset 0 2px 6px rgba(0, 0, 0, 0.6);
        }

        footer {
            display: flex;
            flex-direction: column;
            align-items: center;
            padding: 24px 20px;
            background: var(--bg-glass);
            backdrop-filter: blur(12px);
            -webkit-backdrop-filter: blur(12px);
            border-top: 1px solid var(--border-glass);
            margin-top: auto;
        }

        footer p {
            margin: 4px 0;
            font-size: 0.95rem;
            color: #e2e8f0;
            letter-spacing: 0.5px;
        }

        footer hr {
            width: 60%;
            border: none;
            border-top: 1px solid rgba(255, 255, 255, 0.2);
            margin: 12px 0;
        }

        footer a {
            color: #60a5fa;
            text-decoration: none;
            transition: color 0.2s;
        }

        footer a:hover {
            color: #93c5fd;
            text-decoration: underline;
        }

        footer svg {
            width: 180px;
            height: auto;
            margin: 10px 0;
            filter: drop-shadow(0 2px 4px rgba(0,0,0,0.3));
        }
    </style>
</head>

<body>
    <header>
        <h1>SmartBox - AndF</h1>
    </header>

    <div class="buttonContainer">
        <button id="led0" class="button blueButton">
            <span>⚡</span> LED 0
        </button>             
        <button id="led1" class="button greenButton">
            <span>⚡</span> LED 1
        </button>               
        <button id="led2" class="button redButton">
            <span>⚡</span> LED 2
        </button>
        <button id="blinkBtn" class="button rainbowButton">
            <span>✨</span> Rainbow Blink
        </button>                
    </div>

    <footer>
        <p>Elektronik & Technische Informatik</p>
        <svg version="1.1" id="Ebene_1" xmlns="http://www.w3.org/2000/svg" xmlns:xlink="http://www.w3.org/1999/xlink" x="0px" y="0px" width="932.138px" height="535.961px" viewBox="0 -127.316 932.138 535.961" enable-background="new 0 -127.316 932.138 535.961" xml:space="preserve">
<g>
    <g>
        <path fill="#ffffff" d="M416.947,118.676h14.975v37.952h35.499v-37.952h14.975v90.362h-14.975v-38.469h-35.499v38.469h-14.975V118.676z"/>
        <path fill="#ffffff" d="M519.96,132.617h-23.754v-13.941h62.48v13.941h-23.754v76.421H519.96V132.617z"/>
        <path fill="#ffffff" d="M572.755,118.676h32.273c9.811,0,18.072,2.71,23.107,7.745c4,4.002,6.066,9.036,6.066,15.232v0.387    c0,11.103-6.455,16.911-13.297,20.268c9.941,3.485,17.17,9.424,17.17,21.558v0.517c0,15.878-12.91,24.656-32.145,24.656h-33.176    V118.676z M619.227,144.105c0-7.616-5.551-12.005-15.232-12.005h-16.523v25.043h15.619c9.812,0,16.137-4.389,16.137-12.779    V144.105z M605.673,169.795h-18.201v25.818h18.848c10.326,0,16.781-4.519,16.781-12.78v-0.259    C623.1,174.7,617.034,169.795,605.673,169.795z"/>
        <path fill="#ffffff" d="M653.048,118.676h14.975v76.55h38.727v13.812h-53.701V118.676z"/>
        <path fill="#ffffff" d="M718.237,186.447V140.62h14.586v41.696c0,9.553,4.52,14.846,12.135,14.846c7.617,0,12.91-5.68,12.91-15.104V140.62h14.715    v68.418h-14.715v-9.939c-3.873,6.066-9.295,11.23-18.59,11.23C725.981,210.329,718.237,201.164,718.237,186.447z"/>
        <path fill="#ffffff" d="M781.36,118.676h16.266l22.203,68.288l22.203-68.288h15.748l-31.238,90.879h-13.812L781.36,118.676z"/>
        <path fill="#ffffff" d="M884.503,118.159h14.459l33.176,90.879h-15.621l-7.486-21.3h-35.113l-7.486,21.3h-15.104L884.503,118.159z     M904.384,174.442l-12.91-36.274l-12.908,36.274H904.384z"/>
    </g>
</g>
</svg>
        <hr>
        <p>Coding & Software Design</p>
        <p>Smart Devices & Digital Communication</p>
        <p>&#10161; <a href="http://www.htl-salzburg.ac.at">www.htl-salzburg.ac.at</a></p>
    </footer>

    <script>
        const led0 = document.getElementById('led0');
        const led1 = document.getElementById('led1');
        const led2 = document.getElementById('led2');
        const blinkBtn = document.getElementById('blinkBtn');

        led0.addEventListener('click', () => {
            fetch('/led0')
                .then(response => response.json())
                .then(data => {
                    if (data.led0) {
                        led0.classList.add('activeState');
                    } else {
                        led0.classList.remove('activeState');
                    }
                });
        });

        led1.addEventListener('click', () => {
            fetch('/led1')
                .then(response => response.json())
                .then(data => {
                    if (data.led1) {
                        led1.classList.add('activeState');
                    } else {
                        led1.classList.remove('activeState');
                    }
                });
        });

        led2.addEventListener('click', () => {
            fetch('/led2')
                .then(response => response.json())
                .then(data => {
                    if (data.led2) {
                        led2.classList.add('activeState');
                    } else {
                        led2.classList.remove('activeState');
                    }
                });
        });

        blinkBtn.addEventListener('click', () => {
            fetch('/blink');
        });
    </script>
</body>

</html>
)rawliteral";

#endif