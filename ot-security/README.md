# OT-Security

Skripte, mit denen ich die Sicherheit von OT- und IoT-Protokollen lerne und teste.

## Wichtiger Hinweis

Diese Skripte sind ausschliesslich fuer den Einsatz in meiner eigenen Laborumgebung und zu Lernzwecken gedacht. Setze sie nur gegen Systeme ein, fuer die du eine ausdrueckliche Erlaubnis hast. Der Einsatz gegen fremde Systeme ohne Genehmigung ist illegal.

## mqtt-flooding.sh

Publiziert fortlaufend Nachrichten in MQTT-Topics eines Brokers, um in einem Testaufbau zu zeigen, wie ein Broker ohne Authentifizierung und Autorisierung gegen gefaelschte Nachrichten ungeschuetzt ist.

```bash
./mqtt-flooding.sh <broker-host>
```

Benoetigt `mosquitto_pub` (Paket `mosquitto-clients`).
