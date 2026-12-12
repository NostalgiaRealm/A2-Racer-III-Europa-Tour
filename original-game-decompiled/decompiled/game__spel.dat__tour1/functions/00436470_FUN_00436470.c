
/* ==== FUN_00436470 @ 00436470 ==== 
 * signature: undefined __cdecl FUN_00436470(int param_1, char * param_2)
 * body: 00436470-00436499
 */

void __cdecl FUN_00436470(int param_1,char *param_2)

{
  undefined4 uVar1;
  
  if (param_2 != (char *)0x0) {
    uVar1 = FUN_004534e0(&DAT_004da964,param_2);
    *(undefined4 *)(DAT_004e40e0 + 0x18 + param_1 * 0xc4) = uVar1;
  }
  return;
}


