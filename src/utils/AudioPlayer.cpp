#include "AudioPlayer.h"

AudioPlayer::AudioPlayer()
{
	player = new QMediaPlayer();
	output = new QAudioOutput();
	player->setAudioOutput(output);
	output->setVolume(0.5);
}

void AudioPlayer::play(QString url)
{
	QUrl URL = QUrl::fromLocalFile(url);
	player->setSource(URL);
	player->play();
}

void AudioPlayer::stop()
{
	player->stop();
}

void AudioPlayer::pause()
{
	player->pause();
}

void AudioPlayer::step(qint64 ms)
{
	player->setPosition(player->position() + ms);
}

void AudioPlayer::set_position(qint64 position)
{
	player->setPosition(position);
}

void AudioPlayer::set_volume(float volume)
{
	output->setVolume(volume);
}