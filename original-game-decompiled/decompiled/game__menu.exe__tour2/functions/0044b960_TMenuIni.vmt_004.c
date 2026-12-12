
/* ==== TMenuIni.vmt_004 @ 0044b960 ==== 
 * signature: undefined TMenuIni.vmt_004(void)
 * body: 0044b960-0044b9b9
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TMenuIni_vmt_004(int param_1,int *param_2)

{
  (**(code **)(*param_2 + 0xc))(param_2,"GENERAL","PREVIOUS",*(undefined4 *)(param_1 + 0xc));
  (**(code **)(*param_2 + 0xc))(param_2,"GENERAL","EXITCODE",*(undefined4 *)(param_1 + 8));
  *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
  if (*(int *)(param_1 + 0x1c) == *(int *)(param_1 + 0x20)) {
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  (**(code **)(*param_2 + 0xc))(param_2,"MUSIC",&UNK_0044b9fc,*(undefined4 *)(param_1 + 0x1c));
  return;
}


