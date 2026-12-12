
/* ==== FUN_00401ff8 @ 00401ff8 ==== 
 * signature: uint * __register FUN_00401ff8(uint param_1)
 * body: 00401ff8-004020eb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * FUN_00401ff8(uint param_1)

{
  uint *puVar1;
  uint *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  while ((puVar1 = DAT_00475480, puVar2 = DAT_00475478, (int)DAT_00475478[2] < (int)param_1 &&
         (uVar4 = DAT_00475480[2], puVar2 = DAT_00475480, (int)uVar4 < (int)param_1))) {
    DAT_00475480[2] = param_1;
    puVar2 = puVar1;
    do {
      puVar2 = (uint *)puVar2[1];
    } while ((int)puVar2[2] < (int)param_1);
    DAT_00475480[2] = uVar4;
    puVar1 = puVar2;
    if ((puVar2 != DAT_00475480) ||
       (((int)param_1 < 0x1001 &&
        (puVar2 = (uint *)FUN_00401fcc(param_1), puVar1 = DAT_00475480, puVar2 != (uint *)0x0))))
    break;
    uVar3 = FUN_00401f6c(param_1);
    puVar2 = DAT_00475488;
    if ((char)uVar3 == '\0') {
      return (uint *)0x0;
    }
    if ((int)param_1 <= DAT_00475484) {
      DAT_00475484 = DAT_00475484 - param_1;
      if (DAT_00475484 < 0xc) {
        param_1 = param_1 + DAT_00475484;
        DAT_00475484 = 0;
      }
      DAT_00475488 = (uint *)((int)DAT_00475488 + param_1);
      *puVar2 = param_1 | 2;
      _DAT_00475420 = _DAT_00475420 + 1;
      _DAT_00475424 = _DAT_00475424 + (param_1 - 4);
      return puVar2 + 1;
    }
  }
  DAT_00475480 = puVar1;
  FUN_00401bbc((int *)puVar2);
  uVar4 = puVar2[2];
  if ((int)(uVar4 - param_1) < 0xc) {
    if (puVar2 == DAT_00475480) {
      DAT_00475480 = (uint *)puVar2[1];
    }
    *(uint *)((int)puVar2 + uVar4) = *(uint *)((int)puVar2 + uVar4) & 0xfffffffe;
  }
  else {
    FUN_00401e0c((uint *)((int)puVar2 + param_1),uVar4 - param_1);
    uVar4 = param_1;
  }
  *puVar2 = uVar4 | 2;
  _DAT_00475420 = _DAT_00475420 + 1;
  _DAT_00475424 = _DAT_00475424 + (uVar4 - 4);
  return puVar2 + 1;
}


