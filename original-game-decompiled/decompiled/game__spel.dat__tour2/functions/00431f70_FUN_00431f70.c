
/* ==== FUN_00431f70 @ 00431f70 ==== 
 * signature: byte __cdecl FUN_00431f70(undefined4 param_1, int param_2, uint param_3, int * param_4, uint * param_5)
 * body: 00431f70-00432045
 */

byte __cdecl FUN_00431f70(undefined4 param_1,int param_2,uint param_3,int *param_4,uint *param_5)

{
  uint *unaff_EDI;
  byte bVar1;
  byte unaff_retaddr;
  int local_8;
  uint local_4;
  
  local_8 = 0;
  local_4 = 0;
  if (DAT_004d91b8 == 0) {
    FUN_00463cf0((byte *)s__handle_input_module__input_modu_00492bb0);
  }
  if (DAT_004d91a8 != 3) {
    FUN_00463cf0((byte *)s__handle_input_module__trying_to_r_00492bf8);
  }
  FUN_0046e380(1,param_2,param_3,&local_8,&local_4,(int *)&stack0x00000000,unaff_EDI);
  if (param_2 < local_8) {
    local_8 = param_2;
  }
  if (local_8 < 0) {
    local_8 = 0;
  }
  if ((int)param_3 < (int)local_4) {
    local_4 = param_3;
  }
  if ((int)local_4 < 0) {
    local_4 = 0;
  }
  *param_4 = local_8;
  *param_5 = local_4;
  bVar1 = (unaff_retaddr & 4) != 0;
  if ((unaff_retaddr & 8) != 0) {
    bVar1 = bVar1 | 2;
  }
  if ((unaff_retaddr & 1) != 0) {
    bVar1 = bVar1 | 4;
  }
  if ((unaff_retaddr & 2) != 0) {
    bVar1 = bVar1 | 8;
  }
  if ((unaff_retaddr & 0x10) != 0) {
    bVar1 = bVar1 | 0x10;
  }
  if ((unaff_retaddr & 0x20) != 0) {
    bVar1 = bVar1 | 0x20;
  }
  if ((unaff_retaddr & 0x40) != 0) {
    bVar1 = bVar1 | 0x40;
  }
  if ((unaff_retaddr & 0x80) != 0) {
    bVar1 = bVar1 | 0x80;
  }
  return bVar1;
}


