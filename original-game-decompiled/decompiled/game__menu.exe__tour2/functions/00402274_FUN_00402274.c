
/* ==== FUN_00402274 @ 00402274 ==== 
 * signature: undefined4 __register FUN_00402274(int param_1)
 * body: 00402274-00402405;0040240d-00402415
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00402274(int param_1)

{
  uint uVar1;
  char cVar2;
  uint *puVar3;
  undefined4 uVar4;
  uint uVar5;
  uint *puVar6;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  
  DAT_00475430 = 0;
  if ((DAT_0047542c == '\0') && (cVar2 = FUN_00401a18(), cVar2 == '\0')) {
    DAT_00475430 = 8;
    return 8;
  }
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  if (DAT_00475045 != '\0') {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00475434);
  }
  puVar6 = (uint *)(param_1 + -4);
  uVar5 = *puVar6;
  if ((uVar5 & 2) == 0) {
    DAT_00475430 = 9;
    goto LAB_004023dd;
  }
  _DAT_00475420 = _DAT_00475420 + -1;
  _DAT_00475424 = _DAT_00475424 - ((uVar5 & 0x7ffffffc) - 4);
  if ((uVar5 & 1) != 0) {
    uVar1 = *(uint *)(param_1 + -8);
    if (((int)uVar1 < 0xc) || ((uVar1 & 0x80000003) != 0)) {
      DAT_00475430 = 10;
      goto LAB_004023dd;
    }
    puVar6 = (uint *)((int)puVar6 - uVar1);
    if (uVar1 != puVar6[2]) {
      DAT_00475430 = 10;
      goto LAB_004023dd;
    }
    uVar5 = uVar5 + uVar1;
    FUN_00401bbc((int *)puVar6);
  }
  uVar5 = uVar5 & 0x7ffffffc;
  puVar3 = (uint *)((int)puVar6 + uVar5);
  if (puVar3 == DAT_00475488) {
    DAT_00475488 = (uint *)((int)DAT_00475488 - uVar5);
    DAT_00475484 = DAT_00475484 + uVar5;
    if (0x3c00 < DAT_00475484) {
      FUN_00401e94();
    }
    FUN_004035a8();
    return 0;
  }
  if ((*puVar3 & 2) == 0) {
    if (((puVar3[1] == 0) || (*puVar3 == 0)) || ((int)puVar3[2] < 0xc)) {
      DAT_00475430 = 0xb;
      goto LAB_004023dd;
    }
    uVar5 = uVar5 + puVar3[2];
    FUN_00401bbc((int *)puVar3);
  }
  else {
    if ((*puVar3 & 0x7ffffffc) < 4) {
      DAT_00475430 = 0xb;
      goto LAB_004023dd;
    }
    *puVar3 = *puVar3 | 1;
  }
  FUN_00401e0c(puVar6,uVar5);
LAB_004023dd:
  uVar4 = 0;
  *in_FS_OFFSET = uStack_20;
  if (DAT_00475045 != '\0') {
    uStack_20 = 0x402405;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00475434);
  }
  return uVar4;
}


