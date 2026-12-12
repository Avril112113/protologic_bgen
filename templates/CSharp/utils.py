CONVERT_WORDS = [
    "tick",
    "fuel",
    "ship",
    "space",
    "seconds",
    "radius",
    "memory",
    "limit",
    "cpu",
    "turret",
    "speed",
    "bearing",
    "fuse",
    "shell",
    "magazine",
    "capacity",
    "damage",
    "range",
    "radar",
    "angle",
    "launcher",
    "count",
    "reload",
    "time",
    "wheel",
    "torque",
    "base",
    "mass",
    "elevation",
    "address",
    "armour",
    "piercing",
    "warhead",
    "type"
]

def convert_name(name: str) -> str:
    for word in CONVERT_WORDS:
        name = name.replace(word, f"_{word}_")
    return name.title().replace("_", "")
