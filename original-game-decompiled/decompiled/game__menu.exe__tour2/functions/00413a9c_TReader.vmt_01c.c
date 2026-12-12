
/* ==== TReader.vmt_01c @ 00413a9c ==== 
 * signature: undefined TReader.vmt_01c(void)
 * body: 00413a9c-00413b4a
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TReader_vmt_01c(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  char **ppcVar2;
  undefined4 uVar3;
  int iStack_18;
  char *pcStack_14;
  undefined1 uStack_10;
  char *pcStack_c;
  int iStack_8;
  
  iStack_18 = 0;
  pcStack_c = (char *)0x0;
  uVar3 = *in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xffffffd0;
  FUN_00403ac4((int *)&pcStack_c,param_2);
  iStack_8 = FUN_004141f4(*(int *)(param_1 + 0x18),pcStack_c);
  if (iStack_8 == 0) {
    if (*(short *)(param_1 + 0x4e) != 0) {
      (**(code **)(param_1 + 0x4c))
                (*(undefined4 *)(param_1 + 0x50),param_1,pcStack_c,&iStack_8,param_3);
    }
    if (iStack_8 == 0) {
      pcStack_14 = pcStack_c;
      uStack_10 = 0xb;
      ppcVar2 = &pcStack_14;
      uVar3 = 0;
      FUN_004050f4((undefined4 *)PTR_PTR_00473e0c,&iStack_18);
      uVar1 = FUN_0040abdc((int)&DAT_0040d7b0,'\x01',iStack_18,uVar3,ppcVar2);
      FUN_00403508(uVar1);
    }
  }
  *in_FS_OFFSET = uVar3;
  FUN_00403a2c(&iStack_18);
  FUN_00403a2c((int *)&pcStack_c);
  return;
}


