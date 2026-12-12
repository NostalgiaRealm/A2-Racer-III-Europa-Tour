
/* ==== FUN_00408ce0 @ 00408ce0 ==== 
 * signature: undefined __register FUN_00408ce0(short * param_1, ushort * param_2, short * param_3, undefined4 param_4, undefined4 param_5)
 * body: 00408ce0-00408e00
 */

void FUN_00408ce0(short *param_1,ushort *param_2,short *param_3,undefined4 param_4,
                 undefined4 param_5)

{
  ushort uVar1;
  short sVar2;
  short sVar3;
  ushort uVar4;
  uint uVar5;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  short sVar6;
  undefined4 unaff_EBX;
  undefined4 local_18;
  int local_14;
  short local_10;
  ushort local_e;
  short *local_c;
  ushort *local_8;
  
  local_c = param_3;
  local_8 = param_2;
  FUN_004089e4(&local_18,param_2,param_3,(double)CONCAT44(param_5,param_4));
  if (local_14 < 1) {
    *param_1 = 0;
    *local_8 = 0;
    *local_c = 0;
  }
  else {
    sVar6 = 1;
    for (uVar5 = local_14 - 1; 0x23ab0 < (int)uVar5; uVar5 = uVar5 - 0x23ab1) {
      sVar6 = sVar6 + 400;
    }
    FUN_00407830(uVar5,CONCAT22((short)((uint)&local_e >> 0x10),0x8eac),&local_10,&local_e);
    if (local_10 == 4) {
      local_10 = 3;
      local_e = local_e + 0x8eac;
    }
    sVar2 = local_10 * 100;
    FUN_00407830((uint)local_e,CONCAT22(extraout_var,0x5b5),&local_10,&local_e);
    sVar3 = local_10 * 4;
    FUN_00407830((uint)local_e,CONCAT22(extraout_var_00,0x16d),&local_10,&local_e);
    if (local_10 == 4) {
      local_10 = 3;
      local_e = local_e + 0x16d;
    }
    sVar6 = sVar6 + sVar2 + sVar3 + local_10;
    uVar5 = FUN_00408b68(CONCAT22((short)((uint)unaff_EBX >> 0x10),sVar6));
    uVar4 = 1;
    for (; uVar1 = *(ushort *)((uVar5 & 0x7f) * 0x18 + 0x4730d2 + (uint)uVar4 * 2), uVar1 <= local_e
        ; local_e = local_e - uVar1) {
      uVar4 = uVar4 + 1;
    }
    *param_1 = sVar6;
    *local_8 = uVar4;
    *local_c = local_e + 1;
  }
  return;
}


