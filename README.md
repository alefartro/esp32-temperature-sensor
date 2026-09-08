Project 1
DHT11 sensor responses


### Faulty DHT11 sensor - reverse polarity

Sensor continued to return readings and only outputted NaN despite code and wiring changes.

Diagnosis process:
1. Verified library, monitor speed, and version - correct
2. Confirmed power on breadboard - correct
3. Discovery of reverse polarity, changed wiring to intended version.
4. Tested all pins and all returned NaN, sensor damaged
5. Concluded damage from reverse polarity

Resolution:
Replace module and implemented pre-power wiring protocol to ensure no hardware damage.
- Cross-reference datasheet before connection
- Trace and verbalize every wire
- Order components in multitudes (last case scenario)

Outcome(hopefully):
No more hardware failure or breakage and not overheating modules.
