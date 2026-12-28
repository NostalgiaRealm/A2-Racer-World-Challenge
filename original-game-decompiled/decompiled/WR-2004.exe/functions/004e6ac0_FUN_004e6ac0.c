
/* ==== FUN_004e6ac0 @ 004e6ac0 ==== 
 * signature: undefined FUN_004e6ac0(void)
 * body: 004e6ac0-004e6bc0
 */

void __thiscall FUN_004e6ac0(int *param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  
  iVar3 = param_1[0x25];
  if ((iVar3 != 0) && (iVar5 = 0, *(short *)(iVar3 + 0xc) != 0)) {
    do {
      iVar2 = __strcmpi((char *)(*(int *)(*(int *)(*(int *)(iVar3 + 8) + iVar5 * 4) + 8) + 6),
                        (char *)(*param_3 + 6));
      if (iVar2 == 0) {
        if (-1 < iVar5) {
          param_3 = (int *)(*(int *)(*(int *)(iVar3 + 8) + iVar5 * 4) + 0xc);
        }
        break;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)(uint)*(ushort *)(iVar3 + 0xc));
  }
  if (((param_1[0x29] == 0) || (param_1[0x29] == 1)) && ((char)param_1[0x22] != '\0')) {
    cVar4 = '\x01';
  }
  else {
    cVar4 = '\0';
  }
  cVar1 = FUN_0049eb50(cVar4,param_3);
  if (cVar1 == '\0') {
    iVar3 = __strcmpi((char *)(*param_3 + 6),s_RESET_00638a90);
    if (iVar3 == 0) {
      param_1[0x30] = 0;
      (**(code **)(*(int *)param_1[0x1b] + 0x60))(0,1);
    }
  }
  else if ((bool)(char)param_1[0x22] != (cVar4 == '\0')) {
    *(bool *)(param_1 + 0x22) = cVar4 == '\0';
    (**(code **)(*param_1 + 0x44))();
    FUN_0049de20(param_2,param_3);
    return;
  }
  FUN_0049de20(param_2,param_3);
  return;
}


