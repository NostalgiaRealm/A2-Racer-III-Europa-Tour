
/* ==== FUN_004536bc @ 004536bc ==== 
 * signature: undefined __register FUN_004536bc(int * param_1)
 * body: 004536bc-004536e8
 */

void FUN_004536bc(int *param_1)

{
  if ((*(byte *)(param_1 + 8) & 1) == 0) {
    FUN_00453e34(param_1,'\x01');
    if ((char)param_1[0x7b] != '\0') {
      *(undefined1 *)(param_1 + 0x7b) = 0;
      TAnimate_set_Active(param_1,'\x01');
    }
  }
  return;
}


