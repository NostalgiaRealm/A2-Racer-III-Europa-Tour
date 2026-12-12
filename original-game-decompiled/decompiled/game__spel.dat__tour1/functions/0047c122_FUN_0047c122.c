
/* ==== FUN_0047c122 @ 0047c122 ==== 
 * signature: bool __cdecl FUN_0047c122(int * param_1)
 * body: 0047c122-0047c2cd
 */

bool __cdecl FUN_0047c122(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  if (DAT_004a0474 != 0) {
    uVar5 = param_1[5];
    if ((uVar5 != DAT_004a0508) || (uVar5 != DAT_004a0518)) {
      if (DAT_0051bd40 == 0) {
        FUN_0047c2ce(1,1,uVar5,4,1,0,0,2,0,0,0);
        FUN_0047c2ce(0,1,param_1[5],10,5,0,0,2,0,0,0);
      }
      else {
        if (DAT_0051bde0 != 0) {
          uVar6 = (uint)DAT_0051bde6;
          uVar3 = 0;
          uVar4 = 0;
        }
        else {
          uVar3 = (uint)DAT_0051bde4;
          uVar6 = 0;
          uVar4 = (uint)DAT_0051bde6;
        }
        FUN_0047c2ce(1,(uint)(DAT_0051bde0 == 0),uVar5,(uint)DAT_0051bde2,uVar4,uVar3,uVar6,
                     (uint)DAT_0051bde8,(uint)DAT_0051bdea,(uint)DAT_0051bdec,(uint)DAT_0051bdee);
        if (DAT_0051bd8c != 0) {
          uVar6 = (uint)DAT_0051bd92;
          uVar3 = 0;
          uVar4 = 0;
          uVar5 = param_1[5];
        }
        else {
          uVar3 = (uint)DAT_0051bd90;
          uVar6 = 0;
          uVar4 = (uint)DAT_0051bd92;
          uVar5 = param_1[5];
        }
        FUN_0047c2ce(0,(uint)(DAT_0051bd8c == 0),uVar5,(uint)DAT_0051bd8e,uVar4,uVar3,uVar6,
                     (uint)DAT_0051bd94,(uint)DAT_0051bd96,(uint)DAT_0051bd98,(uint)DAT_0051bd9a);
      }
    }
    iVar1 = param_1[7];
    if (DAT_004a050c < DAT_004a051c) {
      if ((DAT_004a050c <= iVar1) && (iVar1 <= DAT_004a051c)) {
        if ((DAT_004a050c < iVar1) && (iVar1 < DAT_004a051c)) {
          return true;
        }
LAB_0047c29a:
        iVar2 = ((param_1[2] * 0x3c + param_1[1]) * 0x3c + *param_1) * 1000;
        if (iVar1 == DAT_004a050c) {
          return DAT_004a0510 <= iVar2;
        }
        return iVar2 < DAT_004a0520;
      }
    }
    else {
      if (iVar1 < DAT_004a051c) {
        return true;
      }
      if (DAT_004a050c < iVar1) {
        return true;
      }
      if ((iVar1 <= DAT_004a051c) || (DAT_004a050c <= iVar1)) goto LAB_0047c29a;
    }
  }
  return false;
}


