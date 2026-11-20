#include <qmediaplayer.h>
#include <qaudiooutput.h>

class AudioPlayer
{
	QMediaPlayer* player;
	QAudioOutput* output;

public:
	AudioPlayer();

	void play(QString url);
	void pause();
	void stop();

	void step(qint64 ms);
	void set_position(qint64 position);

	void set_volume(float level);

};