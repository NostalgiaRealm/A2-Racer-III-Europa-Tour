
/* ==== FUN_00412d14 @ 00412d14 ==== 
 * signature: undefined __register FUN_00412d14(int param_1, int param_2, char * param_3, int param_4)
 * body: 00412d14-00412de3
 */

void FUN_00412d14(int param_1,int param_2,char *param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  undefined4 *local_10;
  undefined4 *local_c;
  int local_8;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  local_c = (undefined4 *)0x0;
  local_10 = (undefined4 *)0x0;
  pcStack_24 = thunk_FUN_004034d0;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  local_8 = param_2;
  FUN_00403a2c((int *)&local_c);
  FUN_00403ac4((int *)&local_10,(int)param_3);
  iVar1 = FUN_00403f34(".",param_3);
  if (iVar1 != 0) {
    FUN_00403eac((int)param_3,1,iVar1 - 1,(int *)&local_c);
    FUN_00403eac((int)param_3,iVar1 + 1,0x7fffffff,(int *)&local_10);
  }
  piVar2 = FUN_0041171c((int *)&DAT_004116f4,'\x01',param_1,local_10,local_c,local_8,
                        *(int *)(*(int *)(param_4 + -4) + 0x18));
  if (local_c == (undefined4 *)0x0) {
    FUN_0040f000(*(undefined4 **)(*(int *)(param_4 + -4) + 0x2c),piVar2);
  }
  else {
    FUN_0040f578(DAT_00475628,(int)piVar2);
  }
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_00412deb;
  pcStack_24 = (code *)0x412de3;
  FUN_00403a50((int *)&local_10,2);
  return;
}


