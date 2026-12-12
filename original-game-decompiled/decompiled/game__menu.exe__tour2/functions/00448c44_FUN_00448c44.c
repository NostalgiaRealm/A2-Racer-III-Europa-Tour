
/* ==== FUN_00448c44 @ 00448c44 ==== 
 * signature: undefined4 __register FUN_00448c44(char * param_1)
 * body: 00448c44-00448c57
 */

undefined4 FUN_00448c44(char *param_1)

{
  if ((param_1 != (char *)0x0) && (*param_1 == '\\')) {
    return 0;
  }
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}


