
/* ==== TMediaPlayer.dyn_ffb8 @ 004551f4 ==== 
 * signature: undefined __register TMediaPlayer.dyn_ffb8(int param_1, undefined1 param_2)
 * body: 004551f4-0045520a;0045522f-00455411
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TMediaPlayer_dyn_ffb8(int param_1,undefined1 param_2)

{
  switch(param_2) {
  case 0:
    *(ushort *)(param_1 + 0x286) = *(ushort *)(param_1 + 0x286) & 0xff7e;
    *(ushort *)(param_1 + 0x286) = *(ushort *)(param_1 + 0x286) | 6;
    return;
  case 1:
    if (*(char *)(param_1 + 0x2c3) != '\0') {
      *(ushort *)(param_1 + 0x286) = *(ushort *)(param_1 + 0x286) | 1;
    }
    if (*(char *)(param_1 + 0x2c6) != '\0') {
      *(ushort *)(param_1 + 0x286) = *(ushort *)(param_1 + 0x286) | 0x80;
      return;
    }
    break;
  case 2:
    if (*(char *)(param_1 + 0x2c3) != '\0') {
      *(ushort *)(param_1 + 0x286) = *(ushort *)(param_1 + 0x286) | 1;
    }
    if (*(char *)(param_1 + 0x2c6) != '\0') {
      *(ushort *)(param_1 + 0x286) = *(ushort *)(param_1 + 0x286) | 0x80;
    }
    *(ushort *)(param_1 + 0x286) = *(ushort *)(param_1 + 0x286) & 0xfff9;
    return;
  case 3:
    if (*(char *)(param_1 + 0x2c3) != '\0') {
      *(ushort *)(param_1 + 0x286) = *(ushort *)(param_1 + 0x286) | 1;
    }
    if (*(char *)(param_1 + 0x2c6) != '\0') {
      *(ushort *)(param_1 + 0x286) = *(ushort *)(param_1 + 0x286) | 0x80;
    }
    *(ushort *)(param_1 + 0x286) = *(ushort *)(param_1 + 0x286) & 0xfff9;
    return;
  case 4:
    if (*(char *)(param_1 + 0x2c3) != '\0') {
      *(ushort *)(param_1 + 0x286) = *(ushort *)(param_1 + 0x286) | 1;
    }
    if (*(char *)(param_1 + 0x2c6) != '\0') {
      *(ushort *)(param_1 + 0x286) = *(ushort *)(param_1 + 0x286) | 0x80;
    }
    *(ushort *)(param_1 + 0x286) = *(ushort *)(param_1 + 0x286) & 0xfff9;
    return;
  case 5:
    if (*(char *)(param_1 + 0x2c3) != '\0') {
      *(ushort *)(param_1 + 0x286) = *(ushort *)(param_1 + 0x286) | 1;
    }
    if (*(char *)(param_1 + 0x2c6) != '\0') {
      *(ushort *)(param_1 + 0x286) = *(ushort *)(param_1 + 0x286) | 0x80;
    }
    *(ushort *)(param_1 + 0x286) = *(ushort *)(param_1 + 0x286) & 0xfff9;
    return;
  case 6:
    if (*(char *)(param_1 + 0x2c3) != '\0') {
      *(ushort *)(param_1 + 0x286) = *(ushort *)(param_1 + 0x286) | 1;
    }
    if (*(char *)(param_1 + 0x2c6) != '\0') {
      *(ushort *)(param_1 + 0x286) = *(ushort *)(param_1 + 0x286) | 0x80;
    }
    *(ushort *)(param_1 + 0x286) = *(ushort *)(param_1 + 0x286) & 0xfff9;
    return;
  case 7:
    *(ushort *)(param_1 + 0x286) = *(ushort *)(param_1 + 0x286) & 0xff7e;
    *(ushort *)(param_1 + 0x286) = *(ushort *)(param_1 + 0x286) | 6;
    return;
  case 8:
    if (*(char *)(param_1 + 0x2c3) != '\0') {
      *(ushort *)(param_1 + 0x286) = *(ushort *)(param_1 + 0x286) | 1;
    }
    if (*(char *)(param_1 + 0x2c6) != '\0') {
      *(ushort *)(param_1 + 0x286) = *(ushort *)(param_1 + 0x286) | 0x80;
    }
    *(ushort *)(param_1 + 0x286) = *(ushort *)(param_1 + 0x286) & 0xfff9;
  }
  return;
}


