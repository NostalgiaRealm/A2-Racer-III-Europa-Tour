
/* ==== FUN_00441290 @ 00441290 ==== 
 * signature: undefined __cdecl FUN_00441290(float * param_1, int param_2)
 * body: 00441290-0044134d
 */

void __cdecl FUN_00441290(float *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  void *this;
  undefined4 *unaff_EDI;
  int iVar3;
  undefined1 local_c [12];
  
  iVar2 = DAT_004a7598 * 0x160;
  FUN_0044e180((int)(iVar2 + (int)DAT_004e5eb8));
  FUN_0044e230((int)(iVar2 + (int)DAT_004e5eb8));
  iVar3 = 6;
  *(undefined4 *)(iVar2 + 0x7c + (int)DAT_004e5eb8) = 0;
  FUN_00421810(6);
  puVar1 = (undefined4 *)
           FUN_00442400(local_c,param_1,*(int *)(param_2 + 4),0,*(int *)(param_2 + 0xc),
                        *(float *)(param_2 + 0x20),iVar3);
  FUN_0044df30((void *)((int)DAT_004e5eb8 + iVar2),*puVar1,puVar1[1],puVar1[2],unaff_EDI);
  this = (void *)(iVar2 + (int)DAT_004e5eb8);
  puVar1 = (undefined4 *)FUN_0044e1e0(DAT_004e5eb8,local_c,unaff_EDI);
  FUN_0044e1b0(this,*(undefined4 *)(param_2 + 0x10),*puVar1,puVar1[1],puVar1[2]);
  return;
}


