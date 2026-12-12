
/* ==== FUN_00462990 @ 00462990 ==== 
 * signature: uint __thiscall FUN_00462990(void * this, undefined4 param_1, uint param_2, uint param_3)
 * body: 00462990-00462a64
 */

uint __thiscall FUN_00462990(void *this,undefined4 param_1,uint param_2,uint param_3)

{
  bool bVar1;
  undefined3 extraout_var;
  
  if (*(int *)((int)this + 0x198) != 1) {
    FUN_00463cf0((byte *)s__s__d____error_description_is_no_0049b608);
  }
  if ((int)param_2 < 0x101) {
    if (param_2 == 0x100) goto LAB_00462a29;
    switch(param_2) {
    case 8:
      param_2 = 0x800;
      break;
    default:
      goto switchD_004629d1_caseD_9;
    case 0x10:
      param_2 = 0x400;
      break;
    case 0x18:
      param_2 = 0x200;
      break;
    case 0x20:
      param_2 = 0x100;
    }
  }
  else {
    if (((param_2 == 0x200) || (param_2 == 0x400)) || (param_2 == 0x800)) goto LAB_00462a29;
switchD_004629d1_caseD_9:
    FUN_00463cf0((byte *)s__s__d____unknown_render_bitdepth_0049b658);
    param_2 = param_3;
  }
LAB_00462a29:
  bVar1 = FUN_004626b0((int)this);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    if ((*(byte *)((int)this + 0xd0) & 0x80) != 0) {
      return *(uint *)((int)this + 0x168) & param_2;
    }
  }
  else if ((*(byte *)((int)this + 4) & 0x80) != 0) {
    return *(uint *)((int)this + 0x9c) & param_2;
  }
  return 0xffffffff;
}


