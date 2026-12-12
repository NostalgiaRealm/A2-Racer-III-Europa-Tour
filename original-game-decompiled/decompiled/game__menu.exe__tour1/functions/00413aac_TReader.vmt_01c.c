
/* ==== TReader.vmt_01c @ 00413aac ==== 
 * signature: undefined TReader.vmt_01c(void)
 * body: 00413aac-00413b5a
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TReader_vmt_01c(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  char **ppcVar2;
  undefined4 uVar3;
  byte *pbStack_18;
  char *pcStack_14;
  undefined1 uStack_10;
  char *pcStack_c;
  int iStack_8;
  
  pbStack_18 = (byte *)0x0;
  pcStack_c = (char *)0x0;
  uVar3 = *in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xffffffd0;
  FUN_00403ad4((int *)&pcStack_c,param_2);
  iStack_8 = FUN_00414204(*(int *)(param_1 + 0x18),pcStack_c);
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
      FUN_00405104((undefined4 *)PTR_PTR_00474e0c,(int *)&pbStack_18);
      uVar1 = FUN_0040abec((int)&DAT_0040d7c0,'\x01',pbStack_18,uVar3,ppcVar2);
      FUN_00403518(uVar1);
    }
  }
  *in_FS_OFFSET = uVar3;
  FUN_00403a3c((int *)&pbStack_18);
  FUN_00403a3c((int *)&pcStack_c);
  return;
}


