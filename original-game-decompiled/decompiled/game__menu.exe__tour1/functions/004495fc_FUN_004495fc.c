
/* ==== FUN_004495fc @ 004495fc ==== 
 * signature: undefined __register FUN_004495fc(int param_1, int * param_2, int param_3)
 * body: 004495fc-00449688
 */

void FUN_004495fc(int param_1,int *param_2,int param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  int extraout_ECX;
  int iVar3;
  undefined1 uVar4;
  int iStack_c;
  
  iStack_c = param_3;
  uVar1 = FUN_004026dc((int *)(param_1 + 0x28),*(int *)(param_1 + 0x2c));
  iVar3 = *(int *)(param_1 + 0x2c);
  uVar4 = iVar3 == 0;
  if (iVar3 < 0) {
    thunk_FUN_00402738(uVar1);
    iVar3 = extraout_ECX;
  }
  FUN_00410f4c(param_2,*(undefined4 *)(param_1 + 0x28),iVar3);
  iStack_c = **(int **)(param_1 + 0x28);
  FUN_00402b18(&iStack_c,(int *)&DAT_00474ae4,4);
  if (!(bool)uVar4) {
    FUN_00403a20("Geen geldig wave bestand.");
  }
  uVar1 = *(uint *)(param_1 + 0x28) + 0x14;
  if (0xffffffeb < *(uint *)(param_1 + 0x28)) {
    uVar1 = thunk_FUN_00402738(uVar1);
  }
  *(uint *)(param_1 + 0x30) = uVar1;
  puVar2 = (undefined4 *)(*(uint *)(param_1 + 0x28) + 0x28);
  if (0xffffffd7 < *(uint *)(param_1 + 0x28)) {
    puVar2 = (undefined4 *)thunk_FUN_00402738((uint)puVar2);
  }
  *(undefined4 *)(param_1 + 0x34) = *puVar2;
  uVar1 = *(uint *)(param_1 + 0x28) + 0x2c;
  if (0xffffffd3 < *(uint *)(param_1 + 0x28)) {
    uVar1 = thunk_FUN_00402738(uVar1);
  }
  *(uint *)(param_1 + 0x38) = uVar1;
  return;
}


