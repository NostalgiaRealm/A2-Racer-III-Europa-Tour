
/* ==== FUN_00412e10 @ 00412e10 ==== 
 * signature: undefined __register FUN_00412e10(undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 00412e10-00412e4a;00412e97-00413007
 */

void FUN_00412e10(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  float10 in_ST0;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  OLECHAR *local_1c;
  undefined4 *local_18;
  undefined1 local_14 [16];
  
  pcStack_24 = (code *)&stack0xfffffffc;
  local_14._8_8_ = (_union_2685)0x0;
  local_14._4_4_ = 0;
  local_14._0_4_ = 0;
  local_18 = (undefined4 *)0x0;
  local_1c = (OLECHAR *)0x0;
  pcStack_28 = thunk_FUN_004034e0;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  bVar1 = FUN_00411f64(*(int *)(param_4 + -4),param_2,0);
  switch(bVar1) {
  case 0:
  case 0xd:
    uVar2 = FUN_00413764(*(int *)(param_4 + -4),extraout_EDX,extraout_ECX);
    if ((char)uVar2 == '\r') {
      FUN_0040470c((VARIANTARG *)local_14);
    }
    else {
      FUN_00404750((VARIANT *)local_14,(VARIANTARG *)PTR_DAT_00474d20);
    }
    break;
  default:
    FUN_00405104((undefined4 *)PTR_PTR_00475030,(int *)&local_18);
    piVar4 = FUN_0040abb0((int *)&DAT_0040d7c0,'\x01',local_18);
    FUN_00403518(piVar4);
    break;
  case 2:
    iVar3 = FUN_0041286c(*(int *)(param_4 + -4),extraout_EDX,extraout_ECX);
    local_14[8] = (char)iVar3;
    break;
  case 3:
    iVar3 = FUN_0041286c(*(int *)(param_4 + -4),extraout_EDX,extraout_ECX);
    local_14._8_2_ = (short)iVar3;
    break;
  case 4:
    iVar3 = FUN_0041286c(*(int *)(param_4 + -4),extraout_EDX,extraout_ECX);
    local_14._8_4_ = iVar3;
    break;
  case 5:
    FUN_00412660(*(int *)(param_4 + -4),extraout_EDX,extraout_ECX);
    local_14._8_8_ = (undefined8)in_ST0;
    break;
  case 6:
  case 0xc:
    FUN_004136bc(*(int *)(param_4 + -4),(int *)&local_18,extraout_ECX);
    FUN_00404a90((VARIANTARG *)local_14,local_18);
    break;
  case 8:
  case 9:
    uVar2 = FUN_00413764(*(int *)(param_4 + -4),extraout_EDX,extraout_ECX);
    local_14._8_2_ = -(ushort)((char)uVar2 == '\t');
    break;
  case 0xf:
    FUN_004126a0(*(int *)(param_4 + -4),extraout_EDX,extraout_ECX);
    local_14._8_4_ = (float)in_ST0;
    break;
  case 0x10:
    FUN_004126e0(*(int *)(param_4 + -4),extraout_EDX,extraout_ECX);
    local_14._8_8_ = (undefined8)ROUND(in_ST0);
    break;
  case 0x11:
    FUN_0041272c(*(int *)(param_4 + -4),extraout_EDX,extraout_ECX);
    local_14._8_8_ = (undefined8)in_ST0;
    break;
  case 0x12:
    FUN_0041371c(*(int *)(param_4 + -4),(int *)&local_1c,extraout_ECX);
    FUN_00404ad0((VARIANTARG *)local_14,local_1c);
  }
  local_14._0_2_ = *(undefined2 *)(&DAT_004742fc + (uint)bVar1 * 4);
  FUN_0040d3f0(*(int **)(param_4 + -8),*(int *)(param_4 + -0xc),(VARIANTARG *)local_14);
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_0041300f;
  pcStack_28 = (code *)0x412ff7;
  FUN_00404030(&local_1c);
  pcStack_28 = (code *)0x412fff;
  FUN_00403a3c((int *)&local_18);
  pcStack_28 = (code *)0x413007;
  FUN_00404b04((VARIANTARG *)local_14);
  return;
}


