// A race without the menu: the ?race= route and the headless checks. The menu's TSaveGame
// (FUN_0046D5F0 in menu.exe) writes these game.ini keys before every race; here they are set
// directly. british comes from the tour's own shipped game.ini (Tour 1: 1, Tour 2: 0) and is
// left alone.
export const TRACKS = {
  1: { 'm25-south': 1, 'london-city': 2, 'country-oxford': 3, oxford: 4, 'country-london': 5, 'park-palace': 6, 'm25-south-night': 7, thames: 8 },
  2: { dortmund: 3, 'dortmund-frankfurt': 10, frankfurt: 4, muenchen: 0, 'muenchen-wien': 9, wien: 5, hamburg: 2, 'hamburg-berlin': 8, berlin: 1 },
};

export function pinRace(vfs, { etappe = 1, car = 0, laps = 2, league = 0, resolution = 3 } = {}) {
  const set = (section, key, value) => vfs.iniSet('game.ini', section, key, String(value));
  // raser.ini [PROGRAM] RESOLUTION: 0 = 320x200x8, 1 = 640x480x8, 3 = 640x480x16 (FUN_0042E090).
  vfs.iniSet('raser.ini', 'PROGRAM', 'RESOLUTION', String(resolution ?? 3));
  set('ETAPPE', 'etappe', etappe);
  set('LEAGUE', 'league', league);
  set('OPTIONS', 'Nrlaps', laps);
  set('PLAYER', 'car', car);
  set('PLAYER', 'finished', 0);
}
