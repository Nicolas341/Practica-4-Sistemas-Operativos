from flask import Flask, request, jsonify
import matplotlib
matplotlib.use('Agg')
import numpy as np
import matplotlib.pyplot as plt

app = Flask(__name__)

@app.route('/upload', methods=['POST'])
def upload():

    data = request.get_json()

    capture_id = data['capture_id']
    matrix = np.array(data['data'])

    plt.imshow(matrix, cmap='inferno')
    plt.colorbar(label='Presion')
    plt.title('Mapa tactil')

    plt.savefig(f'capture_{capture_id}.png')

    plt.close()

    return {
        "status": "ok"
    }

if __name__ == '__main__':
    app.run(port=5000)
