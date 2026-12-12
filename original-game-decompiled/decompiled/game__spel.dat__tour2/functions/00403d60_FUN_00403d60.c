
/* ==== FUN_00403d60 @ 00403d60 ==== 
 * signature: undefined __stdcall FUN_00403d60(void)
 * body: 00403d60-00403f99
 */

void FUN_00403d60(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  size_t unaff_EDI;
  undefined4 *puVar6;
  longlong lVar7;
  undefined4 *local_17c;
  int *local_178;
  CHAR local_170 [8];
  int local_168;
  undefined4 local_164;
  byte local_160 [32];
  CHAR local_140 [32];
  CHAR local_120 [32];
  byte local_100 [256];
  
  FUN_004652f0(s_INTEL_INI_00486d28);
  FUN_0047201f(local_160,&DAT_00486d34);
  FUN_004654a0(s_AI_BEHAVIOR_00486d38,(LPCSTR)local_160,local_120,0x1f);
  FUN_004652f0(local_120);
  DAT_004a2430 = FUN_00465460(s_DEFAULT_TACTICS_00486d4c,s_COUNT_00486d44);
  iVar3 = 0;
  if (0 < DAT_004a2430) {
    local_17c = &DAT_004a1df4;
    do {
      FUN_0047201f(local_170,&DAT_00486d5c);
      FUN_004654a0(s_DEFAULT_TACTICS_00486d60,local_170,(LPSTR)local_100,0xff);
      iVar1 = FUN_004654f0(local_100,(uint *)0x0);
      iVar4 = 0;
      puVar6 = local_17c;
      if (0 < iVar1) {
        do {
          FUN_004656a0(iVar4,local_160,(char *)0x1f,unaff_EDI);
          uVar2 = FUN_00403360(local_160);
          puVar6[-1] = uVar2;
          FUN_00465650(iVar4 + 1);
          lVar7 = __ftol();
          *puVar6 = (int)lVar7;
          puVar6 = puVar6 + 2;
          iVar4 = iVar4 + 2;
        } while (iVar4 < iVar1);
      }
      iVar3 = iVar3 + 1;
      local_17c = local_17c + 0x28;
    } while (iVar3 < DAT_004a2430);
  }
  local_17c = (undefined4 *)0x0;
  local_178 = &DAT_004a1ddc;
  do {
    FUN_0047201f(local_140,(byte *)s_COPTYPE__d_TACTICS_00486d70);
    iVar3 = FUN_00465460(local_140,s_COUNT_00486d84);
    iVar1 = 0;
    *local_178 = iVar3;
    local_168 = iVar3;
    if (0 < iVar3) {
      do {
        FUN_0047201f(local_170,&DAT_00486d8c);
        FUN_004654a0(local_140,local_170,(LPSTR)local_100,0xff);
        iVar4 = FUN_004654f0(local_100,(uint *)0x0);
        iVar5 = 0;
        if (0 < iVar4) {
          puVar6 = (undefined4 *)(&DAT_004a09cc + ((int)local_17c + iVar1) * 0xa0);
          do {
            FUN_004656a0(iVar5,local_160,(char *)0x1f,unaff_EDI);
            uVar2 = FUN_00403360(local_160);
            puVar6[-1] = uVar2;
            local_164 = FUN_00465650(iVar5 + 1);
            lVar7 = __ftol();
            *puVar6 = (int)lVar7;
            puVar6 = puVar6 + 2;
            iVar5 = iVar5 + 2;
            iVar3 = local_168;
          } while (iVar5 < iVar4);
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 < iVar3);
    }
    local_178 = local_178 + 1;
    local_17c = (undefined4 *)((int)local_17c + 10);
  } while ((int)local_178 < 0x4a1de8);
  FUN_00403860();
  return;
}


