
/* ==== TAnimate.vmt_038 @ 0045414c ==== 
 * signature: undefined TAnimate.vmt_038(void)
 * body: 0045414c-00454171
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

bool TAnimate_vmt_038(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  bool bVar1;
  
  bVar1 = *(char *)(param_1 + 0x204) != '\0';
  if (bVar1) {
    *param_2 = *(undefined4 *)(param_1 + 0x200);
    *param_3 = *(undefined4 *)(param_1 + 0x1fc);
  }
  return bVar1;
}


