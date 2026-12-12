
/* ==== FUN_004419c0 @ 004419c0 ==== 
 * signature: undefined __cdecl FUN_004419c0(int param_1)
 * body: 004419c0-00441b9b
 */

void __cdecl FUN_004419c0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 unaff_EDI;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  
  iVar1 = FUN_00457630(&DAT_004e3a48,s_C_HELI_004966d4);
  iVar1 = FUN_004457b0(0,0,0,0,0,0,iVar1,0,0,0,0,0,unaff_EDI);
  uVar7 = 0;
  uVar8 = 0;
  uVar9 = 0;
  uVar4 = 0;
  uVar3 = 0;
  uVar5 = 0;
  uVar6 = 0;
  iVar2 = FUN_00457630(&DAT_004e3a48,s_C_LBLADE_004966dc);
  FUN_004480b0(iVar1,iVar2,uVar3,uVar4,uVar5,uVar6,uVar7,uVar8,uVar9,unaff_EDI);
  uVar7 = 0;
  uVar8 = 0;
  uVar9 = 0;
  uVar4 = 0x3cd4fdf4;
  uVar3 = 0;
  uVar5 = 0x40e1eb85;
  uVar6 = 0xc29b2b02;
  iVar2 = FUN_00457630(&DAT_004e3a48,s_C_SBLADE_004966e8);
  FUN_004480b0(iVar1,iVar2,uVar3,uVar4,uVar5,uVar6,uVar7,uVar8,uVar9,unaff_EDI);
  *(undefined4 *)(DAT_004e40e0 + 0x3c + iVar1 * 0xc4) = 0;
  FUN_00436470(iVar1,&DAT_004966f4);
  if ((param_1 < 0) || (DAT_004e3a38 <= param_1)) {
    FUN_00463cf0((byte *)s__s___d__Path_does_not_exist__Pat_00496720);
  }
  (&DAT_004dfc74)[param_1 * 0xd0] = iVar1;
  return;
}


