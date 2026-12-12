
/* ==== FUN_0040e9e9 @ 0040e9e9 ==== 
 * signature: undefined4 __fastcall FUN_0040e9e9(char * param_1, char * param_2, undefined4 param_3, undefined4 param_4, float param_5, undefined4 param_6, int param_7, int param_8)
 * body: 0040e9e9-0040e9eb
 */

undefined4 __fastcall
FUN_0040e9e9(char *param_1,char *param_2,undefined4 param_3,undefined4 param_4,float param_5,
            undefined4 param_6,int param_7,int param_8)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 unaff_EBX;
  int iVar4;
  int *piVar5;
  longlong lVar6;
  
  out(0x40,0xe6);
  cRam3f0081cc = cRam3f0081cc + (char)((uint)unaff_EBX >> 8);
  cVar1 = *param_2;
  *param_1 = *param_1 + cVar1 + -0x1a;
  piVar5 = (int *)(CONCAT31(0x3f0040,cVar1 + -0x1a + *param_2 + *param_2 + *param_2 + *param_2 +
                                     *param_2 + *param_2 + *param_2 + *param_1) + 0x10ec8390);
  *piVar5 = (int)(param_2 + *piVar5);
  iVar2 = FUN_004134e0(param_7,&DAT_004a4a28);
  if ((0 < iVar2) && (iVar4 = 0, 0 < iVar2)) {
    piVar5 = &DAT_004a4a28;
    iVar3 = DAT_004e40e0;
    do {
      if (*piVar5 != param_8) {
        iVar3 = *(int *)(iVar3 + 0xc + *piVar5 * 0xc4);
        lVar6 = FUN_00401c00(param_8,*(float *)(DAT_0050af00 + iVar3 + 0x50 + iVar3 * 0xa8),
                             *(undefined4 *)(DAT_0050af00 + iVar3 + iVar3 * 0xa8 + 0x58),param_5);
        iVar3 = DAT_004e40e0;
        if ((((int)lVar6 < 0x200) || (0xe00 < (int)lVar6)) &&
           (*(float *)(DAT_004e40e0 + 0x98 + *piVar5 * 0xc4) <
            *(float *)(DAT_004e40e0 + 0x98 + param_8 * 0xc4))) {
          return 1;
        }
      }
      iVar4 = iVar4 + 1;
      piVar5 = piVar5 + 1;
    } while (iVar4 < iVar2);
  }
  return 0;
}


