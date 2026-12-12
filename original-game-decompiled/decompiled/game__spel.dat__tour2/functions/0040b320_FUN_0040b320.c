
/* ==== FUN_0040b320 @ 0040b320 ==== 
 * signature: undefined4 __cdecl FUN_0040b320(int param_1, int param_2, int param_3, undefined4 param_4, undefined4 param_5)
 * body: 0040b320-0040b425
 */

undefined4 __cdecl
FUN_0040b320(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  float10 fVar7;
  
  iVar3 = 0;
  if (DAT_004a3be0 != -1) {
    puVar4 = &DAT_004a3be0;
    do {
      if (0x4a4607 < (int)puVar4) break;
      piVar1 = puVar4 + 0xd;
      puVar4 = puVar4 + 0xd;
      iVar3 = iVar3 + 1;
    } while (*piVar1 != -1);
    if (iVar3 == 0x32) {
      return 0;
    }
  }
  iVar5 = iVar3 * 0x34;
  (&DAT_004a3be0)[iVar3 * 0xd] = param_1;
  (&DAT_004a3be4)[iVar3 * 0xd] = param_3;
  iVar2 = DAT_004e40e0;
  iVar6 = param_1 * 0xc4;
  (&DAT_004a3bec)[iVar3 * 0xd] = *(undefined4 *)(iVar6 + 0x1c + DAT_004e40e0);
  *(undefined4 *)(&DAT_004a3bf0 + iVar5) = (&DAT_004a4608)[param_2 * 10];
  *(undefined4 *)(&DAT_004a3c00 + iVar5) = 0;
  *(undefined4 *)(&DAT_004a3bf4 + iVar5) = 0;
  *(undefined4 *)(&DAT_004a3bf8 + iVar5) = param_5;
  *(undefined4 *)(&DAT_004a3bfc + iVar5) = param_4;
  *(undefined4 *)(iVar6 + 0x40 + iVar2) = 1;
  FUN_004094c0(param_1,&param_1,&param_3);
  fVar7 = FUN_0040b200(param_1,(byte)*(undefined4 *)(&DAT_004a3bf0 + iVar5));
  iVar3 = DAT_004e40e0;
  *(float *)(&DAT_004a3c04 + iVar5) = (float)fVar7;
  *(float *)(iVar6 + 0x98 + iVar3) = (float)fVar7;
  if (DAT_00487ddc == -1) {
    DAT_00487ddc = FUN_004534e0(&DAT_004da964,s_TOETER_0048809c);
  }
  return CONCAT31((int3)((uint)DAT_00487ddc >> 8),1);
}


