
/* ==== FUN_0040a058 @ 0040a058 ==== 
 * signature: undefined1 __register FUN_0040a058(int param_1, int * param_2, double * param_3)
 * body: 0040a058-0040a1fb
 */

undefined1 FUN_0040a058(int param_1,int *param_2,double *param_3)

{
  char cVar1;
  bool bVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int iVar5;
  ushort local_18;
  ushort local_16;
  ushort local_14;
  char local_12 [2];
  
  iVar5 = -1;
  cVar1 = FUN_00409b24(param_1,param_2,DAT_00475508);
  if ((cVar1 == '\0') && (cVar1 = FUN_00409b24(param_1,param_2,&DAT_0040a204), cVar1 == '\0')) {
    cVar1 = FUN_00409b24(param_1,param_2,DAT_0047550c);
    if ((cVar1 != '\0') || (cVar1 = FUN_00409b24(param_1,param_2,&DAT_0040a210), cVar1 != '\0')) {
      iVar5 = 0xc;
    }
  }
  else {
    iVar5 = 0;
  }
  if (-1 < iVar5) {
    FUN_00409a6c(param_1,param_2);
  }
  bVar2 = FUN_00409a90(param_1,param_2,&local_18,local_12);
  if (!bVar2) {
    return 0;
  }
  local_16 = 0;
  uVar4 = FUN_00409bb0(param_1,param_2,DAT_00475504);
  if (((char)uVar4 != '\0') && (bVar2 = FUN_00409a90(param_1,param_2,&local_16,local_12), !bVar2)) {
    return 0;
  }
  local_14 = 0;
  uVar4 = FUN_00409bb0(param_1,param_2,DAT_00475504);
  if (((char)uVar4 != '\0') && (bVar2 = FUN_00409a90(param_1,param_2,&local_14,local_12), !bVar2)) {
    return 0;
  }
  if (iVar5 < 0) {
    cVar1 = FUN_00409b24(param_1,param_2,DAT_00475508);
    if ((cVar1 == '\0') && (cVar1 = FUN_00409b24(param_1,param_2,&DAT_0040a204), cVar1 == '\0')) {
      cVar1 = FUN_00409b24(param_1,param_2,DAT_0047550c);
      if ((cVar1 != '\0') || (cVar1 = FUN_00409b24(param_1,param_2,&DAT_0040a210), cVar1 != '\0')) {
        iVar5 = 0xc;
      }
    }
    else {
      iVar5 = 0;
    }
  }
  if (-1 < iVar5) {
    if (local_18 == 0) {
      return 0;
    }
    if (0xc < local_18) {
      return 0;
    }
    if (local_18 == 0xc) {
      local_18 = 0;
    }
    local_18 = local_18 + (short)iVar5;
  }
  FUN_00409a6c(param_1,param_2);
  uVar3 = FUN_00408a24(local_18,local_16,local_14,param_3,0);
  return uVar3;
}


