
/* ==== FUN_0041c318 @ 0041c318 ==== 
 * signature: undefined __register FUN_0041c318(int param_1, undefined4 param_2, undefined4 param_3, undefined1 param_4, undefined4 * param_5)
 * body: 0041c318-0041c38a;0041c3a2-0041c3ea
 */

void FUN_0041c318(int param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4,
                 undefined4 *param_5)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *in_FS_OFFSET;
  byte bVar4;
  undefined4 uStackY_24;
  
  bVar4 = 0;
  iVar1 = FUN_00402e40((int *)&PTR_TBitmapImage_vmt_000_0041595c,'\x01',param_3);
  uStackY_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_24;
  *(undefined4 *)(iVar1 + 8) = param_2;
  *(undefined4 *)(iVar1 + 0x10) = param_3;
  puVar3 = (undefined4 *)(iVar1 + 0x18);
  for (iVar2 = 0x15; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *param_5;
    param_5 = param_5 + (uint)bVar4 * -2 + 1;
    puVar3 = puVar3 + (uint)bVar4 * -2 + 1;
  }
  *(undefined1 *)(iVar1 + 0x6c) = param_4;
  if (*(int *)(iVar1 + 0x2c) != 0) {
    *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(iVar1 + 8);
  }
  *in_FS_OFFSET = uStackY_24;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0047564c);
  uStackY_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_24;
  FUN_0041aed4(*(int **)(param_1 + 0x18));
  *(int *)(param_1 + 0x18) = iVar1;
  FUN_0041aed0(iVar1);
  *in_FS_OFFSET = uStackY_24;
  uStackY_24 = 0x41c3ea;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0047564c);
  return;
}


