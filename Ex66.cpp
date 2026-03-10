#include <SFML/Graphics.hpp>
#include <vector>
using namespace sf;
using namespace std;

const int SCREEN_W = 800, SCREEN_H = 600;
const int BRICK_ROWS = 5, BRICK_COLS = 10;
const int BRICK_W = 70, BRICK_H = 20;

int main() {
    RenderWindow window(VideoMode(SCREEN_W, SCREEN_H), "Arkanoid");
    window.setFramerateLimit(60);

    // Paleta
    RectangleShape paddle(Vector2f(100, 15));
    paddle.setFillColor(Color::Blue);
    paddle.setPosition(350, 550);

    // Pilota
    CircleShape ball(10);
    ball.setFillColor(Color::Red);
    ball.setPosition(395, 530);
    Vector2f ballVel(0, 0);
    bool started = false;

    // Maons
    vector<RectangleShape> bricks;
    for (int r = 0; r < BRICK_ROWS; r++) {
        for (int c = 0; c < BRICK_COLS; c++) {
            RectangleShape brick(Vector2f(BRICK_W - 5, BRICK_H - 5));
            brick.setFillColor(Color(50 + r * 40, 100, 200 - r * 30));
            brick.setPosition(c * BRICK_W + 15, r * BRICK_H + 50);
            bricks.push_back(brick);
        }
    }

    while (window.isOpen()) {
        Event event;
        while (window.pollEvent(event))
            if (event.type == Event::Closed) window.close();

        // Iniciar amb espai
        if (Keyboard::isKeyPressed(Keyboard::Space) && !started) {
            ballVel = Vector2f(4, -4);
            started = true;
        }

        // Moure paleta
        if (Keyboard::isKeyPressed(Keyboard::Left) && paddle.getPosition().x > 0)
            paddle.move(-6, 0);
        if (Keyboard::isKeyPressed(Keyboard::Right) && paddle.getPosition().x + 100 < SCREEN_W)
            paddle.move(6, 0);

        if (started) {
            ball.move(ballVel);
            FloatRect ballBounds = ball.getGlobalBounds();

            // Rebots parets
            if (ball.getPosition().x <= 0 || ball.getPosition().x + 20 >= SCREEN_W) ballVel.x = -ballVel.x;
            if (ball.getPosition().y <= 0) ballVel.y = -ballVel.y;

            // Pilota cau
            if (ball.getPosition().y > SCREEN_H) {
                ball.setPosition(395, 530);
                ballVel = Vector2f(0, 0);
                started = false;
            }

            // Rebot paleta
            if (ballBounds.intersects(paddle.getGlobalBounds())) ballVel.y = -abs(ballVel.y);

            // Colisió maons
            for (auto it = bricks.begin(); it != bricks.end();) {
                if (ballBounds.intersects(it->getGlobalBounds())) {
                    ballVel.y = -ballVel.y;
                    it = bricks.erase(it);
                } else ++it;
            }
        }

        window.clear(Color::Black);
        window.draw(paddle);
        window.draw(ball);
        for (auto& b : bricks) window.draw(b);
        window.display();
    }
    return 0;
}