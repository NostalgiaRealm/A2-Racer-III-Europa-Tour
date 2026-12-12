
/* ==== FUN_0041b10e @ 0041b10e ==== 
 * signature: undefined4 __fastcall FUN_0041b10e(int param_1, char param_2, int param_3)
 * body: 0041b10e-0041b10f
 */

undefined4 __fastcall FUN_0041b10e(int param_1,char param_2,int param_3)

{
  char *pcVar1;
  char cVar2;
  char cVar4;
  undefined4 in_EAX;
  undefined4 uVar3;
  int iVar5;
  int *piVar6;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  *unaff_EDI = *unaff_ESI;
  unaff_ESI[-0x47ffbe50] = unaff_ESI[-0x47ffbe50] + (char)((uint)(param_1 + 1) >> 8);
  cVar4 = (char)((uint)in_EAX >> 8);
  cVar2 = (char)in_EAX + cVar4;
  iVar5 = param_1 + 6;
  pcVar1 = (char *)(CONCAT22((short)((uint)in_EAX >> 0x10),
                             CONCAT11(cVar4 + (char)param_1 + '\x03',cVar2)) + -0x746f6f70);
  *pcVar1 = *pcVar1 + param_2 + cVar2;
  uVar3 = 0;
  if (iVar5 < 10) {
    piVar6 = &DAT_004a7540 + iVar5;
    while (*piVar6 != 0) {
      piVar6 = piVar6 + 1;
      iVar5 = iVar5 + 1;
      if (0x4a7567 < (int)piVar6) {
        return uVar3;
      }
    }
    (&DAT_00489a50)[param_3 * 0x16] = iVar5;
    uVar3 = 1;
    (&DAT_004a7540)[iVar5] = 1;
  }
  return uVar3;
}


