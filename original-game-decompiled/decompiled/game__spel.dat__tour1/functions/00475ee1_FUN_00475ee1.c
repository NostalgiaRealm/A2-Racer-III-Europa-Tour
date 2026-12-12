
/* ==== FUN_00475ee1 @ 00475ee1 ==== 
 * signature: undefined4 __cdecl FUN_00475ee1(byte * param_1, byte * param_2, uint * param_3)
 * body: 00475ee1-00475f3d
 */

undefined4 __cdecl FUN_00475ee1(byte *param_1,byte *param_2,uint *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  if ((iVar1 == 0) || (*(char *)(iVar1 + 8) == '\0')) {
LAB_00475f38:
    uVar2 = 1;
  }
  else {
    if (iVar1 == *(int *)(param_2 + 4)) {
LAB_00475f12:
      if (((((*param_2 & 2) == 0) || ((*param_1 & 8) != 0)) &&
          (((*param_3 & 1) == 0 || ((*param_1 & 1) != 0)))) &&
         (((*param_3 & 2) == 0 || ((*param_1 & 2) != 0)))) goto LAB_00475f38;
    }
    else {
      iVar1 = _strcmp((char *)(iVar1 + 8),(char *)(*(int *)(param_2 + 4) + 8));
      if (iVar1 == 0) goto LAB_00475f12;
    }
    uVar2 = 0;
  }
  return uVar2;
}


