
/* ==== FUN_004780e5 @ 004780e5 ==== 
 * signature: float10 __stdcall FUN_004780e5(void)
 * body: 004780e5-00478116
 */

float10 FUN_004780e5(void)

{
  int iVar1;
  float10 in_ST0;
  float10 fVar2;
  float10 in_ST1;
  double local_78 [2];
  undefined4 uStack_64;
  
  uStack_64 = 0x4780f5;
  iVar1 = FUN_00478117(SUB84((double)in_ST1,0),(int)((ulonglong)(double)in_ST1 >> 0x20),
                       (double)in_ST0,local_78);
  if (iVar1 != 0) {
    fVar2 = (float10)FUN_00476609();
    return fVar2;
  }
  return (float10)local_78[0];
}


