
/* ==== FUN_004099b8 @ 004099b8 ==== 
 * signature: undefined __register FUN_004099b8(int * param_1, byte * param_2, undefined1 * param_3)
 * body: 004099b8-00409a0c
 */

void FUN_004099b8(int *param_1,byte *param_2,undefined1 *param_3)

{
  undefined4 local_104 [64];
  
  if (param_2 == (byte *)0x0) {
    FUN_00409284(&DAT_00409a10,0,param_3,&stack0xfffffffc);
  }
  else {
    FUN_00409284(param_2,param_2,param_3,&stack0xfffffffc);
  }
  FUN_00403b10(param_1,local_104,0);
  return;
}


