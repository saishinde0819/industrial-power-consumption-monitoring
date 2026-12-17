def energy_wh(power_w, duration_seconds):
    return power_w * duration_seconds / 3600.0


def test_energy_accumulation():
    assert energy_wh(100.0, 3600) == 100.0


def test_half_hour():
    assert energy_wh(200.0, 1800) == 100.0
