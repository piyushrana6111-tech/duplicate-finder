import os
import argparse


def scan_folder(folder):
    paths = []
    for dirpath, dirnames, filenames in os.walk(folder):
        for name in filenames:
            full_path = os.path.join(dirpath, name)
            paths.append(full_path)
    return paths

def main():
    parser = argparse.ArgumentParser(description="List all files in a folder.")
    parser.add_argument("folder", help="folder to scan")
    args = parser.parse_args()

    paths = scan_folder(args.folder)
    print("Found", len(paths), "files")


main()