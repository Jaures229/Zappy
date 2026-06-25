#!/usr/bin/python3
import sys
import socket
from command import Command
import ipaddress
import time
import random

class Client:
    def __init__(self):
        self.clt_socket = 0
        self.dead_or_live = False
        self.inventory = {}
        self.up_level = False
        self.current_level_index = 0
        self.level = []
        self.path = {}
    
    def init_levels(self):
        lvl2 = dict(linemate='1', deraumere='0', sibur='0', mendiane='0', phiras='0', thystame='0')
        lvl3 = dict(linemate='1', deraumere='1', sibur='1', mendiane='0', phiras='0', thystame='0')
        lvl4 = dict(linemate='2', deraumere='0', sibur='1', mendiane='0', phiras='2', thystame='0')
        lvl5 = dict(linemate='1', deraumere='1', sibur='2', mendiane='0', phiras='1', thystame='0')
        lvl6 = dict(linemate='1', deraumere='2', sibur='1', mendiane='3', phiras='0', thystame='0')
        lvl7 = dict(linemate='1', deraumere='2', sibur='3', mendiane='0', phiras='1', thystame='0')
        lvl8 = dict(linemate='2', deraumere='2', sibur='2', mendiane='2', phiras='2', thystame='1')
        self.level = [lvl2, lvl3, lvl4, lvl5, lvl6, lvl7, lvl8]
    
        tile1 = ['Forward', 'Left', 'Forward']
        tile2 = ['Forward']
        tile3 = ['Forward', 'Right', 'Forward']
        tile4 = ['Forward', 'Forward', 'Left', 'Forward', 'Forward']
        tile5 = ['Forward', 'Forward', 'Left', 'Forward']
        tile6 = ['Forward', 'Forward']
        tile7 = ['Forward', 'Forward', 'Right', 'Forward']
        tile8 = ['Forward', 'Forward', 'Right', 'Forward', 'Forward']
        tile9 = ['Forward', 'Forward', 'Forward', 'Left', 'Forward', 'Forward', 'Forward']
        tile10 = ['Forward', 'Forward', 'Forward', 'Left', 'Forward', 'Forward']
        tile11 = ['Forward', 'Forward', 'Forward', 'Left', 'Forward']
        tile12 = ['Forward', 'Forward', 'Forward']
        tile13 = ['Forward', 'Forward', 'Forward', 'Right', 'Forward']
        tile14 = ['Forward', 'Forward', 'Forward', 'Right', 'Forward', 'Forward']
        tile15 = ['Forward', 'Forward', 'Forward', 'Right', 'Forward', 'Forward', 'Forward']
        self.path = dict(tl1=tile1, tl2=tile2, tl3=tile3, tl4=tile4, tl5=tile5, tl6=tile6, tl7=tile7, tl8=tile8, tl9=tile9, tl10=tile10, tl11=tile11, tl12=tile12, tl13=tile13, tl14=tile14, tl15=tile15)
    

    def parse_look_output(self, look_output):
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

    def update_inventory(self, data):
        data = data.strip('[]\n')
        inventory_items = data.split(',')
        self.inventory = {}
        for item in inventory_items:
            key, value = item.strip().split()
            self.inventory[key] = int(value)
        print(self.inventory)
  
    
    def check_upgrade(self):
        current_level = self.level[self.current_level_index]
        if all(self.inventory.get(res, 0) >= int(amt) for res, amt in current_level.items()):
            self.up_level = True


    def calculate_missing_resources(self):
        if not self.level:
            return {}

        current_level_requirements = self.level[0]
        missing_resources = {}

        for resource, required_amount in current_level_requirements.items():
            current_amount = self.inventory.get(resource, 0)
            if current_amount < int(required_amount):
                missing_resources[resource] = int(required_amount) - current_amount
        print(missing_resources)
        return missing_resources
    


    def execute_tile_path(self, cmd, tile_key):
        path = self.path.get(tile_key, [])
        for move in path:
            if move == 'Forward':
                cmd.forward()
            elif move == 'Left':
                cmd.left()
            elif move == 'Right':
                cmd.right()
        print(f"Executed path for tile {tile_key}")

    import random

    def gather_resources(self, cmd):
        def print_separator():
            print("\n" + "=" * 50 + "\n")

    def gather_resources(self, cmd):
        def print_separator():
            print("\n" + "=" * 50 + "\n")

        def print_title(title):
            print_separator()
            print(f"{title.center(50)}")
            print_separator()

        def print_subtitle(subtitle):
            print("\n" + "-" * 50)
            print(f"{subtitle.center(50)}")
            print("-" * 50 + "\n")

        def update_missing_resources():
            inv = cmd.inventory()
            print("Command sent: Inventory")
            print(f"Inventory: {inv}")
            self.update_inventory(inv)
            return self.calculate_missing_resources()

        def random_move(cmd):
            moves = [
                ['forward', 'left', 'forward'],
                ['forward', 'right', 'forward'],
                ['forward', 'forward'],
                ['left', 'forward', 'right'],
                ['right', 'forward', 'left'],
                ['left', 'left', 'forward'],
                ['right', 'right', 'forward']
            ]
            chosen_move = random.choice(moves)
            for move in chosen_move:
                if move == 'forward':
                    cmd.forward()
                elif move == 'left':
                    cmd.left()
                elif move == 'right':
                    cmd.right()

        missing_resources = update_missing_resources()
        print_title("Initial Missing Resources")
        print(f"{missing_resources}")

        while missing_resources:
            for resource, amount_needed in list(missing_resources.items()):
                print_title(f"Looking for {resource}")

                while missing_resources.get(resource, 0) > 0:
                    look_output = cmd.look()
                    print("Command sent: Look")
                    print(f"Look output: {look_output}")

                    parsed_tiles = self.parse_look_output(look_output)
                    print_subtitle("Parsed Tiles")
                    print(f"{parsed_tiles}")

                    resource_found = False

                    for tile_key, tile_content in parsed_tiles.items():
                        print_subtitle(f"Inspecting Tile {tile_key + 1}")
                        print(f"Tile content: {tile_content}")

                        if resource in tile_content:
                            amount_to_take = min(tile_content[resource], missing_resources[resource])
                            print(f"Resource {resource} found in tile {tile_key + 1}, amount: {amount_to_take}")
                            self.execute_tile_path(cmd, f'tl{tile_key+1}')

                            for _ in range(amount_to_take):
                                cmd.take(resource)
                                print(f"Command sent: Take {resource}")

                            resource_found = True
                            break

                    if resource_found:
                        missing_resources = update_missing_resources()
                        print_title("Updated Missing Resources")
                        print(f"{missing_resources}")
                    else:
                        print("Resource not found, moving randomly")
                        random_move(cmd)

        if not missing_resources:
            print_title("Resources Collected - Initiating Incantation")
            cmd.incantation()
            print("Command sent: Incantation")

            # Update inventory and missing resources after leveling up
            missing_resources = update_missing_resources()
            print_title("Updated Missing Resources for New Level")
            print(f"{missing_resources}")

            # Recursively call gather_resources if there are still missing resources
            if missing_resources:
                self.gather_resources(cmd)




    def connection (self):
        self.clt_socket = socket.socket(socket.AF_INET, socket.SOCK_STREAM)
        try:
            ip_address = sys.argv[6]
            socket.inet_aton(ip_address)
        except socket.error:
            print("Adresse IP invalide")
            exit(84)
        try:
            port = int(sys.argv[2])
            if not (1 <= port <= 65535):
                raise ValueError
        except ValueError:
            print("Port invalide")
            exit(84)
        try:
            self.clt_socket.connect((ip_address, port))
            print(f"Connecté à {ip_address} sur le port {port}")
        except socket.error as e:
            print(f"Erreur de connexion : {e}")
            exit(84)
        donnees = self.clt_socket.recv(1024).decode('utf-8')
        print(donnees, end='\0')
    
    def authentification (self):
        mesa = str(sys.argv[4])
        self.clt_socket.send(mesa.encode('utf-8'))
        dt = self.clt_socket.recv(1024).decode('utf-8')
        print(dt, end="\0")
        dt = self.clt_socket.recv(1024).decode('utf-8')
        print(dt, end="\0")
    
    def ai_command (self, cmd):
        instance = cmd(self.clt_socket)
