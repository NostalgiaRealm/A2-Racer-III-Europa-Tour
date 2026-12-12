
/* ==== FUN_0046defd @ 0046defd ==== 
 * signature: float10 __fastcall FUN_0046defd(int * param_1, byte * param_2)
 * body: 0046defd-0046deff
 */

float10 __fastcall FUN_0046defd(int *param_1,byte *param_2)

{
  byte bVar1;
  short sVar2;
  short sVar3;
  uint uVar4;
  double dVar5;
  char *in_EAX;
  uint *puVar6;
  char *pcVar7;
  int iVar8;
  undefined4 unaff_EBX;
  int *piVar9;
  int unaff_ESI;
  uint unaff_EDI;
  
  bVar1 = *param_2;
  *param_2 = *param_2 + (byte)param_2;
  dVar5 = *(double *)(unaff_ESI + 1);
  piVar9 = (int *)CONCAT31((int3)((uint)unaff_EBX >> 8),
                           ((char)unaff_EBX - (char)((uint)param_1 >> 8)) -
                           CARRY1(bVar1,(byte)param_2));
  *(char *)((int)param_1 + -0x23) = *(char *)((int)param_1 + -0x23) + (char)((uint)param_2 >> 8);
  *in_EAX = *in_EAX + (char)in_EAX;
  puVar6 = (uint *)(CONCAT31((int3)((uint)(in_EAX + *piVar9 + *piVar9 + *param_1 +
                                                                        *piVar9 + *param_1) >> 8),
                             (char)(in_EAX + *piVar9 + *piVar9 + *param_1 + *piVar9 + *param_1) +
                             (char)*piVar9) + *piVar9 + *piVar9 + *piVar9 + *piVar9 + *piVar9 +
                    *piVar9 + *piVar9 + *piVar9 + *piVar9 + *piVar9 + *piVar9 + *piVar9 + *piVar9 +
                    *piVar9 + *piVar9 + *piVar9 + *piVar9 + *piVar9 + *piVar9 + *piVar9 + *piVar9 +
                    *piVar9 + *piVar9 + *piVar9 + *piVar9 + *piVar9 + *piVar9 + *piVar9 + *piVar9 +
                    *piVar9 + *piVar9 + *piVar9 + *piVar9 + *piVar9 + *piVar9 + *piVar9 + *piVar9 +
                    *piVar9 + *piVar9 + *piVar9 + *piVar9 + *piVar9 + *piVar9 + *piVar9 + *piVar9 +
                    *piVar9 + *piVar9 + *piVar9 + *piVar9 + *piVar9 + *piVar9 + *piVar9 + *piVar9 +
                    *piVar9 + *piVar9 + *piVar9 + *piVar9 + *piVar9 + *piVar9 + *piVar9 + *piVar9 +
                    *piVar9 + *piVar9 + *piVar9 + *piVar9 + *piVar9 + *piVar9 + *piVar9 + *piVar9 +
                    *piVar9 + *piVar9 + *piVar9 + *piVar9 + *piVar9 + *piVar9 + *piVar9 + *param_1);
  uVar4 = *puVar6;
  *puVar6 = *puVar6 + unaff_EDI;
  sVar2 = *(short *)(unaff_ESI + 3);
  pcVar7 = (char *)((int)puVar6 + (-0x290046de - (uint)CARRY4(uVar4,unaff_EDI)));
  sVar3 = *(short *)(unaff_ESI + 3);
  *pcVar7 = *pcVar7 + (char)pcVar7;
  iVar8 = CONCAT31((int3)((uint)(pcVar7 + *piVar9 + *piVar9 + *param_1 + *piVar9 + *param_1) >> 8),
                   (char)(pcVar7 + *piVar9 + *piVar9 + *param_1 + *piVar9 + *param_1) +
                   (char)*piVar9) + *piVar9 + *piVar9 + *piVar9 + *piVar9 + *piVar9 + *piVar9 +
          *piVar9 + *piVar9 + *piVar9 + *piVar9 + *piVar9 + *piVar9 + *piVar9 + *piVar9 + *piVar9 +
          *piVar9 + *piVar9 + *piVar9 + *piVar9 + *piVar9 + *piVar9 + *piVar9 + *piVar9 + *piVar9 +
          *piVar9 + *piVar9 + *piVar9 + *piVar9 + *piVar9 + *piVar9 + *piVar9 + *piVar9 + *piVar9 +
          *piVar9 + *piVar9 + *piVar9 + *piVar9 + *piVar9 + *piVar9 + *piVar9 + *piVar9 + *piVar9 +
          *piVar9 + *piVar9 + *piVar9 + *piVar9 + *piVar9 + *piVar9 + *piVar9 + *piVar9 + *piVar9 +
          *piVar9 + *piVar9 + *piVar9 + *piVar9 + *piVar9 + *piVar9 + *piVar9 + *piVar9 + *piVar9 +
          *piVar9 + *piVar9 + *piVar9 + *piVar9 + *piVar9 + *piVar9 + *piVar9 + *piVar9 + *piVar9 +
          *piVar9 + *piVar9 + *piVar9 + *piVar9 + *piVar9 + *piVar9 + *piVar9 + *param_1;
  piVar9[-0x1cbef6ed] = piVar9[-0x1cbef6ed] + (int)param_1;
  iVar8 = (CONCAT31((int3)((uint)iVar8 >> 8),(char)iVar8 + 'I') * 8 - (int)param_1) * 4;
  *(undefined4 *)(&DAT_00510c98 + iVar8) = 0;
  *(undefined4 *)(&DAT_00510c90 + iVar8) = 0;
  *(undefined4 *)(&DAT_00510ca0 + iVar8) = 0;
  *(undefined4 *)(&DAT_00510ca8 + iVar8) = 0;
  *(undefined4 *)(&DAT_00510cb0 + iVar8) = 0;
  *(undefined4 *)(&DAT_00510cb8 + iVar8) = 0;
  *(undefined4 *)(&DAT_00510cc0 + iVar8) = 0;
  *(undefined4 *)(&DAT_00510cc8 + iVar8) = 0;
  return (float10)dVar5 + (float10)sVar2 + (float10)sVar3;
}


