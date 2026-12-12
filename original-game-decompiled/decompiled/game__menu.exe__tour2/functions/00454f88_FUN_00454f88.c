
/* ==== FUN_00454f88 @ 00454f88 ==== 
 * signature: undefined FUN_00454f88(void)
 * body: 00454f88-0045506d
 */

void FUN_00454f88(int *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  byte bVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  byte bVar7;
  int aiStack_1c [4];
  
  bVar7 = 0;
  iVar5 = 0;
  bVar3 = 0;
  do {
    if ((char)param_1[(uint)bVar3 * 4 + 0x7c] != '\0') {
      if ((iVar5 <= param_2) && (param_2 <= param_1[0xa7] + iVar5)) {
        if ((char)param_1[0xbf] == '\0') {
          cVar1 = *(char *)((int)param_1 + (uint)bVar3 * 0x10 + 0x1f1);
        }
        else {
          cVar1 = *(char *)((int)param_1 + (uint)bVar3 * 0x10 + 499);
        }
        if (cVar1 == '\0') {
          return;
        }
        goto LAB_00454ff6;
      }
      iVar5 = iVar5 + param_1[0xa7] + -1;
    }
    bVar3 = bVar3 + 1;
    if (bVar3 == 9) {
LAB_00454ff6:
      *(byte *)((int)param_1 + 0x28a) = bVar3;
      if (bVar3 != *(byte *)(param_1 + 0xb0)) {
        *(byte *)(param_1 + 0xb0) = bVar3;
        (**(code **)(*param_1 + 0xb8))();
      }
      FUN_0040e738(iVar5,0,param_1[0xa7] + iVar5,aiStack_1c,param_1[0xf]);
      piVar4 = aiStack_1c;
      piVar6 = param_1 + 0xa3;
      for (iVar2 = 4; iVar2 != 0; iVar2 = iVar2 + -1) {
        *piVar6 = *piVar4;
        piVar4 = piVar4 + (uint)bVar7 * -2 + 1;
        piVar6 = piVar6 + (uint)bVar7 * -2 + 1;
      }
      *(undefined1 *)(param_1 + 0xa2) = 1;
      *(undefined1 *)((int)param_1 + 0x289) = 1;
      FUN_004549f0(param_1,bVar3,iVar5);
      FUN_00427744(param_1,'\x01');
      return;
    }
  } while( true );
}


