
/* ==== FUN_00431e2e @ 00431e2e ==== 
 * signature: byte __fastcall FUN_00431e2e(undefined4 param_1, undefined4 param_2)
 * body: 00431e2e-00431e2f
 */

byte __fastcall FUN_00431e2e(undefined4 param_1,undefined4 param_2)

{
  char *pcVar1;
  int in_EAX;
  int iVar2;
  byte bVar3;
  byte in_CF;
  byte bVar4;
  
  bVar4 = (byte)((uint)param_1 >> 8);
  bVar3 = (byte)((uint)param_2 >> 8);
  iVar2 = ((in_EAX - (uint)in_CF) + -0x3b6c0086) - (uint)CARRY1(bVar4,bVar3);
  pcVar1 = (char *)((int)&DAT_004d91b8 +
                   CONCAT22((short)((uint)param_1 >> 0x10),CONCAT11(bVar4 + bVar3,(char)param_1)));
  *pcVar1 = *pcVar1 + (char)((uint)iVar2 >> 8);
  if (iVar2 == 0) {
    FUN_00463cf0((byte *)s__handle_input_module__input_modu_00492b1c);
  }
  if (DAT_004d91a8 == 3) {
    FUN_00463cf0((byte *)s__handle_input_module__trying_to_r_00492b64);
  }
  if (DAT_004d91a8 == 2) {
    FUN_0046e1b0();
  }
  iVar2 = FUN_00465740(DAT_004d9188,DAT_004d91ac);
  bVar4 = iVar2 != 0;
  iVar2 = FUN_00465740(DAT_004d918c,DAT_004d91ac);
  if (iVar2 != 0) {
    bVar4 = bVar4 | 2;
  }
  iVar2 = FUN_00465740(DAT_004d9190,DAT_004d91ac);
  if (iVar2 != 0) {
    bVar4 = bVar4 | 4;
  }
  iVar2 = FUN_00465740(DAT_004d9194,DAT_004d91ac);
  if (iVar2 != 0) {
    bVar4 = bVar4 | 8;
  }
  iVar2 = FUN_00465740(DAT_004d9198,DAT_004d91ac);
  if (iVar2 != 0) {
    bVar4 = bVar4 | 0x10;
  }
  iVar2 = FUN_00465740(DAT_004d919c,DAT_004d91ac);
  if (iVar2 != 0) {
    bVar4 = bVar4 | 0x20;
  }
  iVar2 = FUN_00465740(DAT_004d91a0,DAT_004d91ac);
  if (iVar2 != 0) {
    bVar4 = bVar4 | 0x40;
  }
  iVar2 = FUN_00465740(DAT_004d91a4,DAT_004d91ac);
  if (iVar2 != 0) {
    bVar4 = bVar4 | 0x80;
  }
  return bVar4;
}


