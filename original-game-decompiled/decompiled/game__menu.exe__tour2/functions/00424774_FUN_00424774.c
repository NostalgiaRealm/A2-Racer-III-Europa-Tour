
/* ==== FUN_00424774 @ 00424774 ==== 
 * signature: undefined __register FUN_00424774(char * param_1)
 * body: 00424774-00424786
 */

void FUN_00424774(char *param_1)

{
  if (*param_1 == '\0') {
    *param_1 = '\x01';
    return;
  }
  if (*param_1 == '\x01') {
    *param_1 = '\0';
  }
  return;
}


