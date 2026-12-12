
/* ==== FUN_0040ed94 @ 0040ed94 ==== 
 * signature: undefined __register FUN_0040ed94(void)
 * body: 0040ed94-0040edf3
 */

void FUN_0040ed94(void)

{
  LPVOID pvVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  
  pvVar1 = FUN_00405df4();
  if (*(int *)((int)pvVar1 + 0xc) == 0) {
    uVar2 = FUN_00402e50((int *)&PTR_TList_vmt_000_0040db50,'\x01',extraout_ECX);
    pvVar1 = FUN_00405df4();
    *(undefined4 *)((int)pvVar1 + 0xc) = uVar2;
  }
  pvVar1 = FUN_00405df4();
  uVar2 = *(undefined4 *)((int)pvVar1 + 8);
  pvVar1 = FUN_00405df4();
  FUN_0040f010(*(undefined4 **)((int)pvVar1 + 0xc),uVar2);
  uVar2 = FUN_00402e50((int *)&PTR_TList_vmt_000_0040db50,'\x01',extraout_ECX_00);
  pvVar1 = FUN_00405df4();
  *(undefined4 *)((int)pvVar1 + 8) = uVar2;
  return;
}


