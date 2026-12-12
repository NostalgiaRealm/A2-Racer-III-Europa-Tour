
/* ==== FUN_0040b12c @ 0040b12c ==== 
 * signature: undefined __register FUN_0040b12c(int * param_1)
 * body: 0040b12c-0040b1e6
 */

void FUN_0040b12c(int *param_1)

{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffd4;
  code *pcStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  byte *local_14;
  int local_10;
  undefined1 local_c;
  int *local_8;
  
  puStack_1c = &stack0xfffffffc;
  local_14 = (byte *)0x0;
  pcStack_20 = thunk_FUN_004034e0;
  pcStack_24 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_24;
  local_8 = param_1;
  uVar1 = FUN_0040aee4(param_1);
  uVar1 = uVar1 & 0xff;
  if (7 < uVar1 - 3) {
    if (uVar1 == 0xb) {
      in_stack_ffffffd4 = 0x40b185;
      piVar2 = (int *)FUN_0040af78();
      goto LAB_0040b1ba;
    }
    if (9 < uVar1 - 0xc) {
      local_10 = *local_8;
      local_c = 0;
      piVar2 = &local_10;
      in_stack_ffffffd4 = 0;
      FUN_00405104((undefined4 *)PTR_PTR_00474d04,(int *)&local_14);
      piVar2 = (int *)FUN_0040abec((int)&DAT_00407010,'\x01',local_14,in_stack_ffffffd4,piVar2);
      goto LAB_0040b1ba;
    }
  }
  piVar2 = FUN_0040abb0(*(int **)(&DAT_0047421c + uVar1 * 8),'\x01',
                        *(undefined4 **)(&DAT_00474220 + uVar1 * 8));
LAB_0040b1ba:
  uVar3 = FUN_00402ff8(piVar2,(int)&DAT_00406fb8);
  if ((char)uVar3 != '\0') {
    piVar2[3] = (int)local_8;
  }
  *in_FS_OFFSET = in_stack_ffffffd4;
  pcStack_24 = FUN_0040b1ee;
  FUN_00403a3c((int *)&local_14);
  return;
}


