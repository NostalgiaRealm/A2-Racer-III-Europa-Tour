
/* ==== FUN_00443352 @ 00443352 ==== 
 * signature: undefined __fastcall FUN_00443352(void * param_1, byte param_2, undefined4 param_3)
 * body: 00443352-00443412
 */

void __fastcall FUN_00443352(void *param_1,byte param_2,undefined4 param_3)

{
  byte *pbVar1;
  byte bVar2;
  int iVar4;
  char unaff_BH;
  int unaff_EBP;
  int unaff_ESI;
  byte in_CF;
  char *unaff_retaddr;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  undefined4 uStack00000010;
  undefined4 uStack00000014;
  undefined4 uStack00000018;
  undefined4 uStack0000001c;
  int in_stack_00000024;
  byte bVar3;
  
  pbVar1 = (byte *)(unaff_ESI + 0x68);
  bVar2 = *pbVar1;
  bVar3 = *pbVar1;
  *pbVar1 = (bVar3 - param_2) - in_CF;
  *(char *)(unaff_EBP + 0x49) =
       *(char *)(unaff_EBP + 0x49) + (char)((uint)param_1 >> 8) +
       (bVar2 < param_2 || (byte)(bVar3 - param_2) < in_CF);
  *(char *)((int)param_1 + 0x4e3a48) = *(char *)((int)param_1 + 0x4e3a48) + unaff_BH;
  iVar4 = FUN_00457630(param_1,unaff_retaddr);
  uStack00000008 = 0;
  uStack0000000c = 0;
  uStack00000010 = 0;
  uStack00000014 = 0;
  uStack00000018 = 0;
  uStack0000001c = 0;
  iVar4 = FUN_004457b0(0,0,0,0,0,0,iVar4,0,0,0,0,0,param_3);
  FUN_00436470(iVar4,s_TRAIN_00496d18);
  *(undefined4 *)(DAT_004e40e0 + 0x3c + iVar4 * 0xc4) = 0;
  (&DAT_004dfc74)[in_stack_00000024 * 0xd0] = iVar4;
  return;
}


