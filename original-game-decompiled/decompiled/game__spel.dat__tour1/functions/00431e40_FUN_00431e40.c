
/* ==== FUN_00431e40 @ 00431e40 ==== 
 * signature: byte __stdcall FUN_00431e40(void)
 * body: 00431e40-00431f67
 */

byte FUN_00431e40(void)

{
  int iVar1;
  byte bVar2;
  
  if (DAT_004d91b8 == 0) {
    FUN_00463cf0((byte *)s__handle_input_module__input_modu_00492b1c);
  }
  if (DAT_004d91a8 == 3) {
    FUN_00463cf0((byte *)s__handle_input_module__trying_to_r_00492b64);
  }
  if (DAT_004d91a8 == 2) {
    FUN_0046e1b0();
  }
  iVar1 = FUN_00465740(DAT_004d9188,DAT_004d91ac);
  bVar2 = iVar1 != 0;
  iVar1 = FUN_00465740(DAT_004d918c,DAT_004d91ac);
  if (iVar1 != 0) {
    bVar2 = bVar2 | 2;
  }
  iVar1 = FUN_00465740(DAT_004d9190,DAT_004d91ac);
  if (iVar1 != 0) {
    bVar2 = bVar2 | 4;
  }
  iVar1 = FUN_00465740(DAT_004d9194,DAT_004d91ac);
  if (iVar1 != 0) {
    bVar2 = bVar2 | 8;
  }
  iVar1 = FUN_00465740(DAT_004d9198,DAT_004d91ac);
  if (iVar1 != 0) {
    bVar2 = bVar2 | 0x10;
  }
  iVar1 = FUN_00465740(DAT_004d919c,DAT_004d91ac);
  if (iVar1 != 0) {
    bVar2 = bVar2 | 0x20;
  }
  iVar1 = FUN_00465740(DAT_004d91a0,DAT_004d91ac);
  if (iVar1 != 0) {
    bVar2 = bVar2 | 0x40;
  }
  iVar1 = FUN_00465740(DAT_004d91a4,DAT_004d91ac);
  if (iVar1 != 0) {
    bVar2 = bVar2 | 0x80;
  }
  return bVar2;
}


