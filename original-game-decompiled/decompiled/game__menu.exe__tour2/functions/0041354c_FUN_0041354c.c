
/* ==== FUN_0041354c @ 0041354c ==== 
 * signature: undefined __register FUN_0041354c(int param_1, int param_2)
 * body: 0041354c-004135c8;004135e0-004135f5
 */

void FUN_0041354c(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint extraout_ECX;
  uint extraout_ECX_00;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_30;
  code *pcStack_2c;
  undefined1 *puStack_28;
  undefined4 local_24;
  code *pcStack_20;
  code *pcStack_1c;
  int local_c;
  int local_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  puStack_28 = &stack0xfffffffc;
  local_c = 0;
  pcStack_20 = thunk_FUN_004034d0;
  local_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &local_24;
  pcStack_2c = thunk_FUN_004032c8;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  local_8 = param_1;
  uVar1 = FUN_00413754(param_1,param_2,0);
  if ((char)uVar1 != '\v') {
    FUN_00411b2c();
  }
  iVar2 = FUN_0040cfec(param_2);
  iVar2 = **(int **)(iVar2 + 1);
  uVar1 = extraout_ECX;
  while (FUN_00413670(local_8,&local_c,uVar1), local_c != 0) {
    FUN_00411bbc(iVar2,local_c);
    uVar1 = extraout_ECX_00;
  }
  *in_FS_OFFSET = uStack_30;
  *in_FS_OFFSET = local_24;
  pcStack_1c = FUN_004135fd;
  pcStack_20 = (code *)0x4135f5;
  FUN_00403a2c(&local_c);
  return;
}


