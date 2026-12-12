
/* ==== TfrmControlsMenu.FormKeyDown @ 004595c0 ==== 
 * signature: undefined TfrmControlsMenu.FormKeyDown(void)
 * body: 004595c0-004595f8;0045974a-0045979f
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmControlsMenu_FormKeyDown(int *param_1,undefined4 param_2,ushort *param_3)

{
  char *pcVar1;
  char cVar2;
  char cVar3;
  uint uVar4;
  
  if ((char)param_1[0x19f] == '\x01') {
    cVar2 = *(char *)((int)param_1 + 0x67d);
    uVar4 = CONCAT31((int3)((uint)param_1 >> 8),cVar2);
    switch(*param_3) {
    case 0xd:
      FUN_004597a4(param_1,'\x02');
      break;
    case 0x1b:
      cVar3 = func_0x00458d68(param_1);
      if (cVar3 == '\0') {
        FUN_0044f148(*(uint **)(PTR_DAT_00474f60 + 0xf0),*PTR_DAT_00475070,1);
      }
      else {
        FUN_004597a4(param_1,'\0');
        (**(code **)(*(int *)param_1[0xb3] + 0x60))((int *)param_1[0xb3],1);
      }
      break;
    case 0x25:
      if (cVar2 == '\x04') {
        *(undefined1 *)((int)param_1 + 0x67d) = 0;
      }
      else if (cVar2 == '\x05') {
        *(undefined1 *)((int)param_1 + 0x67d) = 1;
      }
      else if (cVar2 == '\x06') {
        *(undefined1 *)((int)param_1 + 0x67d) = 2;
      }
      break;
    case 0x26:
      if (cVar2 != '\0') {
        pcVar1 = (char *)((int)param_1 + 0x67d);
        cVar3 = *pcVar1;
        *pcVar1 = *pcVar1 + -1;
        if (SBORROW1(cVar3,'\x01')) {
          thunk_FUN_00402738(uVar4);
        }
        if (6 < (uint)(int)*(char *)((int)param_1 + 0x67d)) {
          thunk_FUN_00402738((int)*(char *)((int)param_1 + 0x67d));
        }
      }
      break;
    case 0x27:
      if (cVar2 == '\0') {
        *(undefined1 *)((int)param_1 + 0x67d) = 4;
      }
      else if (cVar2 == '\x01') {
        *(undefined1 *)((int)param_1 + 0x67d) = 5;
      }
      else if (cVar2 == '\x02') {
        *(undefined1 *)((int)param_1 + 0x67d) = 6;
      }
      else if (cVar2 == '\x03') {
        *(undefined1 *)((int)param_1 + 0x67d) = 6;
      }
      break;
    case 0x28:
      if (cVar2 != '\x06') {
        pcVar1 = (char *)((int)param_1 + 0x67d);
        cVar3 = *pcVar1;
        *pcVar1 = *pcVar1 + '\x01';
        if (SCARRY1(cVar3,'\x01')) {
          thunk_FUN_00402738(uVar4);
        }
        if (6 < (uint)(int)*(char *)((int)param_1 + 0x67d)) {
          thunk_FUN_00402738((int)*(char *)((int)param_1 + 0x67d));
        }
      }
    }
    if (cVar2 != *(char *)((int)param_1 + 0x67d)) {
      FUN_00451e4c((int *)param_1[0xc3]);
    }
  }
  else if ((char)param_1[0x19f] == '\x02') {
    if (*param_3 == 0x1b) {
      FUN_004597a4(param_1,'\x01');
    }
    else {
      param_1[*(byte *)((int)param_1 + 0x67d) + 0x198] = (uint)*param_3;
      (**(code **)(*(int *)param_1[0xc3] + 0x78))();
      FUN_004597a4(param_1,'\x01');
    }
  }
  return;
}


