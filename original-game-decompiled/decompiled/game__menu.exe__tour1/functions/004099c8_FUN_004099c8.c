
/* ==== FUN_004099c8 @ 004099c8 ==== 
 * signature: undefined __register FUN_004099c8(int * param_1, byte * param_2, undefined1 * param_3)
 * body: 004099c8-00409a1c
 */

void FUN_004099c8(int *param_1,byte *param_2,undefined1 *param_3)

{
  undefined4 local_104 [64];
  
  if (param_2 == (byte *)0x0) {
    FUN_00409294(&DAT_00409a20,0,param_3,&stack0xfffffffc);
  }
  else {
    FUN_00409294(param_2,param_2,param_3,&stack0xfffffffc);
  }
  FUN_00403b20(param_1,local_104,0);
  return;
}


