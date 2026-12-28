
/* ==== FUN_004e9b70 @ 004e9b70 ==== 
 * signature: undefined FUN_004e9b70(void)
 * body: 004e9b70-004e9c1a
 */

void __thiscall FUN_004e9b70(int *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = param_1[0x25];
  if ((iVar1 != 0) && (iVar4 = 0, *(short *)(iVar1 + 0xc) != 0)) {
    do {
      iVar3 = __strcmpi((char *)(*(int *)(*(int *)(*(int *)(iVar1 + 8) + iVar4 * 4) + 8) + 6),
                        (char *)(*param_3 + 6));
      if (iVar3 == 0) {
        if (-1 < iVar4) {
          param_3 = (int *)(*(int *)(*(int *)(iVar1 + 8) + iVar4 * 4) + 0xc);
        }
        break;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)(uint)*(ushort *)(iVar1 + 0xc));
  }
  cVar2 = FUN_004a0e90((char)param_1[0x22],param_3);
  if ((cVar2 != '\0') && (cVar2 = (char)param_1[0x22], (bool)cVar2 != (cVar2 == '\0'))) {
    *(bool *)(param_1 + 0x22) = cVar2 == '\0';
    (**(code **)(*param_1 + 0x44))();
  }
  FUN_004a03d0(param_2,param_3);
  return;
}


