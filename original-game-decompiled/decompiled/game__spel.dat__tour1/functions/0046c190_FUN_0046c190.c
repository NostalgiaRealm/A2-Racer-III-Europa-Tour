
/* ==== FUN_0046c190 @ 0046c190 ==== 
 * signature: undefined4 __cdecl FUN_0046c190(int param_1)
 * body: 0046c190-0046c2f9
 */

undefined4 __cdecl FUN_0046c190(int param_1)

{
  UINT UVar1;
  int iVar2;
  char *pcVar3;
  CHAR local_64 [100];
  
  if (DAT_00510be0 != 0) {
    return 0;
  }
  DAT_00510b8c = LocalAlloc(0x40,param_1 * 8);
  if (DAT_00510b8c == (HLOCAL)0x0) {
    FUN_00463cf0((byte *)s__s__d____error_not_enough_memory_0049e3b4);
  }
  iVar2 = 0;
  DAT_00510b90 = param_1;
  if (0 < param_1) {
    do {
      FUN_0047201f(local_64,&DAT_0049e3ac);
      *(int *)((int)DAT_00510b8c + iVar2 * 8) = iVar2;
      UVar1 = GetDriveTypeA(local_64);
      switch(UVar1) {
      case 0:
        pcVar3 = s__s___UNAVAILABLE_0049e398;
        *(undefined4 *)((int)DAT_00510b8c + iVar2 * 8 + 4) = 0;
        break;
      case 1:
        pcVar3 = s__s___UNAVAILABLE_0049e398;
        *(undefined4 *)((int)DAT_00510b8c + iVar2 * 8 + 4) = 0;
        break;
      case 2:
        pcVar3 = s__s___FLOPPY_0049e354;
        *(undefined4 *)((int)DAT_00510b8c + iVar2 * 8 + 4) = 1;
        break;
      case 3:
        pcVar3 = s__s___HDD_0049e370;
        *(undefined4 *)((int)DAT_00510b8c + iVar2 * 8 + 4) = 2;
        break;
      case 4:
        pcVar3 = s__s___NETWORK_0049e388;
        *(undefined4 *)((int)DAT_00510b8c + iVar2 * 8 + 4) = 4;
        break;
      case 5:
        pcVar3 = s__s___CDROM_0049e37c;
        *(undefined4 *)((int)DAT_00510b8c + iVar2 * 8 + 4) = 3;
        break;
      case 6:
        pcVar3 = s__s___RAM_0049e364;
        *(undefined4 *)((int)DAT_00510b8c + iVar2 * 8 + 4) = 5;
        break;
      default:
        goto switchD_0046c21a_default;
      }
      FUN_00463b40((byte *)pcVar3);
switchD_0046c21a_default:
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_1);
  }
  DAT_00510be0 = 1;
  return 0;
}


