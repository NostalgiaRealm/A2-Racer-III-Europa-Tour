
/* ==== FUN_00436280 @ 00436280 ==== 
 * signature: int __cdecl FUN_00436280(char * param_1)
 * body: 00436280-004362c3
 */

int __cdecl FUN_00436280(char *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < DAT_004dabd4) {
    iVar2 = 0;
    do {
      iVar1 = FUN_00436250(param_1,(char *)(iVar2 + DAT_004dabd8));
      if (iVar1 != 0) {
        return iVar3;
      }
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0x44;
    } while (iVar3 < DAT_004dabd4);
  }
  return -1;
}


