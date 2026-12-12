
/* ==== FUN_00467b50 @ 00467b50 ==== 
 * signature: int __cdecl FUN_00467b50(char * param_1, undefined4 param_2, int param_3, int param_4)
 * body: 00467b50-00467bbe
 */

int __cdecl FUN_00467b50(char *param_1,undefined4 param_2,int param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  undefined3 extraout_var;
  int iVar3;
  
  if (param_3 < DAT_00510a50) {
    iVar3 = param_3 * 0x44;
    do {
      if ((*(int *)((char *)(DAT_00510a5c + iVar3) + 0x30) != 0) &&
         (iVar2 = __strcmpi((char *)(DAT_00510a5c + iVar3),param_1), iVar2 == 0)) {
        if (param_4 == 0) {
          return param_3;
        }
        bVar1 = FUN_00467840(param_3);
        if (CONCAT31(extraout_var,bVar1) == 0) {
          return param_3;
        }
      }
      param_3 = param_3 + 1;
      iVar3 = iVar3 + 0x44;
    } while (param_3 < DAT_00510a50);
  }
  return -1;
}


