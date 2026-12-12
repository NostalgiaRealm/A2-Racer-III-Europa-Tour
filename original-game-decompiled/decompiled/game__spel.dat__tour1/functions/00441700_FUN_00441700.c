
/* ==== FUN_00441700 @ 00441700 ==== 
 * signature: undefined __cdecl FUN_00441700(int param_1)
 * body: 00441700-0044185f
 */

void __cdecl FUN_00441700(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 unaff_EDI;
  
  iVar1 = FUN_00457630(&DAT_004e3a48,s_MPOLIZEI_00496638);
  iVar1 = FUN_004457b0(0,0,0,0,0,0,iVar1,0,0,FUN_00435330,0,0,unaff_EDI);
  FUN_00436470(iVar1,s_POLITIE_SIRENE_00496644);
  FUN_004459f0(iVar1,0,0,0,0,1200.0,0.2,4.0,1.0);
  FUN_00448cd0(iVar1);
  iVar2 = iVar1 * 0xc4;
  *(undefined4 *)(iVar2 + 0x40 + DAT_004e40e0) = 1;
  *(undefined4 *)(iVar2 + 0x3c + DAT_004e40e0) = 0;
  *(code **)(iVar2 + 0x50 + DAT_004e40e0) = FUN_0041a870;
  if ((param_1 < 0) || (DAT_004e3a38 <= param_1)) {
    FUN_00463cf0((byte *)s__s___d__Path_does_not_exist__Pat_00496678);
  }
  (&DAT_004dfc74)[param_1 * 0xd0] = iVar1;
  return;
}


