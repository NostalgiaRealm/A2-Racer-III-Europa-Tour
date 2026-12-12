
/* ==== FUN_004078a8 @ 004078a8 ==== 
 * signature: undefined FUN_004078a8(void)
 * body: 004078a8-004078d1
 */

void FUN_004078a8(void)

{
  undefined4 *puVar1;
  code *pcVar2;
  undefined4 *puVar3;
  
  puVar3 = DAT_0047312c;
  puVar1 = DAT_0047312c + 1;
  DAT_0047312c = (undefined4 *)*DAT_0047312c;
  *(undefined4 *)PTR_DAT_00473d10 = *puVar1;
  pcVar2 = (code *)puVar3[2];
  FUN_004026c4((int)puVar3);
  (*pcVar2)();
  return;
}


