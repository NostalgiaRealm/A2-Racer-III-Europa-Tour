
/* ==== FUN_00434e14 @ 00434e14 ==== 
 * signature: undefined __register FUN_00434e14(undefined * param_1)
 * body: 00434e14-00434eee
 */

void FUN_00434e14(undefined *param_1)

{
  undefined4 uVar1;
  int iVar2;
  ushort uVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  undefined *local_c;
  undefined *local_8;
  
  local_c = (undefined *)0x0;
  pcStack_1c = (code *)0x434e2d;
  local_8 = param_1;
  FUN_00403e6c((int)param_1);
  pcStack_20 = thunk_FUN_004034e0;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  pcStack_1c = (code *)&stack0xfffffffc;
  do {
    do {
      uVar1 = FUN_00434db8((int *)&local_8,DAT_00474804);
    } while ((char)uVar1 != '\0');
    uVar1 = FUN_00434db8((int *)&local_8,FUN_00434f08);
  } while ((((char)uVar1 != '\0') ||
           (uVar1 = FUN_00434db8((int *)&local_8,DAT_00474808), (char)uVar1 != '\0')) ||
          (uVar1 = FUN_00434db8((int *)&local_8,DAT_0047480c), (char)uVar1 != '\0'));
  if (local_8 != (undefined *)0x0) {
    uVar3 = 8;
    do {
      FUN_00434bb4(uVar3,(int *)&local_c);
      iVar2 = FUN_00407a00(local_8,local_c);
      if (iVar2 == 0) break;
      uVar3 = uVar3 + 1;
    } while (uVar3 != 0x256);
  }
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_00434ef6;
  pcStack_20 = (code *)0x434eee;
  FUN_00403a60((int *)&local_c,2);
  return;
}


