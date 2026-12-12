
/* ==== TDataModule.vmt_014 @ 00441768 ==== 
 * signature: undefined TDataModule.vmt_014(void)
 * body: 00441768-0044177b
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDataModule_vmt_014(int *param_1,int *param_2)

{
  uint uVar1;
  
  uVar1 = CONCAT31((int3)((uint)PTR_DAT_00473fe8 >> 8),*PTR_DAT_00473fe8) ^ 1;
  *(char *)(param_1 + 0x11) = (char)uVar1;
  TComponent_vmt_014(param_1,param_2,uVar1);
  return;
}


