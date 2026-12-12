
/* ==== TImage.vmt_038 @ 00445ed0 ==== 
 * signature: undefined TImage.vmt_038(void)
 * body: 00445ed0-00445f35
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined4 TImage_vmt_038(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((*(byte *)(param_1 + 0x20) & 0x10) != 0) {
    iVar1 = FUN_00419eb8(*(int *)(param_1 + 0x118));
    if (iVar1 < 1) {
      return 1;
    }
    iVar1 = FUN_00419ed0(*(int *)(param_1 + 0x118));
    if (iVar1 < 1) {
      return 1;
    }
  }
  if ((*(char *)(param_1 + 0x4b) == '\0') || ((byte)(*(char *)(param_1 + 0x4b) - 3U) < 2)) {
    uVar2 = FUN_00419eb8(*(int *)(param_1 + 0x118));
    *param_2 = uVar2;
  }
  if (*(byte *)(param_1 + 0x4b) < 3) {
    uVar2 = FUN_00419ed0(*(int *)(param_1 + 0x118));
    *param_3 = uVar2;
  }
  return 1;
}


