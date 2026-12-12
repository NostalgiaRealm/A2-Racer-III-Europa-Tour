
/* ==== TAnimate.vmt_094 @ 004530d4 ==== 
 * signature: undefined TAnimate.vmt_094(void)
 * body: 004530d4-004531ab
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TAnimate_vmt_094(int *param_1,int *param_2)

{
  int iVar1;
  HMODULE pHVar2;
  undefined4 uVar3;
  byte *pbStack_120;
  undefined1 uStack_11c;
  undefined4 uStack_118;
  undefined1 uStack_114;
  DWORD DStack_110;
  undefined1 uStack_10c;
  byte abStack_108 [256];
  
  FUN_00452e64();
  TWinControl_vmt_094(param_1,param_2);
  iVar1 = FUN_00452f00();
  if (iVar1 < 0x40047) {
    pHVar2 = FUN_004535ec((int)param_1);
    param_2[0xd] = (int)pHVar2;
  }
  FUN_0042a448(param_1,(int)param_2,"SysAnimate32");
  param_2[1] = param_2[1] | *(uint *)(&DAT_00473b40 + (uint)*(byte *)(param_1 + 0x7d) * 4) |
               *(uint *)(&DAT_00473b48 + (uint)*(byte *)((int)param_1 + 0x219) * 4) |
               *(uint *)(&DAT_00473b50 + (uint)*(byte *)((int)param_1 + 0x21a) * 4);
  param_2[9] = param_2[9] & 0xfffffffc;
  iVar1 = FUN_00452f00();
  if (iVar1 < 0x40047) {
    uVar3 = 2;
    FUN_00402dbc(*param_1,abStack_108);
    pbStack_120 = abStack_108;
    uStack_11c = 4;
    uStack_118 = *(undefined4 *)PTR_DAT_00473f08;
    uStack_114 = 0;
    DStack_110 = GetCurrentThreadId();
    uStack_10c = 0;
    FUN_004087f4((byte *)(param_2 + 0x13),(byte *)"%s.%.8X:%.8X",&pbStack_120,uVar3);
  }
  return;
}


