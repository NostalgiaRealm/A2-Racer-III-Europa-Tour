
/* ==== FUN_0040e63f @ 0040e63f ==== 
 * signature: int __thiscall FUN_0040e63f(void * this)
 * body: 0040e63f-0040e9e8
 */

int __thiscall FUN_0040e63f(void *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_EBX;
  int unaff_EBP;
  char *pcVar4;
  int unaff_EDI;
  bool bVar5;
  bool bVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  undefined4 uStack00000010;
  undefined4 uStack00000014;
  undefined4 uStack00000018;
  float in_stack_0000001c;
  float in_stack_00000024;
  int in_stack_00000028;
  int in_stack_0000002c;
  int in_stack_00000030;
  int in_stack_00000034;
  float in_stack_00000038;
  float in_stack_0000003c;
  int in_stack_0000004c;
  int in_stack_00000054;
  int in_stack_0000005c;
  int in_stack_0000006c;
  int in_stack_00000114;
  int in_stack_00000118;
  int in_stack_0000011c;
  float *in_stack_00000124;
  float *in_stack_00000128;
  
code_r0x0040e63f:
  iVar1 = FUN_00413590(*(int *)((int)this + *(int *)(&DAT_004a2790 + unaff_EDI) * 0xc4 + 0x1c),
                       *(int *)((int)this + *(int *)(&DAT_004a2790 + unaff_EDI) * 0xc4 + 0x24));
  iVar2 = FUN_00413590(in_stack_00000034,
                       *(int *)((int)DAT_004e40e0 +
                               *(int *)((int)&DAT_004a2760 + unaff_EDI) * 0xc4 + 0x24));
  iVar3 = unaff_EBX;
  if (iVar1 <= iVar2) {
    if (iVar2 <= iVar1) goto LAB_0040e6b8;
    uStack00000014 = 2;
    uStack00000018 = 1;
    goto LAB_0040e6c8;
  }
  uStack00000014 = 0;
  uStack00000018 = 1;
  uStack00000010 = 2;
LAB_0040e6d0:
  iVar1 = in_stack_00000118;
  if ((&stack0x00000048)[unaff_EBP * 8] != '\0') {
LAB_0040e718:
    pcVar4 = &stack0x0000004a + unaff_EBP * 8;
    do {
      if (pcVar4[-1] == '\0') {
        unaff_EBX = FUN_004130f0(iVar1,iVar3,uStack00000018);
        pcVar4[-1] = '\x01';
        iVar1 = in_stack_00000118;
        if ((-1 < unaff_EBX) &&
           (iVar2 = FUN_004134e0(unaff_EBX,&DAT_004a4a28), iVar1 = in_stack_00000118, iVar2 == 0))
        goto LAB_0040e79c;
      }
      if (*pcVar4 == '\0') {
        unaff_EBX = FUN_004130f0(iVar1,iVar3,uStack00000010);
        *pcVar4 = '\x01';
        iVar1 = in_stack_00000118;
        if ((-1 < unaff_EBX) &&
           (iVar3 = FUN_004134e0(unaff_EBX,&DAT_004a4a28), iVar1 = in_stack_00000118, iVar3 == 0))
        goto LAB_0040e79c;
      }
      if (unaff_EBP == 0) {
        iVar3 = FUN_004130f0(iVar1,in_stack_0000004c,uStack00000014);
        if (((iVar3 < 0) &&
            (iVar3 = FUN_004130f0(iVar1,in_stack_0000004c,uStack00000018), iVar3 < 0)) &&
           (iVar3 = FUN_004130f0(iVar1,in_stack_0000004c,uStack00000010), iVar3 < 0)) {
          if (in_stack_0000004c < 1) {
            FUN_00463cf0((byte *)s_Invalid_waypoint___d_File___s_Li_00488348);
            return -1;
          }
        }
        else {
          FUN_004134b0(iVar3,&stack0x00000038);
          iVar2 = FUN_004130f0(iVar1,iVar3,uStack00000014);
          bVar5 = iVar2 == 0;
          bVar6 = false;
          if (iVar2 < 0) {
            iVar2 = FUN_004130f0(iVar1,iVar3,uStack00000018);
            bVar5 = iVar2 == 0;
            bVar6 = false;
            if (iVar2 < 0) {
              iVar2 = FUN_004130f0(iVar1,iVar3,uStack00000010);
              bVar6 = iVar2 < 0;
              bVar5 = iVar2 == 0;
            }
          }
          in_stack_0000004c = iVar3;
          if (!bVar5 && !bVar6) {
            FUN_004134b0(iVar2,&stack0x0000001c);
            in_stack_00000124[2] = in_stack_00000024;
            *in_stack_00000124 = in_stack_0000001c;
            FUN_00413550(in_stack_0000002c,(undefined4 *)&stack0x00000044,&stack0x00000028);
            if (in_stack_00000028 == 1) {
              fVar7 = ((float10)*in_stack_00000124 - (float10)in_stack_00000038) *
                      (float10)0.46511626;
              fVar8 = ((float10)in_stack_00000124[1] - (float10)in_stack_0000003c) *
                      (float10)0.46511626;
              fVar9 = (float10)fcos((float10)1024.0);
              fVar10 = (float10)fsin((float10)1024.0);
              fVar11 = (fVar7 * fVar9 - fVar8 * fVar10) + (float10)*in_stack_00000124;
              *in_stack_00000124 = (float)fVar11;
              in_stack_00000124[2] =
                   (float)(fVar8 * fVar9 + fVar7 * fVar10 + (float10)in_stack_00000124[2]);
              *in_stack_00000128 = (float)fVar11;
              in_stack_00000128[2] = in_stack_00000124[2];
            }
            return iVar2;
          }
        }
        FUN_004134b0(in_stack_0000004c,&stack0x0000001c);
        *in_stack_00000124 = in_stack_0000001c;
        in_stack_00000124[2] = in_stack_00000024;
        return -1;
      }
      iVar3 = *(int *)(pcVar4 + -6);
      unaff_EBP = unaff_EBP + -1;
      pcVar4 = pcVar4 + -8;
    } while( true );
  }
  unaff_EBX = FUN_004130f0(in_stack_00000118,iVar3,uStack00000014);
  (&stack0x00000048)[unaff_EBP * 8] = 1;
  if ((unaff_EBX < 0) || (iVar2 = FUN_004134e0(unaff_EBX,&DAT_004a4a28), iVar2 != 0))
  goto LAB_0040e718;
  unaff_EBP = unaff_EBP + 1;
  (&stack0x00000048)[unaff_EBP * 8] = 0;
  (&stack0x0000004a)[unaff_EBP * 8] = 0;
  (&stack0x00000049)[unaff_EBP * 8] = 0;
  goto LAB_0040e7c6;
LAB_0040e79c:
  unaff_EBP = unaff_EBP + 1;
  (&stack0x00000048)[unaff_EBP * 8] = 0;
  (&stack0x0000004a)[unaff_EBP * 8] = 0;
  (&stack0x00000049)[unaff_EBP * 8] = 0;
  (&stack0x0000004c)[unaff_EBP * 2] = unaff_EBX;
LAB_0040e7c6:
  iVar1 = in_stack_00000114;
  if (in_stack_0000011c <= unaff_EBP) {
    if (((in_stack_0000005c < 0) || (in_stack_0000006c < 0)) || (in_stack_00000054 < 0)) {
      FUN_00463cf0((byte *)s_Illegal_waypoint_in_het_laatste_s_00488370);
    }
    FUN_004134b0(in_stack_0000005c,&stack0x0000001c);
    *in_stack_00000124 = in_stack_0000001c;
    in_stack_00000124[2] = in_stack_00000024;
    FUN_004134b0(in_stack_0000006c,&stack0x0000001c);
    *in_stack_00000128 = in_stack_0000001c;
    in_stack_00000128[2] = in_stack_00000024;
    return in_stack_00000054;
  }
  (&stack0x0000004c)[unaff_EBP * 2] = unaff_EBX;
  if (iVar1 < 0x1e) {
    in_stack_00000034 =
         *(int *)((int)DAT_004e40e0 + *(int *)((int)&DAT_004a2760 + in_stack_00000030) * 0xc4 + 0x1c
                 );
  }
  iVar3 = unaff_EBX;
  if (iVar1 < 6) {
    this = DAT_004e40e0;
    unaff_EDI = in_stack_00000030;
    switch(*(undefined4 *)(&DAT_004a2764 + in_stack_00000030)) {
    default:
LAB_0040e6b8:
      uStack00000014 = 1;
      uStack00000018 = 2;
      iVar3 = unaff_EBX;
LAB_0040e6c8:
      uStack00000010 = 0;
      break;
    case 4:
    case 0x14:
    case 0x15:
      goto code_r0x0040e63f;
    }
  }
  goto LAB_0040e6d0;
}


