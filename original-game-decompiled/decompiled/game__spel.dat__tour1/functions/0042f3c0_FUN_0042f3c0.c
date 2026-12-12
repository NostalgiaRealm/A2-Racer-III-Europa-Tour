
/* ==== FUN_0042f3c0 @ 0042f3c0 ==== 
 * signature: undefined __stdcall FUN_0042f3c0(void)
 * body: 0042f3c0-0042f54d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0042f3c0(void)

{
  uint uVar1;
  
  FUN_004652f0(s_INTEL_INI_00490f54);
  uVar1 = FUN_00465460(s_GENERAL_00490f6c,s_StopSpeed_00490f60);
  _DAT_004a3ba8 = (float)uVar1;
  uVar1 = FUN_00465460(s_GENERAL_00490f84,s_ChaseTimeEasy_00490f74);
  DAT_004a3bac = (float)uVar1;
  uVar1 = FUN_00465460(s_GENERAL_00490f9c,s_ChaseTimeHard_00490f8c);
  DAT_004a3bb0 = (float)uVar1;
  DAT_004a3bb4 = FUN_00465460(s_GENERAL_00490fb0,s_GiveUpDist_00490fa4);
  DAT_004a3bb8 = FUN_00465460(s_GENERAL_00490fcc,s_CopsPerPlayerEasy_00490fb8);
  DAT_004a3bbc = FUN_00465460(s_GENERAL_00490fe8,s_CopsPerPlayerHard_00490fd4);
  DAT_004a3bc0 = FUN_00465460(s_GENERAL_00491000,s_CopsPerRacer_00490ff0);
  uVar1 = FUN_00465460(s_VIOLATIONS_00491014,s_MaxSpeed60_00491008);
  DAT_004a3bc4 = (float)uVar1;
  uVar1 = FUN_00465460(s_VIOLATIONS_0049102c,s_MaxSpeed80_00491020);
  DAT_004a3bc8 = (float)uVar1;
  uVar1 = FUN_00465460(s_VIOLATIONS_00491044,s_MaxSpeed120_00491038);
  DAT_004a3bcc = (float)uVar1;
  uVar1 = FUN_00465460(s_VIOLATIONS_0049105c,s_NoMaxSpeed_00491050);
  DAT_004a3bc4 = DAT_004a3bc4 * 0.25;
  DAT_004a3bc8 = DAT_004a3bc8 * 0.25;
  DAT_004a3bcc = DAT_004a3bcc * 0.25;
  DAT_004a3bd0 = (float)uVar1 * 0.25;
  return;
}


