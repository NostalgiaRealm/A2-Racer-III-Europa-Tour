
/* ==== FUN_0043d380 @ 0043d380 ==== 
 * signature: undefined __stdcall FUN_0043d380(void)
 * body: 0043d380-0043d43b
 */

void FUN_0043d380(void)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 auStack_64 [6];
  undefined4 uStack_4c;
  int *piStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int *piStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int *piStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  pcStack_c = FUN_004805ff;
  local_10 = ExceptionList;
  local_8 = 0;
  piVar1 = DAT_004df654;
  ExceptionList = &local_10;
  if (DAT_004da500 != 0) {
    uStack_28 = 1;
    uStack_2c = 0x1b;
    piStack_30 = DAT_0050b4e4;
    uStack_34 = 0x43d3c0;
    ExceptionList = &local_10;
    (**(code **)(*DAT_0050b4e4 + 0x5c))();
    uStack_34 = DAT_00497568;
    uStack_38 = 0x13;
    piStack_3c = DAT_0050b4e4;
    uStack_40 = 0x43d3d4;
    (**(code **)(*DAT_0050b4e4 + 0x5c))();
    uStack_40 = DAT_0049756c;
    uStack_44 = 0x14;
    piStack_48 = DAT_0050b4e4;
    uStack_4c = 0x43d3e8;
    (**(code **)(*DAT_0050b4e4 + 0x5c))();
    piVar1 = DAT_004df654;
  }
  for (; piVar1 != (int *)0x0; piVar1 = (int *)FUN_0043e000((int)piVar1)) {
    puVar4 = auStack_64;
    puVar3 = (undefined4 *)register0x00000010;
    for (iVar2 = 0x10; puVar3 = puVar3 + 1, iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar4 = puVar4 + 1;
    }
    FUN_0043e360(piVar1);
    uStack_28 = 0x43d40f;
  }
  if (DAT_004da500 != 0) {
    uStack_28 = 0;
    uStack_2c = 0x1b;
    piStack_30 = DAT_0050b4e4;
    uStack_34 = 0x43d42b;
    (**(code **)(*DAT_0050b4e4 + 0x5c))();
  }
  ExceptionList = local_10;
  return;
}


