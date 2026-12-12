
/* ==== FUN_00431df0 @ 00431df0 ==== 
 * signature: undefined FUN_00431df0(void)
 * body: 00431df0-00431e8a
 */

void FUN_00431df0(undefined4 param_1,undefined4 param_2,int param_3)

{
  ushort *puVar1;
  short sVar2;
  uint uVar3;
  char *pcVar4;
  int extraout_ECX;
  undefined2 extraout_DX;
  int unaff_EBX;
  uint *puVar5;
  char *pcVar6;
  int unaff_EBP;
  int unaff_ESI;
  int *piVar7;
  byte bVar8;
  
  bVar8 = 0;
  *(undefined1 *)(unaff_EBP + 0x41) = *(undefined1 *)(unaff_EBP + 0x41);
  DAT_0c004186 = DAT_0c004186 + (char)param_2;
  DAT_5e18834d = DAT_5e18834d + (char)((uint)unaff_EBX >> 8);
  DAT_0c0041a9 = DAT_0c0041a9 + (char)((uint)param_2 >> 8);
  *(char *)(unaff_EBX + 0x23980044) = *(char *)(unaff_EBX + 0x23980044) + -0x7a;
  *(char *)(unaff_EBX + 0x23c00045) =
       *(char *)(unaff_EBX + 0x23c00045) + (char)((uint)(param_3 + 4) >> 8);
  puVar5 = (uint *)(unaff_EBX + 3);
  uVar3 = func_0xfc43614c(CONCAT22(0xc00,CONCAT11((char)param_2 + 'A',0x86)) & *puVar5);
  pcVar4 = (char *)(uVar3 & *puVar5);
  pcVar6 = (char *)((int)puVar5 + (int)pcVar4 * 2);
  *pcVar6 = *pcVar6 + (char)((uint)pcVar4 >> 8);
  *pcVar4 = *pcVar4 + (char)unaff_EBX + '\x04';
  pcVar4 = (char *)((uint)pcVar4 & 0xffffff43);
  *pcVar4 = *pcVar4 + (char)((uint)pcVar4 >> 8);
  *pcVar4 = *pcVar4 + (char)((uint)extraout_ECX >> 8);
  pcVar6 = (char *)(unaff_EBX + 7);
  *pcVar6 = *pcVar6 + (char)extraout_ECX;
  puVar1 = (ushort *)(extraout_ECX + 0x70 + (unaff_EBP + 1) * 2);
  sVar2 = ((ushort)(undefined1 *)(unaff_ESI + 2) & 3) - (*puVar1 & 3);
  *puVar1 = *puVar1 + (ushort)(0 < sVar2) * sVar2;
  out(*(undefined1 *)(unaff_ESI + 2),extraout_DX);
  *(int *)(unaff_EBX + -0x740f741f) = *(int *)(unaff_EBX + -0x740f741f) + -1;
  piVar7 = (int *)(unaff_ESI + (uint)bVar8 * -2 + 4);
  if (pcVar4 != (char *)0x0) {
    FUN_0043224c((int)pcVar4,(int)piVar7);
  }
  TBasicAction_Destroy(piVar7,(byte)pcVar6 & 0xfc);
  if ('\0' < (char)(byte)pcVar6) {
    FUN_004031bc(piVar7);
  }
  return;
}


