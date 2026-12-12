
/* ==== FUN_00427ba0 @ 00427ba0 ==== 
 * signature: int __cdecl FUN_00427ba0(undefined4 param_1, undefined4 param_2, int param_3)
 * body: 00427ba0-00427c9e
 */

int __cdecl FUN_00427ba0(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  DWORD DVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  int unaff_EDI;
  longlong lVar6;
  int iVar7;
  int iVar8;
  undefined *puVar9;
  
  iVar4 = *(int *)(DAT_00510b34 + *(int *)(&DAT_0048e524 + (uint)(DAT_004da454 == 0) * 0x3f0) * 0xc)
  ;
  iVar1 = FUN_00435cf0();
  lVar6 = __ftol();
  iVar5 = (int)lVar6;
  if (iVar5 < 0) {
    iVar5 = 0;
  }
  if (iVar4 <= iVar5) {
    iVar5 = iVar4 + -1;
  }
  if (0x4f < iVar1) {
    DVar2 = GetTickCount();
    if ((DVar2 / 200 & 1) != 0) {
      return DVar2 * 0x51eb851f;
    }
  }
  FUN_00428e30(param_1,3,iVar5,0,param_2,param_3,unaff_EDI);
  iVar4 = DAT_004da454;
  if ((DAT_004da454 == 0) && (DAT_004da450 == 1)) {
    pbVar3 = (byte *)FUN_00435cf0();
    puVar9 = &DAT_0048e434;
    iVar8 = 0;
    iVar7 = 0;
    iVar1 = 0;
    iVar4 = FUN_004258a0(DAT_004a80a0);
    iVar5 = FUN_00425870(0x10);
    iVar4 = FUN_00428ce0(param_1,0x53,s_lo_fnt3_fnt_0048cd00 + (iVar4 * 0x11 + iVar5) * 0x94,iVar1,
                         iVar7,iVar8,(int)puVar9,pbVar3);
  }
  return iVar4;
}


