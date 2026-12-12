
/* ==== FUN_0041e2e0 @ 0041e2e0 ==== 
 * signature: undefined __stdcall FUN_0041e2e0(void)
 * body: 0041e2e0-0041e3cb
 */

void FUN_0041e2e0(void)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  CHAR local_e8 [32];
  CHAR local_c8 [4];
  byte abStack_c4 [196];
  
  FUN_004652f0(s_CAR_CFG_INI_0048b118);
  FUN_0047201f(local_e8,&DAT_0048b124);
  FUN_004654a0(s_WHEEL_POSITIONS_0048b128,local_e8,local_c8,199);
  iVar2 = -1;
  pcVar3 = local_c8;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  if (iVar2 == -2) {
    FUN_00463cf0((byte *)s__car_cfg_ini___s__d____No_valid_i_0048b15c);
  }
  iVar2 = FUN_004654f0(abStack_c4,(uint *)0x0);
  if (iVar2 != 6) {
    FUN_00463cf0((byte *)s__car_cfg_ini___s__d____Not_the_r_0048b1bc);
  }
  FUN_0041e2a0(0);
  FUN_0041e2a0(1);
  FUN_0041e2a0(2);
  FUN_0041e2a0(3);
  FUN_0041e2a0(4);
  FUN_0041e2a0(5);
  return;
}


