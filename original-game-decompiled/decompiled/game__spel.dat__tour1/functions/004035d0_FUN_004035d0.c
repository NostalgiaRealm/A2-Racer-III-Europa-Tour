
/* ==== FUN_004035d0 @ 004035d0 ==== 
 * signature: undefined __stdcall FUN_004035d0(void)
 * body: 004035d0-00403744
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004035d0(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  size_t unaff_ESI;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  byte *pbVar7;
  CHAR local_160 [8];
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_150;
  char acStack_14c [32];
  undefined1 local_12c [32];
  byte local_10c [256];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_0048011b;
  local_c = ExceptionList;
  local_158 = 0;
  local_154 = 0;
  local_150 = 0;
  DAT_004a1c88 = 0xffffffff;
  local_4 = 0;
  DAT_004a1c8c = 0xffffffff;
  _DAT_004a1c90 = 0xffffffff;
  ExceptionList = &local_c;
  FUN_004652f0(s_CAR_CFG_INI_00486910);
  iVar1 = FUN_00465460(s_TRAFFIC_00486924,s_COUNT_0048691c);
  iVar6 = 0;
  if (0 < iVar1) {
    puVar4 = &DAT_004a1c88;
    do {
      FUN_004652f0(s_CAR_CFG_INI_0048692c);
      FUN_0047201f(local_160,&DAT_00486938);
      FUN_004654a0(s_TRAFFIC_0048693c,local_160,(LPSTR)local_10c,0xff);
      iVar2 = FUN_004654f0(local_10c,(uint *)0x0);
      if (iVar2 != 7) {
        FUN_00463cf0((byte *)s__s__d_Not_enough_parameters_in_C_00486968);
      }
      pbVar7 = (byte *)0x0;
      FUN_004656a0(0,local_12c,(char *)0x1f,unaff_ESI);
      uVar3 = FUN_00403ad0(local_12c,pbVar7);
      puVar5 = puVar4;
      if ((char)uVar3 != '\0') {
        FUN_004656a0(1,acStack_14c,(char *)0x1f,unaff_ESI);
        iVar2 = FUN_00457630(&DAT_004e3a48,acStack_14c);
        puVar5 = puVar4 + 1;
        *puVar4 = *(undefined4 *)(**(int **)(DAT_0050af98 + iVar2 * 9 + 4) * 0x10 + DAT_0050af50);
        if (0x4a1c94 < (int)puVar5) {
          FUN_00463cf0((byte *)s_Too_many_cop_types_defined_00486994);
        }
      }
      iVar6 = iVar6 + 1;
      puVar4 = puVar5;
    } while (iVar6 < iVar1);
  }
  ExceptionList = local_c;
  return;
}


