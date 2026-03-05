# bot.py
import os

import discord
from dotenv import load_dotenv
from discord.ext import commands

load_dotenv()
TOKEN = os.getenv('DISCORD_TOKEN')
GUILD = os.getenv('DISCORD_GUILD')

intents = discord.Intents.default() 
intents.members = True
intents.message_content = True
client = discord.Client(intents=intents)

@client.event
async def on_ready():
    print(f'client')
    print(f'{client.user.name} has connected')
    for guild in client.guilds:
      for member in guild.members:
        print(f'{member.name}')
    

@client.event
async def on_member_join(member):
  print(f'join')
  await member.create_dm()
  await member.dm_channel.send('https://tenor.com/view/whiplash-drumming-intense-drumming-thomas-teo-gif-18418037502652362736')

@client.event
async def on_message(message):
  if message.author == client.user:
     return

  print(f'Message received')
  print(f'{client.user, message.author}')
  await message.channel.send('https://tenor.com/view/simon-gurren-lagann-indomitable-human-spirit-willpower-anime-cool-gif-9783747519766122824')



client.run(TOKEN)   