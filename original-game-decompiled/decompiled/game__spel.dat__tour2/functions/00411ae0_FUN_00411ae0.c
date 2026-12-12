
/* ==== FUN_00411ae0 @ 00411ae0 ==== 
 * signature: undefined __fastcall FUN_00411ae0(int * param_1)
 * body: 00411ae0-00411f5b
 */

void __fastcall FUN_00411ae0(int *param_1)

{
  uint uVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  
  switch(param_1[99]) {
  case 1:
    FUN_00463b40((byte *)s_CRS_START_PURSUIT__num__d__00488cec);
    FUN_004483d0((uint)(0 < param_1[1]),(byte *)s__s___d__No_startpursuit_samples_f_00488d2c);
    iVar3 = (param_1[7] + 1) % param_1[1];
    param_1[7] = iVar3;
    param_1[0x60] = param_1[iVar3 + 0x15];
    FUN_00463b40((byte *)s_CRS_START_PURSUIT__index____d__00488d54);
    if (param_1[0x60] != -1) {
      iVar3 = 0;
      pvVar2 = (void *)FUN_00453380(&DAT_004da964,param_1[0x60]);
      FUN_00452d80(pvVar2,iVar3);
      param_1[99] = 2;
      return;
    }
    goto LAB_00411d90;
  case 2:
    iVar3 = FUN_00453380(&DAT_004da964,param_1[0x60]);
    uVar1 = FUN_00452e60(iVar3);
    if (uVar1 == 0) {
      param_1[99] = 3;
      return;
    }
    break;
  case 3:
    FUN_00463b40((byte *)s_CRS_START_CAR__num__d__00488d74);
    FUN_004483d0((uint)(0 < *param_1),(byte *)s__s___d__No_car_samples_found_00488db0);
    iVar3 = (param_1[9] + 1) % *param_1;
    param_1[9] = iVar3;
    param_1[0x60] = param_1[iVar3 + 0xd];
    FUN_00463b40((byte *)s_CRS_START_CAR__index____d__00488dd0);
    if (param_1[0x60] != -1) {
      iVar3 = 0;
      pvVar2 = (void *)FUN_00453380(&DAT_004da964,param_1[0x60]);
      FUN_00452d80(pvVar2,iVar3);
      param_1[99] = 4;
      return;
    }
    goto LAB_00411d90;
  case 4:
    iVar3 = FUN_00453380(&DAT_004da964,param_1[0x60]);
    uVar1 = FUN_00452e60(iVar3);
    if (uVar1 == 0) {
      param_1[99] = 5;
      return;
    }
    break;
  case 5:
    iVar3 = param_1[param_1[0x61] + 0x23];
    param_1[0x60] = iVar3;
    if (iVar3 != -1) {
      iVar4 = 0;
      pvVar2 = (void *)FUN_00453380(&DAT_004da964,iVar3);
      FUN_00452d80(pvVar2,iVar4);
      param_1[99] = 6;
      return;
    }
    FUN_00463b40((byte *)s__s__d___Illegal_locationsample___00488e10);
    FUN_00411a60((int)param_1);
    return;
  case 6:
    iVar3 = FUN_00453380(&DAT_004da964,param_1[0x60]);
    uVar1 = FUN_00452e60(iVar3);
    if (uVar1 == 0) {
      param_1[99] = 7;
      return;
    }
    break;
  case 7:
    FUN_00463b40((byte *)s_CRS_RESPONSE__num__d__00488e4c);
    FUN_004483d0((uint)(0 < param_1[2]),(byte *)s__s___d__No_resonsepursuit_sample_00488e88);
    iVar3 = (param_1[8] + 1) % param_1[2];
    param_1[8] = iVar3;
    iVar3 = param_1[iVar3 + 0x1d];
    param_1[0x60] = iVar3;
    if (iVar3 == -1) {
      FUN_00463b40((byte *)s__s__d___Illegal_Response_pursuit_00488ed4);
      FUN_00411a60((int)param_1);
      return;
    }
    goto LAB_00411f1e;
  case 8:
    iVar3 = FUN_00423580(param_1[0x62]);
    goto LAB_00411d81;
  case 9:
    iVar3 = FUN_00423630();
LAB_00411d81:
    param_1[0x60] = iVar3;
    if (iVar3 == -1) {
LAB_00411d90:
      FUN_00411a60((int)param_1);
      return;
    }
LAB_00411f50:
    param_1[99] = 10;
    break;
  case 10:
    iVar3 = FUN_00453380(&DAT_004da964,param_1[0x60]);
    uVar1 = FUN_00452e60(iVar3);
    if (uVar1 == 0) {
      FUN_00411a60((int)param_1);
      return;
    }
    break;
  case 0xb:
    FUN_004483d0((uint)(0 < param_1[4]),(byte *)s__s___d__No_block_samples_found_00488f24);
    iVar3 = (param_1[10] + 1) % param_1[4];
    param_1[10] = iVar3;
    param_1[0x60] = param_1[iVar3 + 0x55];
    FUN_00463b40((byte *)s_CRS_START_BLOCK__index____d__00488f44);
    if (param_1[0x60] != -1) {
      iVar3 = 0;
      pvVar2 = (void *)FUN_00453380(&DAT_004da964,param_1[0x60]);
      FUN_00452d80(pvVar2,iVar3);
      param_1[99] = 0xc;
      return;
    }
    FUN_00411a60((int)param_1);
    return;
  case 0xc:
    iVar3 = FUN_00453380(&DAT_004da964,param_1[0x60]);
    uVar1 = FUN_00452e60(iVar3);
    if (uVar1 == 0) {
      param_1[99] = 0xd;
      return;
    }
    break;
  case 0xd:
    FUN_00463b40((byte *)s_CRS_BLOCK_RESPONSE__num__d__00488f64);
    FUN_004483d0((uint)(0 < param_1[5]),(byte *)s__s___d__No_block_resonsepursuit_s_00488fa8);
    iVar3 = (param_1[0xb] + 1) % param_1[5];
    param_1[0xb] = iVar3;
    iVar3 = param_1[iVar3 + 0x58];
    param_1[0x60] = iVar3;
    if (iVar3 == -1) {
      FUN_00463b40((byte *)s__s__d___Illegal_Block_Response_p_00488ffc);
      FUN_00411a60((int)param_1);
      return;
    }
LAB_00411f1e:
    iVar4 = 0;
    pvVar2 = (void *)FUN_00453380(&DAT_004da964,iVar3);
    FUN_00452d80(pvVar2,iVar4);
    param_1[99] = 10;
    return;
  case 0xe:
    FUN_004483d0((uint)(0 < param_1[6]),(byte *)s__s___d__No_mega_samples_found_00489054);
    iVar3 = (param_1[0xc] + 1) % param_1[6];
    param_1[0xc] = iVar3;
    param_1[0x60] = param_1[iVar3 + 0x5e];
    FUN_00463b40((byte *)s_CRS_START_MEGA__index____d__00489074);
    if (param_1[0x60] == -1) goto LAB_00411d90;
    iVar3 = FUN_004031e0(DAT_004da8a0);
    if (iVar3 == -1) {
      iVar3 = param_1[0x60];
      goto LAB_00411f1e;
    }
    FUN_004365e0(iVar3,param_1[0x60],0);
    goto LAB_00411f50;
  }
  return;
}


