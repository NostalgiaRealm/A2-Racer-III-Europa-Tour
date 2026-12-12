
/* ==== FUN_00409232 @ 00409232 ==== 
 * signature: undefined __fastcall FUN_00409232(int param_1, int param_2)
 * body: 00409232-00409233
 */

/* WARNING: Unable to track spacebase fully for stack */

void __fastcall FUN_00409232(int param_1,int param_2)

{
  char cVar4;
  int in_EAX;
  int iVar1;
  char *pcVar2;
  int *piVar3;
  int unaff_EBX;
  undefined4 unaff_EBP;
  int unaff_ESI;
  int *unaff_EDI;
  int unaff_retaddr;
  
  cVar4 = (char)((uint)param_2 >> 8);
  *(char *)(param_2 + -0x70) = *(char *)(param_2 + -0x70) + cVar4;
  *(char *)(in_EAX + -0x1dffbf6e) = *(char *)(in_EAX + -0x1dffbf6e) + (char)param_1;
  *(char *)(unaff_ESI + -0x1dffbf70) = *(char *)(unaff_ESI + -0x1dffbf70) + (char)unaff_EBX;
  pcVar2 = (char *)(in_EAX + -0x6efdffbc + param_2 * 4);
  *pcVar2 = *pcVar2 + cVar4;
  cVar4 = (char)((uint)(in_EAX + 5) >> 8);
  cRam47004091 = cRam47004091 + cVar4;
  *(char *)(param_2 + -0x6f) = *(char *)(param_2 + -0x6f) + cVar4;
  iVar1 = param_1 + 2;
  *(char *)(param_1 + -0x35ffbf6d) = *(char *)(param_1 + -0x35ffbf6d) + cVar4;
  pcVar2 = (char *)(CONCAT22((short)((uint)iVar1 >> 0x10),
                             CONCAT11((char)((uint)iVar1 >> 8) * '\x02',(char)iVar1)) + 1);
  *pcVar2 = *pcVar2 + (char)param_2;
  piVar3 = (int *)(param_2 + 1);
  cVar4 = (char)(in_EAX + 6);
  *(char *)(unaff_EBX + -0x7cf7dbbc) = *(char *)(unaff_EBX + -0x7cf7dbbc) + cVar4;
  *unaff_EDI = *unaff_EDI + in_EAX + 6;
  *(char *)piVar3 = *(char *)piVar3 + (char)piVar3;
  *(char *)(unaff_EBX + -0x7cf3dbbc) = *(char *)(unaff_EBX + -0x7cf3dbbc) + cVar4;
  LOCK();
  *unaff_EDI = unaff_ESI;
  UNLOCK();
  *piVar3 = (int)(*piVar3 + (int)piVar3);
  *(undefined4 *)(unaff_retaddr + -4) = unaff_EBP;
  *(char **)(unaff_retaddr + -0x409b) = s_1_baans_00487724;
  *(undefined4 *)(unaff_retaddr + -0x409f) = 0x40929e;
  FUN_00463b40(*(byte **)(unaff_retaddr + -0x409b));
  if (1 < *(int *)(DAT_004a3b10 + 0x3c + *(int *)(unaff_retaddr + -0x4093) * 0x6c)) {
    *(undefined4 *)(DAT_004a3b10 + 0x3c + *(int *)(unaff_retaddr + -0x4093) * 0x6c) = 1;
    return;
  }
  return;
}


