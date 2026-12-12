
/* ==== FUN_00401e90 @ 00401e90 ==== 
 * signature: undefined4 __stdcall FUN_00401e90(undefined4 * param_1, char * param_2, char * param_3)
 * body: 00401e90-00401f15
 */

undefined4 FUN_00401e90(undefined4 *param_1,char *param_2,char *param_3)

{
  int iVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    iVar1 = DAT_00407188 * 0x1a0;
    *(undefined4 *)(&DAT_0040c990 + iVar1) = *param_1;
    *(undefined4 *)(&DAT_0040c994 + iVar1) = param_1[1];
    *(undefined4 *)(&DAT_0040c998 + iVar1) = param_1[2];
    *(undefined4 *)(&DAT_0040c99c + iVar1) = param_1[3];
    _strncpy(&DAT_0040c9a0 + iVar1,param_2,99);
    _strncpy((char *)(iVar1 + 0x40ca68),param_3,99);
    DAT_00407188 = DAT_00407188 + 1;
  }
  if (100 < DAT_00407188) {
    DAT_00407188 = 99;
  }
  return 1;
}


