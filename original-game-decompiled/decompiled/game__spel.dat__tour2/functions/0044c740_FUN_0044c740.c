
/* ==== FUN_0044c740 @ 0044c740 ==== 
 * signature: undefined __thiscall FUN_0044c740(void * this, LPCSTR param_1, int param_2)
 * body: 0044c740-0044c8be
 */

void __thiscall FUN_0044c740(void *this,LPCSTR param_1,int param_2)

{
  FILE *pFVar1;
  int iVar2;
  int iStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  float fStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  float fStack_24;
  float fStack_20;
  char acStack_1c [28];
  
  pFVar1 = (FILE *)FUN_0046d080(param_1);
  if (pFVar1 == (FILE *)0x0) {
    FUN_00463cf0((byte *)s__s__d____File_open_failed_for_fi_00497f30);
  }
  FUN_004730f3((char *)&param_2,4,1,(int *)pFVar1);
  iVar2 = 0;
  if (0 < param_2) {
    do {
      FUN_004730f3((char *)&iStack_40,4,1,(int *)pFVar1);
      FUN_004730f3((char *)&uStack_38,4,1,(int *)pFVar1);
      FUN_004730f3((char *)&fStack_34,4,1,(int *)pFVar1);
      FUN_004730f3((char *)&uStack_30,4,1,(int *)pFVar1);
      FUN_004730f3((char *)&uStack_2c,4,1,(int *)pFVar1);
      FUN_004730f3((char *)&uStack_28,4,1,(int *)pFVar1);
      FUN_004730f3((char *)&fStack_24,4,1,(int *)pFVar1);
      FUN_004730f3((char *)&fStack_20,4,1,(int *)pFVar1);
      FUN_004730f3(acStack_1c,1,0x20,(int *)pFVar1);
      FUN_004730f3((char *)&uStack_3c,4,1,(int *)pFVar1);
      FUN_00437f80(uStack_38,acStack_1c,param_1,uStack_28,fStack_24,fStack_20,fStack_34,uStack_30,
                   uStack_2c,uStack_3c,iStack_40,*(int *)((int)this + 0x9a));
      FUN_00463b40((byte *)s_Currently_loaded_objects___d_of___0049848c);
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_2);
  }
  FUN_0046d1f0(pFVar1);
  return;
}


