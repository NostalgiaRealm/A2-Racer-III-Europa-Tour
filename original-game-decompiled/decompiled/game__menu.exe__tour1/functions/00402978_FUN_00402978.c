
/* ==== FUN_00402978 @ 00402978 ==== 
 * signature: undefined __register FUN_00402978(void)
 * body: 00402978-0040298e
 */

void FUN_00402978(void)

{
  float10 in_ST0;
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = ROUND((float10)1.4426950408889634 * in_ST0);
  fVar2 = (float10)f2xm1((float10)1.4426950408889634 * in_ST0 - fVar1);
  fscale((float10)1 + fVar2,fVar1);
  return;
}


