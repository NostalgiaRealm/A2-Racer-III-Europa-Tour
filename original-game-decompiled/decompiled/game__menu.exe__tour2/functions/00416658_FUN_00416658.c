
/* ==== FUN_00416658 @ 00416658 ==== 
 * signature: int * __register FUN_00416658(int * param_1, char param_2, undefined4 param_3)
 * body: 00416658-004166ab
 */

int * FUN_00416658(int *param_1,char param_2,undefined4 param_3)

{
  int iVar1;
  char extraout_DL;
  char cVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe8;
  undefined4 in_stack_ffffffec;
  
  cVar2 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_0040315c((int)param_1,param_2,param_3,in_stack_ffffffe8,in_stack_ffffffec);
    cVar2 = extraout_DL;
  }
  DAT_00473348 = 0;
  iVar1 = FUN_00415c84(DAT_0047567c,(byte *)&DAT_00473348);
  param_1[3] = iVar1;
  param_1[5] = -0x7ffffff8;
  param_1[6] = DAT_00475638;
  if (cVar2 != '\0') {
    FUN_004031b4(param_1);
    *in_FS_OFFSET = in_stack_ffffffe8;
  }
  return param_1;
}


