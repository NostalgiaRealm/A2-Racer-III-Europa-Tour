
/* ==== FUN_00438511 @ 00438511 ==== 
 * signature: undefined __fastcall FUN_00438511(char * param_1, undefined2 param_2, undefined4 param_3, int param_4, int param_5)
 * body: 00438511-00438513
 */

/* WARNING: Instruction at (ram,0x00438566) overlaps instruction at (ram,0x00438565)
    */

void __fastcall
FUN_00438511(char *param_1,undefined2 param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  byte bVar2;
  undefined4 in_EAX;
  undefined4 uVar3;
  char cVar4;
  int *unaff_EBX;
  int unaff_EBP;
  undefined4 *unaff_ESI;
  char *unaff_EDI;
  byte in_AF;
  int *unaff_retaddr;
  
  *(int *)(unaff_EDI + 0x43) = *(int *)(unaff_EDI + 0x43) >> ((byte)param_1 & 0x1f);
  cVar4 = (char)((uint)param_1 >> 8);
  *unaff_EDI = *unaff_EDI + cVar4;
  *(char *)unaff_EBX = (char)*unaff_EBX + '/';
  iVar1 = *unaff_EBX;
  *(char *)unaff_EBX = (char)*unaff_EBX + -0x2d;
  if ((char)*unaff_EBX != '\0' && SCARRY1((char)iVar1,-0x2d) == (char)*unaff_EBX < '\0') {
    unaff_EBX = (int *)((int)unaff_EBX + 1);
    *param_1 = *param_1 + cVar4;
  }
  *unaff_EDI = *unaff_EDI + cVar4;
  *(char *)unaff_EBX = (char)*unaff_EBX + 't';
  *unaff_EBX = *unaff_EBX + 0x438174;
  *unaff_retaddr = *unaff_retaddr + 0x19;
  *unaff_retaddr = *unaff_retaddr + 0x45;
  *unaff_retaddr = *unaff_retaddr + 9;
  uVar3 = in(param_2);
  *(undefined4 *)unaff_EDI = uVar3;
  *unaff_retaddr = *unaff_retaddr + 9;
  bVar2 = (byte)in_EAX;
  *unaff_retaddr = *unaff_retaddr + -0x69;
  *unaff_retaddr = *unaff_retaddr + -0x3f;
  *unaff_retaddr = *unaff_retaddr + -0x2e;
  *unaff_retaddr = *unaff_retaddr + 9;
  *unaff_retaddr = *unaff_retaddr + 0xd;
  uVar3 = in(param_2);
  *(undefined4 *)(unaff_EDI + 4) = uVar3;
  *unaff_retaddr = *unaff_retaddr + 0x29;
  *(uint *)(unaff_EBP + -0x7c92ffbd) =
       *(uint *)(unaff_EBP + -0x7c92ffbd) |
       CONCAT31((int3)((uint)in_EAX >> 8),
                bVar2 + (9 < (bVar2 & 0xf) | in_AF) * -6 + (0x99 < bVar2) * -0x60);
  param_1[-0x7c] = param_1[-0x7c] + (char)unaff_retaddr + '\x01';
  out(*unaff_ESI,param_2);
  FUN_00463b40((byte *)s_Adding_object__d_with_type_play_s_004941b8);
  if (param_5 != -1) {
    uVar3 = FUN_00453520(&DAT_004da964,param_5);
    *(undefined4 *)(param_4 * 0xc4 + 0x18 + DAT_004e40e0) = uVar3;
    *(undefined4 *)(param_4 * 0xc4 + 0x48 + DAT_004e40e0) = 1;
  }
  return;
}


