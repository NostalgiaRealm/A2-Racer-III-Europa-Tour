
/* ==== FUN_0043b9e0 @ 0043b9e0 ==== 
 * signature: undefined1 __cdecl FUN_0043b9e0(int param_1, int param_2)
 * body: 0043b9e0-0043ba84
 */

undefined1 __cdecl FUN_0043b9e0(int param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 auStack_64 [16];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  iVar3 = DAT_004e40e0 + param_2 * 0xc4;
  iVar2 = *(int *)(DAT_004e40e0 + 0xc + param_2 * 0xc4) * 0xa9 + DAT_0050af00;
  local_18 = *(undefined4 *)(iVar2 + 0x74);
  local_14 = *(undefined4 *)(iVar2 + 0x78);
  local_10 = *(undefined4 *)(iVar2 + 0x7c);
  local_24 = *(undefined4 *)(iVar3 + 0x90);
  local_20 = *(undefined4 *)(iVar3 + 0x94);
  local_1c = *(undefined4 *)(iVar3 + 0x98);
  puVar4 = (undefined4 *)
           (DAT_0050af00 + *(int *)(DAT_004e40e0 + 0xc + param_1 * 0xc4) * 0xa9 + 0x10);
  puVar5 = auStack_64;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  uVar1 = FUN_0043cc10(6);
  return uVar1;
}


