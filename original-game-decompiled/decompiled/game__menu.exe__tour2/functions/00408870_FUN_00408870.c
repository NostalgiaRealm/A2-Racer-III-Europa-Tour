
/* ==== FUN_00408870 @ 00408870 ==== 
 * signature: undefined __register FUN_00408870(int * param_1, byte * param_2, undefined4 param_3, undefined4 param_4)
 * body: 00408870-00408937
 */

/* WARNING: Removing unreachable block (ram,0x0040889a) */

void FUN_00408870(int *param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  byte local_100e [10];
  int *piStack_1004;
  undefined4 local_c;
  byte *local_8;
  
  piStack_1004 = param_1;
  local_c = param_3;
  local_8 = param_2;
  iVar1 = FUN_00403ca8((int)param_2);
  if (iVar1 < 0xc02) {
    iVar1 = FUN_00403ca8((int)local_8);
    uVar2 = FUN_004083fc(local_100e,(byte *)0x1001,local_8,param_4,local_c,iVar1);
    uVar3 = 0x1002;
  }
  else {
    uVar2 = FUN_00403ca8((int)local_8);
    uVar3 = uVar2;
  }
  if ((int)uVar2 < (int)(uVar3 - 1)) {
    FUN_00403b10(param_1,(undefined4 *)local_100e,uVar2);
  }
  else {
    while ((int)(uVar3 - 1) <= (int)uVar2) {
      uVar3 = uVar3 * 2;
      FUN_00403a2c(param_1);
      FUN_00403f7c(param_1,uVar3);
      iVar1 = FUN_00403ca8((int)local_8);
      uVar2 = FUN_004083fc((byte *)*param_1,(byte *)(uVar3 - 1),local_8,param_4,local_c,iVar1);
    }
    FUN_00403f7c(param_1,uVar2);
  }
  return;
}


