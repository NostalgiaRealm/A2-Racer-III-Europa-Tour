
/* ==== FUN_0040ed84 @ 0040ed84 ==== 
 * signature: undefined __register FUN_0040ed84(void)
 * body: 0040ed84-0040ede3
 */

void FUN_0040ed84(void)

{
  LPVOID pvVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  
  pvVar1 = FUN_00405de4();
  if (*(int *)((int)pvVar1 + 0xc) == 0) {
    uVar2 = FUN_00402e40((int *)&PTR_TList_vmt_000_0040db40,'\x01',extraout_ECX);
    pvVar1 = FUN_00405de4();
    *(undefined4 *)((int)pvVar1 + 0xc) = uVar2;
  }
  pvVar1 = FUN_00405de4();
  uVar2 = *(undefined4 *)((int)pvVar1 + 8);
  pvVar1 = FUN_00405de4();
  FUN_0040f000(*(undefined4 **)((int)pvVar1 + 0xc),uVar2);
  uVar2 = FUN_00402e40((int *)&PTR_TList_vmt_000_0040db40,'\x01',extraout_ECX_00);
  pvVar1 = FUN_00405de4();
  *(undefined4 *)((int)pvVar1 + 8) = uVar2;
  return;
}


