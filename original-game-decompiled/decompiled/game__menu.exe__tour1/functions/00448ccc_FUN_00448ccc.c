
/* ==== FUN_00448ccc @ 00448ccc ==== 
 * signature: undefined4 __register FUN_00448ccc(char * param_1)
 * body: 00448ccc-00448cdf
 */

undefined4 FUN_00448ccc(char *param_1)

{
  if ((param_1 != (char *)0x0) && (*param_1 == '\\')) {
    return 0;
  }
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}


