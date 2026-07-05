public class CounterThreads {

    static class CountUpThread extends Thread {
        public void run() {
            for (int i = 1; i <= 20; i++) {
                System.out.println("Counting up: " + i);
            }
        }
    }

    static class CountDownThread extends Thread {
        public void run() {
            for (int i = 20; i >= 0; i--) {
                System.out.println("Counting down: " + i);
            }
        }
    }

    public static void main(String[] args) {
        CountUpThread countUp = new CountUpThread();
        CountDownThread countDown = new CountDownThread();

        try {
            countUp.start();
            countUp.join();

            countDown.start();
            countDown.join();
        } catch (InterruptedException e) {
            System.out.println("Thread was interrupted: " + e.getMessage());
        }

        System.out.println("Program finished.");
    }
}