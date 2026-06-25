#!/usr/bin/python3

import sys
import socket
import ipaddress
import os
from classclient import Client
from command import Command

clt_soket = 0

def check_error ():
    if len(sys.argv) != 7:
        exit(84)
    if sys.argv[1] != "-p" and isinstance(sys.argv[2], int) == False:
        exit(84)
    if sys.argv[3] != "-n":
        exit (84)
    if sys.argv[5] != "-h":
        exit(84)

def get_look(look_output):
    look_output = look_output.strip('[]')
    tiles = look_output.split(', ')
    parsed_data = {}
    for i, tile in enumerate(tiles):
        tile = tile.strip()
        if tile == '':
            parsed_data[i] = {}
        else:
            objects = tile.split()
            tile_dict = {}
            for obj in objects:
                if obj in tile_dict:
                    tile_dict[obj] += 1
                else:
                    tile_dict[obj] = 1
            parsed_data[i] = tile_dict
    return parsed_data

def close(self):
    self.client.clt_socket.close()
  
def engine():
    clt = Client()
    clt.connection()
    clt.authentification()
    clt.init_levels()
    cmd = Command(clt.clt_socket)
    inv = ''
    look = ''
    while not clt.dead_or_live:
        inv = cmd.inventory()
        print("Command sent: Inventory")
        print(inv)
        clt.update_inventory(inv)
        clt.check_upgrade()

        if clt.up_level:
            cmd.incantation()
        else:
            print("Gathering missing resources...")
            clt.gather_resources(cmd)


def main ():
    check_error()
    engine()

if __name__ == "__main__":
    main()
    