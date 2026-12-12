
/* ==== TCustomMemo.vmt_094 @ 0042234c ==== 
 * signature: undefined __register TCustomMemo.vmt_094(int * param_1, int * param_2)
 * body: 0042234c-004223af
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomMemo_vmt_094(int *param_1,int *param_2)

{
  uint uVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  TCustomEdit_vmt_094(param_1,param_2);
  uVar1 = FUN_0040305c(param_1,extraout_EDX,extraout_ECX);
  param_2[1] = *(uint *)(&DAT_00474648 + (uint)*(byte *)(param_1 + 0x82) * 4 + (uVar1 & 0x7f) * 0xc)
               | param_2[1] & ~*(uint *)(&DAT_00474670 + (uint)*(byte *)((int)param_1 + 0x20a) * 4)
                 | 4 | *(uint *)(&DAT_00474660 + (uint)*(byte *)((int)param_1 + 0x209) * 4);
  return;
}


