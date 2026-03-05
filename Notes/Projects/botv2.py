# bot.py
import os
import discord
import time
import random
from dotenv import load_dotenv
from discord.ext import commands
from discord import TextChannel
from discord.utils import get
from discord import FFmpegPCMAudio
from youtube_dl import YoutubeDL

load_dotenv()
TOKEN = os.getenv('DISCORD_TOKEN')
GUILD = os.getenv('DISCORD_GUILD')
ID=os.getenv('OWNER_ID')

slurs = [
   'spic', 'cunt', 'nigger', 'faggot', 'midget', 'jew', 'moon cricket','jiggaboo','beaner','wetback', 'https://cdn.discordapp.com/attachments/1133179849301823539/1250146473300201624/87200-burnt-ass.gif?ex=67c73ea1&is=67c5ed21&hm=cdd73d1b0f57cd1560b474a4ea0b023a8298b6711efde9062913c49f7990b23a&'
]

botcommands = [
   'gurren', 'play', 'info', 'blew-it', 'skip', 'queue'
]

intents = discord.Intents.default() 
intents.members = True
intents.message_content = True
intents.presences = True
bot = commands.Bot(command_prefix='l! ', intents = intents)

@bot.event
async def on_ready():
   print(f'Bot ready; ID = {ID}')
   print(f'{bot.user.name} has connected')
   for guild in bot.guilds:
      print(f'{guild.name}:')
      for member in guild.members:
        print(f'{member.name}, {member.id}')
    
@bot.event
async def on_member_join(member):
  print(f'join')
  await TextChannel.send
  await member.create_dm()
  await member.dm_channel.send('https://tenor.com/view/whiplash-drumming-intense-drumming-thomas-teo-gif-18418037502652362736')



@bot.event
async def on_presence_update(before: discord.Member, after: discord.Member):
   print(f'{after.id}, {after.status}\n')
   if after.id==int(ID):
      if after.status == discord.Status.online:
        game = discord.Game("Testing features")
        await bot.change_presence(status=discord.Status.online, activity=game)
        return
      elif after.status == discord.Status.idle:
         game = discord.Game("Jerking off")
         await bot.change_presence(status=discord.Status.idle, activity=game)
         return
      elif after.status == discord.Status.offline:
         await bot.change_presence(status=discord.Status.dnd)
         return
   if after.id == 356618182838190080:
      print(f'Edward Change: {after.status}')
      await after.create_dm()
      while after.status == discord.Status.idle:
         await after.dm_channel.send(random.choice(slurs))
         time.sleep(1)



@bot.command(name = 'gurren')
async def simon(ctx):
    print(f'Do the impossible')
    await ctx.send('https://tenor.com/view/simon-gurren-lagann-indomitable-human-spirit-willpower-anime-cool-gif-9783747519766122824')

@bot.command()
async def join(ctx):
   channel = ctx.message.author.voice.channel
   voice = get(bot.voice_clients, guild=ctx.guild)
   if voice and voice.is_connected():
      await voice.move_to(channel)
   else:
      voice = await channel.connect()

@bot.command(name='play')
async def addmusic(ctx, url):
   YDL_Options = {'format' : 'bestaudio', 'noplaylist' : 'True'}
   FFMPEG_OPTIONS = {
      'before_options': '-reconnect 1 -reconnect_streamed 1 -reconnect_delay_max 5', 'options': '-vn'}
   voice = get(bot.voice_clients, guild=GUILD)

   if not voice:
      with YoutubeDL(YDL_Options) as ydl:
         info = ydl.extract_info(url, download=False)
      URL = info['url']
      voice.play(FFmpegPCMAudio(URL, **FFMPEG_OPTIONS))
      #voice.is_playing()
      await ctx.send('Bot is playing')

#Check if already playing
   else:
      await ctx.send("Bot is already playing")
      return

bot.run(TOKEN)  