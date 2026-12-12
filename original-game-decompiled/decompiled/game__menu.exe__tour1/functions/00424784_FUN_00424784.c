
/* ==== FUN_00424784 @ 00424784 ==== 
 * signature: undefined __register FUN_00424784(char * param_1)
 * body: 00424784-00424796
 */

void FUN_00424784(char *param_1)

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


