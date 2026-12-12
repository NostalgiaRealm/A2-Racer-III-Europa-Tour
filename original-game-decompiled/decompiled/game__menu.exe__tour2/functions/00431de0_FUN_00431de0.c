
/* ==== FUN_00431de0 @ 00431de0 ==== 
 * signature: undefined FUN_00431de0(void)
 * body: 00431de0-00431e7a
 */

void FUN_00431de0(char *param_1,undefined4 param_2,int param_3)

{
  ushort *puVar1;
  short sVar2;
  char cVar3;
  uint3 uVar6;
  uint uVar5;
  int unaff_EBX;
  char *pcVar7;
  int unaff_EBP;
  undefined1 *unaff_ESI;
  int *piVar8;
  bool in_OF;
  char *pcVar4;
  
  if (!in_OF) {
    param_1[-0x3ffbebb] = param_1[-0x3ffbebb] + (char)((uint)(param_3 + 1) >> 8);
    uVar6 = (uint3)((uint)param_1 >> 8);
    cVar3 = (char)param_1 + (char)param_2;
    pcVar4 = (char *)CONCAT31(uVar6,cVar3);
    unaff_EBP = unaff_EBP + 2;
    *pcVar4 = *pcVar4 + cVar3;
    unaff_ESI = unaff_ESI + 1;
    pcVar7 = (char *)((int)pcVar4 * 2 + 0x46080041);
    *pcVar7 = *pcVar7 + (char)((uint)(param_3 + 4) >> 8);
    param_3 = param_3 + 5;
    pcVar4[0x23] = pcVar4[0x23] + (char)((uint)param_1 >> 8);
    *(char *)(unaff_EBX + 0x44) = *(char *)(unaff_EBX + 0x44) + (char)((uint)param_2 >> 8);
    pcVar4[-0x63ffbcdd] = pcVar4[-0x63ffbcdd] + (char)param_3;
    uVar6 = uVar6 & (uint3)((uint)*(undefined4 *)(unaff_EBX + 1) >> 8);
    uVar5 = CONCAT22((short)(uVar6 >> 8),CONCAT11((char)uVar6 + '#',0x23)) &
            *(uint *)(unaff_EBX + 2);
    param_1 = (char *)(CONCAT22((short)(uVar5 >> 0x10),
                                CONCAT11((char)(uVar5 >> 8) + (char)((uint)param_3 >> 8),(char)uVar5
                                        )) & *(uint *)(unaff_EBX + 3));
    pcVar7 = (char *)(unaff_EBX + 3 + (int)param_1 * 2);
    *pcVar7 = *pcVar7 + (char)((uint)param_1 >> 8);
    unaff_EBX = unaff_EBX + 4;
    *param_1 = *param_1 + (char)param_3;
    param_1 = (char *)((uint)param_1 & 0xffffff43);
  }
  *param_1 = *param_1 + (char)param_2;
  param_1 = (char *)((uint)param_1 & 0xffffff43);
  *param_1 = *param_1 + (char)unaff_EBX + '\x02';
  pcVar7 = (char *)(unaff_EBX + 3);
  *pcVar7 = *pcVar7 + (char)param_3;
  puVar1 = (ushort *)(param_3 + 0x70 + unaff_EBP * 2);
  sVar2 = ((ushort)unaff_ESI & 3) - (*puVar1 & 3);
  *puVar1 = *puVar1 + (ushort)(0 < sVar2) * sVar2;
  out(*unaff_ESI,(short)param_2);
  *(int *)(unaff_EBX + -0x740f7423) = *(int *)(unaff_EBX + -0x740f7423) + -1;
  piVar8 = (int *)(unaff_ESI + 2);
  if (param_1 != (char *)0x0) {
    FUN_0043223c((int)param_1,(int)piVar8);
  }
  TBasicAction_Destroy(piVar8,(byte)pcVar7 & 0xfc);
  if ('\0' < (char)(byte)pcVar7) {
    FUN_004031ac(piVar8);
  }
  return;
}


