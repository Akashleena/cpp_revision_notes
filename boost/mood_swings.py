import cv2
import numpy as np

cap = cv2.VideoCapture(0)

while True:
    ret, frame = cap.read()
    if not ret:
        break

    frame = cv2.resize(frame, (640, 480))

    gray = cv2.cvtColor(frame, cv2.COLOR_BGR2GRAY)
    gray = cv2.equalizeHist(gray)
    gray = cv2.GaussianBlur(gray, (5, 5), 0)

    edges = cv2.Canny(gray, 50, 120)

    edges_rgb = cv2.cvtColor(edges, cv2.COLOR_GRAY2BGR)

    # neon purple-teal
    neon = np.zeros_like(edges_rgb)
    neon[:,:,0] = edges      # Blue
    neon[:,:,2] = edges      # Red

    blur = cv2.GaussianBlur(neon, (0,0), sigmaX=6, sigmaY=6)
    bloom = cv2.addWeighted(neon, 1.0, blur, 1.6, 0)

    bloom = cv2.subtract(bloom, (30,30,30))

    cv2.imshow("CYBERPUNK CAM", bloom)

    if cv2.waitKey(1) == 27:
        break

cap.release()
cv2.destroyAllWindows()
