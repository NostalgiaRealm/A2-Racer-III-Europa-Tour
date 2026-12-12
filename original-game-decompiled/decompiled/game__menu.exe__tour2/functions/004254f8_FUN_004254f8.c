
/* ==== FUN_004254f8 @ 004254f8 ==== 
 * signature: undefined __register FUN_004254f8(int param_1, char param_2, undefined4 param_3)
 * body: 004254f8-00425554
 */

void FUN_004254f8(int param_1,char param_2,undefined4 param_3)

{
  int iVar1;
  
  if (param_1 != 0) {
    if (DAT_00475760 == (int *)0x0) {
      DAT_00475760 = (int *)FUN_00402e40((int *)&PTR_TList_vmt_000_0040db40,'\x01',param_3);
    }
    iVar1 = FUN_0040f1b0((int)DAT_00475760,param_1);
    if (param_2 == '\0') {
      if (iVar1 != -1) {
        FUN_0040f03c(DAT_00475760,iVar1);
      }
    }
    else if (iVar1 == -1) {
      FUN_0040f000(DAT_00475760,param_1);
    }
  }
  return;
}


