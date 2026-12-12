
/* ==== FUN_004661e0 @ 004661e0 ==== 
 * signature: undefined4 __cdecl FUN_004661e0(int * param_1, char * param_2, char * param_3)
 * body: 004661e0-00466343
 */

undefined4 __cdecl FUN_004661e0(int *param_1,char *param_2,char *param_3)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  DWORD unaff_EDI;
  
  FUN_0046cf20(param_1,0xfffffd00,2,unaff_EDI);
  FUN_004730f3(param_2,0x300,1,param_1);
  if ((*(byte *)(param_1 + 3) & 0x20) != 0) {
    FUN_00463cf0((byte *)s__s__d____error_reading_0049cf48);
  }
  pcVar3 = param_2 + 2;
  iVar1 = 0;
  pcVar6 = param_3;
  pcVar5 = param_3;
  pcVar4 = param_3;
  do {
    *(char *)(DAT_0051072c + iVar1 * 4) = pcVar3[-2];
    *(char *)(DAT_0051072c + 1 + iVar1 * 4) = pcVar3[-1];
    *(char *)(DAT_0051072c + 2 + iVar1 * 4) = *pcVar3;
    if (iVar1 == DAT_0049cf40) {
      pcVar3[-2] = DAT_00510a38;
      *(char *)(DAT_0051072c + iVar1 * 4) = DAT_00510a38;
      pcVar3[-1] = DAT_00510a3c;
      *(char *)(DAT_0051072c + 1 + iVar1 * 4) = DAT_00510a3c;
      *pcVar3 = DAT_00510a40;
      *(char *)(DAT_0051072c + 2 + iVar1 * 4) = DAT_00510a40;
      pcVar4 = (char *)(uint)*(byte *)(DAT_0051072c + iVar1 * 4);
      pcVar5 = (char *)(uint)*(byte *)(DAT_0051072c + 1 + iVar1 * 4);
      pcVar6 = (char *)(uint)*(byte *)(DAT_0051072c + 2 + iVar1 * 4);
    }
    iVar1 = iVar1 + 1;
    pcVar3 = pcVar3 + 3;
  } while (iVar1 < 0x100);
  if (DAT_0049cf44 != 0) {
    iVar2 = 0;
    iVar1 = DAT_0051072c;
    do {
      if ((((iVar2 != DAT_0049cf40) && (pcVar4 == (char *)(uint)*(byte *)(iVar1 + iVar2 * 4))) &&
          (pcVar5 == (char *)(uint)*(byte *)(iVar1 + 1 + iVar2 * 4))) &&
         (pcVar6 == (char *)(uint)*(byte *)(iVar1 + 2 + iVar2 * 4))) {
        *(char *)(iVar1 + iVar2 * 4) = DAT_00510a38 + '\x01';
        *param_3 = DAT_00510a38 + '\x01';
        iVar1 = DAT_0051072c;
      }
      iVar2 = iVar2 + 1;
      param_3 = param_3 + 3;
    } while (iVar2 < 0x100);
  }
  return 0;
}


