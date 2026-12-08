from src.main import ci_status


def test_ci_status():
    assert ci_status() == "lamda-gd CI works!"
