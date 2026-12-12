
/* ==== FUN_0040bbdc @ 0040bbdc ==== 
 * signature: undefined __register FUN_0040bbdc(void)
 * body: 0040bbdc-0040bc81
 */

void FUN_0040bbdc(void)

{
  DWORD DVar1;
  int *piVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffcc;
  DWORD *pDVar3;
  code *pcStack_2c;
  code *pcStack_28;
  undefined1 *puStack_24;
  int local_1c;
  undefined4 *local_18;
  DWORD local_14;
  undefined1 local_10;
  undefined4 *local_c;
  undefined1 local_8;
  
  puStack_24 = &stack0xfffffffc;
  local_18 = (undefined4 *)0x0;
  local_1c = 0;
  pcStack_28 = thunk_FUN_004034d0;
  pcStack_2c = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_2c;
  DVar1 = GetLastError();
  if (DVar1 == 0) {
    FUN_004050f4((undefined4 *)PTR_PTR_00473df4,(int *)&local_18);
    piVar2 = FUN_0040aba0((int *)&DAT_00407770,'\x01',local_18);
  }
  else {
    local_10 = 0;
    local_14 = DVar1;
    FUN_0040a414(DVar1,(int *)&local_18);
    local_c = local_18;
    local_8 = 0xb;
    pDVar3 = &local_14;
    in_stack_ffffffcc = 1;
    FUN_004050f4((undefined4 *)PTR_PTR_00473d38,&local_1c);
    piVar2 = (int *)FUN_0040abdc((int)&DAT_00407770,'\x01',local_1c,in_stack_ffffffcc,pDVar3);
  }
  piVar2[3] = DVar1;
  FUN_00403508(piVar2);
  *in_FS_OFFSET = in_stack_ffffffcc;
  pcStack_2c = FUN_0040bc89;
  FUN_00403a50(&local_1c,2);
  return;
}


