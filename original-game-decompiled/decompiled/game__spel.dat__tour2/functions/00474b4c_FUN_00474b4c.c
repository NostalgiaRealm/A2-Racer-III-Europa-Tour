
/* ==== FUN_00474b4c @ 00474b4c ==== 
 * signature: int * __cdecl FUN_00474b4c(int * param_1, uint * param_2)
 * body: 00474b4c-00474c6b
 */

int * __cdecl FUN_00474b4c(int *param_1,uint *param_2)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  
  if (param_1 == (int *)0x0) {
    piVar1 = _malloc((size_t)param_2);
  }
  else {
    if (param_2 == (uint *)0x0) {
      FUN_00473bdc(param_1);
    }
    else {
      do {
        if (param_2 < (uint *)0xffffffe1) {
          puVar2 = (uint *)FUN_0047842d((int)param_1);
          if (puVar2 == (uint *)0x0) {
            if (param_2 == (uint *)0x0) {
              param_2 = (uint *)0x1;
            }
            param_2 = (uint *)((int)param_2 + 0xfU & 0xfffffff0);
            piVar1 = HeapReAlloc(DAT_0051c1bc,0,param_1,(SIZE_T)param_2);
          }
          else {
            if (param_2 <= DAT_0049ff94) {
              iVar3 = FUN_00478c38(puVar2,(int)param_1,(int)param_2);
              piVar1 = param_1;
              if (iVar3 == 0) {
                piVar1 = FUN_00478783(param_2);
                if (piVar1 == (int *)0x0) goto LAB_00474be5;
                puVar4 = (uint *)(param_1[-1] - 1U);
                if (param_2 <= (uint *)(param_1[-1] - 1U)) {
                  puVar4 = param_2;
                }
                FUN_00474080(piVar1,param_1,(uint)puVar4);
                FUN_00478458(puVar2,(uint)param_1);
              }
              if (piVar1 != (int *)0x0) {
                return piVar1;
              }
            }
LAB_00474be5:
            if (param_2 == (uint *)0x0) {
              param_2 = (uint *)0x1;
            }
            param_2 = (uint *)((int)param_2 + 0xfU & 0xfffffff0);
            piVar1 = HeapAlloc(DAT_0051c1bc,0,(SIZE_T)param_2);
            if (piVar1 == (int *)0x0) goto LAB_00474c48;
            puVar4 = (uint *)(param_1[-1] - 1U);
            if (param_2 <= (uint *)(param_1[-1] - 1U)) {
              puVar4 = param_2;
            }
            FUN_00474080(piVar1,param_1,(uint)puVar4);
            FUN_00478458(puVar2,(uint)param_1);
          }
          if (piVar1 != (int *)0x0) {
            return piVar1;
          }
        }
LAB_00474c48:
        if (DAT_0051bbe4 == 0) {
          return (int *)0x0;
        }
        iVar3 = FUN_00478398(param_2);
      } while (iVar3 != 0);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}


