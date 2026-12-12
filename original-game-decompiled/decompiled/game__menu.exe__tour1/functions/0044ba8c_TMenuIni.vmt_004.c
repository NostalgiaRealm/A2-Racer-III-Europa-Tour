
/* ==== TMenuIni.vmt_004 @ 0044ba8c ==== 
 * signature: undefined TMenuIni.vmt_004(void)
 * body: 0044ba8c-0044baed
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TMenuIni_vmt_004(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  (**(code **)(*param_2 + 0xc))(param_2,"GENERAL","PREVIOUS",*(undefined4 *)(param_1 + 0xc));
  uVar3 = (**(code **)(*param_2 + 0xc))(param_2,"GENERAL","EXITCODE",*(undefined4 *)(param_1 + 8));
  piVar1 = (int *)(param_1 + 0x1c);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + 1;
  if (SCARRY4(iVar2,1)) {
    thunk_FUN_00402738(uVar3);
  }
  if (*(int *)(param_1 + 0x1c) == *(int *)(param_1 + 0x20)) {
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  (**(code **)(*param_2 + 0xc))(param_2,"MUSIC",&UNK_0044bb30,*(undefined4 *)(param_1 + 0x1c));
  return;
}


