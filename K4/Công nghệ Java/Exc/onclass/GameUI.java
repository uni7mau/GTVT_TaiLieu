import javax.swing.*;
import java.awt.*;

public class GameUI extends JFrame {

    private JLabel scoreLabel;
    private JLabel healthLabel;
    private JPanel gamePanel;

    public GameUI() {
        super("Game UI");

        // Cấu hình cửa sổ
        setDefaultCloseOperation(JFrame.EXIT_ON_CLOSE);
        setSize(800, 600);
        setLocationRelativeTo(null); // Căn giữa màn hình

        // Tạo các thành phần UI
        scoreLabel = new JLabel("Score: 0");
        healthLabel = new JLabel("Health: 100");

        // Panel chứa thông tin game (score, health, ... )
        JPanel infoPanel = new JPanel();
        infoPanel.setLayout(new FlowLayout(FlowLayout.LEFT));
        infoPanel.add(scoreLabel);
        infoPanel.add(Box.createHorizontalStrut(20)); // Khoảng cách giữa các thành phần
        infoPanel.add(healthLabel);

        // Panel hiển thị nội dung game (vẽ đồ họa, nhân vật, ... )
        gamePanel = new JPanel() {
            @Override
            protected void paintComponent(Graphics g) {
                super.paintComponent(g);
                // Ví dụ: Vẽ một hình chữ nhật xanh lam (đại diện cho nhân vật hay vật thể game)
                g.setColor(Color.BLUE);
                g.fillRect(50, 50, 100, 100);
            }
        };
        gamePanel.setBackground(Color.WHITE);

        // Sắp xếp layout cho JFrame
        setLayout(new BorderLayout());
        add(infoPanel, BorderLayout.NORTH);
        add(gamePanel, BorderLayout.CENTER);
    }

    // Phương thức cập nhật điểm số
    public void updateScore(int score) {
        scoreLabel.setText("Score: " + score);
    }

    // Phương thức cập nhật sức khỏe
    public void updateHealth(int health) {
        healthLabel.setText("Health: " + health);
    }

    // Phương thức vẽ lại panel game (có thể gọi khi cập nhật trạng thái game)
    public void refreshGamePanel() {
        gamePanel.repaint();
    }

    public static void main(String[] args) {
        // Đảm bảo UI chạy trên event dispatch thread của Swing
        SwingUtilities.invokeLater(() -> {
            GameUI ui = new GameUI();
            ui.setVisible(true);
        });
    }
}
