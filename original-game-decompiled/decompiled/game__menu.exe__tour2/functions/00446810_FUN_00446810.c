
/* ==== FUN_00446810 @ 00446810 ==== 
 * signature: undefined __register FUN_00446810(uint * param_1, byte param_2, ushort param_3, undefined4 * param_4, int param_5, int param_6, int param_7)
 * body: 00446810-004468af
 */

void FUN_00446810(uint *param_1,byte param_2,ushort param_3,undefined4 *param_4,int param_5,
                 int param_6,int param_7)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  
  pcStack_1c = (code *)0x446831;
  piVar1 = (int *)FUN_00446280(param_1,param_2,param_3);
  pcStack_20 = thunk_FUN_004034d0;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  piVar1[0x51] = param_7;
  pcStack_1c = (code *)&stack0xfffffffc;
  FUN_00403a80(piVar1 + 0x87,param_4);
  if (-1 < param_6) {
    TControl_set_Left(piVar1,param_6);
  }
  if (-1 < param_5) {
    TControl_set_Top(piVar1,param_5);
  }
  if ((param_5 < 0) && (param_6 < 0)) {
    TForm_set_Position((int)piVar1,'\x04');
  }
  (**(code **)(*piVar1 + 0xcc))();
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_004468b7;
  pcStack_20 = (code *)0x4468af;
  FUN_00402e70(piVar1);
  return;
}


