
/* ==== FUN_004369d8 @ 004369d8 ==== 
 * signature: undefined __register FUN_004369d8(int * param_1, undefined4 param_2, undefined4 param_3, char param_4)
 * body: 004369d8-00436a2e
 */

void FUN_004369d8(int *param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  int *piVar1;
  undefined4 uVar2;
  
  if ((param_4 != '\0') && ((param_1[10] != 0 || (param_1[0x18] != 0)))) {
    FUN_0043580c(param_1);
  }
  if ((int *)param_1[0x16] == (int *)0x0) {
    piVar1 = (int *)param_1[1];
    uVar2 = FUN_00402ff8(piVar1,(int)&PTR_TPersistent_vmt_000_00434704);
    if ((char)uVar2 != '\0') {
      FUN_00437afc(piVar1);
    }
  }
  else {
    FUN_004369d8((int *)param_1[0x16],param_1,param_3,'\0');
  }
  return;
}


