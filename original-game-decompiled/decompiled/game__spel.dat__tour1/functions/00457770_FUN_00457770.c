
/* ==== FUN_00457770 @ 00457770 ==== 
 * signature: undefined4 __thiscall FUN_00457770(void * this, char * param_1)
 * body: 00457770-00457898
 */

uint __thiscall FUN_00457770(void *this,char *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  uVar2 = *(uint *)((int)this + 4);
  if (0 < (int)uVar2) {
    iVar3 = 0;
    do {
      if ((iVar3 < 0) || (*(int *)((int)this + 0xa8) <= iVar4)) {
        FUN_00463cf0((byte *)s__s__d____T_ARRAY__get_used___ill_004979e4);
      }
      if (*(char *)(*(int *)((int)this + 0xb4) + iVar4) != '\0') {
        if (*(int *)((int)this + 0xb0) == 0) {
          FUN_00463cf0((byte *)s__s__d____T_ARRAY______s__d__of_t_00499a00);
        }
        if ((iVar3 < 0) || (*(int *)((int)this + 0xa8) <= iVar4)) {
          FUN_00463cf0((byte *)s__s__d____out_of_boundaries__s__d_004999c0);
        }
        if (*(char *)(*(int *)((int)this + 0xb4) + iVar4) == '\0') {
          FUN_00463cf0((byte *)s__s__d____array_element_not_regis_00499990);
        }
        iVar1 = __strcmpi(param_1,(char *)(*(int *)((int)this + 0xa4) + iVar3));
        if (iVar1 == 0) {
          return 1;
        }
      }
      uVar2 = *(uint *)((int)this + 4);
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + 0x19;
    } while (iVar4 < (int)uVar2);
  }
  return uVar2 & 0xffffff00;
}


