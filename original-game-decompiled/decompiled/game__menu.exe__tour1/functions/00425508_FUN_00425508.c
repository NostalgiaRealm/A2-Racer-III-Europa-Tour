
/* ==== FUN_00425508 @ 00425508 ==== 
 * signature: undefined __register FUN_00425508(int param_1, char param_2, undefined4 param_3)
 * body: 00425508-00425564
 */

void FUN_00425508(int param_1,char param_2,undefined4 param_3)

{
  int iVar1;
  
  if (param_1 != 0) {
    if (DAT_00476760 == (int *)0x0) {
      DAT_00476760 = (int *)FUN_00402e50((int *)&PTR_TList_vmt_000_0040db50,'\x01',param_3);
    }
    iVar1 = FUN_0040f1c0((int)DAT_00476760,param_1);
    if (param_2 == '\0') {
      if (iVar1 != -1) {
        FUN_0040f04c(DAT_00476760,iVar1);
      }
    }
    else if (iVar1 == -1) {
      FUN_0040f010(DAT_00476760,param_1);
    }
  }
  return;
}


