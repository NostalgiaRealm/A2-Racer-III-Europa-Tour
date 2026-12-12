
/* ==== TComponent.vmt_020 @ 00414138 ==== 
 * signature: undefined __register TComponent.vmt_020(int param_1, int param_2, char * param_3, char * param_4)
 * body: 00414138-004141da
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TComponent_vmt_020(int param_1,int param_2,char *param_3,char *param_4)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffcc;
  char **ppcVar4;
  code *pcStack_2c;
  code *pcStack_28;
  undefined1 *puStack_24;
  byte *local_14;
  char *local_10;
  undefined1 local_c;
  char *local_8;
  
  puStack_24 = &stack0xfffffffc;
  local_14 = (byte *)0x0;
  pcStack_28 = thunk_FUN_004034e0;
  pcStack_2c = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_2c;
  puVar1 = &stack0xfffffffc;
  local_8 = param_3;
  if (param_2 != 0) {
    iVar2 = FUN_00407978(param_3,param_4);
    puVar1 = puStack_24;
    if (iVar2 != 0) {
      iVar2 = FUN_00414204(param_1,param_4);
      puVar1 = puStack_24;
      if (iVar2 != 0) {
        local_10 = param_4;
        local_c = 0xb;
        ppcVar4 = &local_10;
        in_stack_ffffffcc = 0;
        FUN_00405104((undefined4 *)PTR_PTR_00474f30,(int *)&local_14);
        uVar3 = FUN_0040abec((int)&DAT_0040da38,'\x01',local_14,in_stack_ffffffcc,ppcVar4);
        FUN_00403518(uVar3);
        puVar1 = puStack_24;
      }
    }
  }
  puStack_24 = puVar1;
  if (((*(byte *)(param_1 + 0x20) & 0x10) != 0) && (*(int *)(param_1 + 4) != 0)) {
    (**(code **)(**(int **)(param_1 + 4) + 0x20))(*(int **)(param_1 + 4),param_2,local_8,param_4);
  }
  *in_FS_OFFSET = in_stack_ffffffcc;
  pcStack_2c = FUN_004141e2;
  FUN_00403a3c((int *)&local_14);
  return;
}


