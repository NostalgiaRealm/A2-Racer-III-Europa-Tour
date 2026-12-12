
/* ==== FUN_0040d4d5 @ 0040d4d5 ==== 
 * signature: undefined __fastcall FUN_0040d4d5(int param_1, undefined4 param_2, char * param_3)
 * body: 0040d4d5-0040d4d7
 */

void __fastcall FUN_0040d4d5(int param_1,undefined4 param_2,char *param_3)

{
  char *pcVar1;
  undefined4 uVar2;
  byte bVar3;
  undefined4 in_EAX;
  int iVar4;
  char cVar5;
  int unaff_EBX;
  int unaff_EBP;
  undefined4 *unaff_EDI;
  
  uVar2 = in((short)param_2);
  *unaff_EDI = uVar2;
  *(char *)(unaff_EBX + -0x2bffbf2c) = *(char *)(unaff_EBX + -0x2bffbf2c) + (char)param_1;
  *(char *)(unaff_EBP + -0x60ffbf2c) = *(char *)(unaff_EBP + -0x60ffbf2c) + (char)param_2;
  *(char *)(param_1 + -0x4cffbf2c) = *(char *)(param_1 + -0x4cffbf2c) + (char)((uint)param_1 >> 8);
  cVar5 = (char)((uint)param_2 >> 8);
  *(char *)(unaff_EDI + -10) = *(char *)(unaff_EDI + -10) + cVar5;
  *(char *)(unaff_EDI + -10) = *(char *)(unaff_EDI + -10) + cVar5;
  iVar4 = (CONCAT31((int3)((uint)in_EAX >> 8),
                    (byte)(((byte)((byte)in_EAX % 0x40) % 0x40) % 0x40) % 0x40) & 0xffff00ff) + 2;
  bVar3 = (byte)iVar4;
  *(char *)(param_1 + -0x7effbf2c) = *(char *)(param_1 + -0x7effbf2c) + bVar3;
  pcVar1 = (char *)(CONCAT31((int3)(CONCAT22((short)((uint)iVar4 >> 0x10),
                                             CONCAT11(bVar3 / 0x40,bVar3)) >> 8),bVar3 % 0x40) +
                   -0x6f6f6f70);
  *pcVar1 = *pcVar1 + (char)param_2;
  switch((&DAT_004a3be4)[(int)param_3 * 0xd]) {
  case 0:
    FUN_0040c2f0(param_3);
    return;
  case 1:
    FUN_0040c590((int)param_3);
    return;
  case 2:
    FUN_0040c610((int)param_3);
    return;
  case 3:
    FUN_0040c650(param_3);
    return;
  case 4:
    FUN_0040c6f0((int)param_3);
    return;
  case 5:
    FUN_0040c880((int)param_3);
    return;
  case 6:
    FUN_0040ca40((int)param_3);
    return;
  case 7:
  case 8:
    FUN_0040c560(param_3);
    return;
  case 9:
  case 10:
    FUN_0040c550(param_3);
    return;
  default:
    FUN_00463cf0((byte *)s___s___d_Traffic_object_has_illeg_00488118);
    return;
  }
}


