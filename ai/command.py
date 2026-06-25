#!/usr/bin/python3

import sys
import socket

class Command:
    def __init__(self, socket) -> None:
        self.sck = socket

    def send_command(self, command):
        try:
            self.sck.send(command.encode('utf-8'))
            print(f"Command send : {command}")
        except socket.error as e:
            print(f"Error : {e}")
            exit(84)
    
    def forward(self):
        self.send_command("Forward")
        reponse = self.sck.recv(1024).decode('utf-8')
        print(reponse)
    
    def right(self):
        self.send_command("Right")
        reponse = self.sck.recv(1024).decode('utf-8')
        print(reponse)

    def left(self):
        self.send_command("Left")
        reponse = self.sck.recv(1024).decode('utf-8')
        print(reponse)
    
    def look(self):
        self.send_command("Look")
        reponse = self.sck.recv(1024).decode('utf-8')
        reponse += self.sck.recv(1024).decode('utf-8')
        return reponse
    
    def inventory(self):
        self.send_command("Inventory")
        reponse = self.sck.recv(1024).decode('utf-8')
        return(reponse)
    
    def broadcast_text(self, message):
        self.send_command(f"Broadcast {message}")
        reponse = self.sck.recv(1024).decode('utf-8')
        print(reponse)
    
    def connect_nbr(self):
        self.send_command("Connect_nbr")
        reponse = self.sck.recv(1024).decode('utf-8')
        print(reponse)
    
    def fork(self):
        self.send_command("Fork")
        reponse = self.sck.recv(1024).decode('utf-8')
        print(reponse)
    
    def take(self, obj):
        self.send_command(f"Take {obj}")
        reponse = self.sck.recv(1024).decode('utf-8')
        print(reponse)

    def set(self, obj):
        self.send_command(f"Set {obj}")
        reponse = self.sck.recv(1024).decode('utf-8')
        print(reponse)

    def incantation(self):
        self.send_command("Incantation")
        reponse = self.sck.recv(1024).decode('utf-8')
        print(reponse)
    
    def eject(self):
        self.send_command("Eject")
        reponse = self.sck.recv(1024).decode('utf-8')
        print(reponse)