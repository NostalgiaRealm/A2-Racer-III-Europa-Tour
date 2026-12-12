
/* ==== FUN_00412200 @ 00412200 ==== 
 * signature: undefined __cdecl FUN_00412200(uint param_1)
 * body: 00412200-0041230a
 */

void __cdecl FUN_00412200(uint param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint *puVar8;
  uint local_c;
  uint local_8;
  undefined4 local_4;
  
  uVar5 = param_1;
  iVar7 = DAT_004e54d8 / 2;
  iVar6 = FUN_0044d200(*(int *)(DAT_004e40e0 + 0x1c + param_1 * 0xc4),DAT_004da470 + -1,
                       (int *)&param_1,(int *)&local_8,&local_4,(int *)&local_c);
  puVar8 = &DAT_004a667c;
  do {
    if ((puVar8[-1] == 0) || (uVar1 = *puVar8, uVar1 == uVar5)) goto LAB_004122f4;
    iVar2 = *(int *)(DAT_004e40e0 + 0x1c + uVar1 * 0xc4);
    uVar4 = param_1;
    if (iVar6 == 0) {
      if (iVar2 < (int)param_1) {
        uVar3 = puVar8[1];
        uVar4 = local_8;
      }
      else {
        if (iVar2 <= (int)local_8) goto LAB_004122f4;
        uVar3 = puVar8[1];
      }
joined_r0x004122df:
      if ((uVar3 != 3) && (uVar3 != 4)) {
        FUN_00412310(uVar1,uVar4);
      }
    }
    else if (iVar2 < iVar7) {
      if ((int)local_c < iVar2) {
        uVar3 = puVar8[1];
        goto joined_r0x004122df;
      }
    }
    else if (iVar2 < (int)param_1) {
      uVar3 = puVar8[1];
      uVar4 = local_c;
      goto joined_r0x004122df;
    }
LAB_004122f4:
    puVar8 = puVar8 + 3;
    if (0x4a7233 < (int)puVar8) {
      return;
    }
  } while( true );
}


