
/* ==== TFont.set_Name @ 00416a48 ==== 
 * signature: undefined TFont.set_Name(void)
 * body: 00416a48-00416aa1
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TFont_set_Name(int *param_1,undefined4 *param_2)

{
  byte abStack_134 [11];
  byte abStack_129 [33];
  byte abStack_108 [256];
  
  if (param_2 != (undefined4 *)0x0) {
    FUN_004167c4((int)param_1,(undefined4 *)abStack_134);
    FUN_00402b88((undefined4 *)abStack_129,0x20,0);
    FUN_00403c84(abStack_108,param_2,0xff);
    FUN_00402a64(abStack_129,abStack_108,0x1f);
    FUN_004167dc(param_1,abStack_134);
  }
  return;
}


