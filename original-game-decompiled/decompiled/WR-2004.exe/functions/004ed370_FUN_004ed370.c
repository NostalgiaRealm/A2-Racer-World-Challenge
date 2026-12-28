
/* ==== FUN_004ed370 @ 004ed370 ==== 
 * signature: undefined FUN_004ed370(void)
 * body: 004ed370-004ed4a5
 */

void __thiscall FUN_004ed370(int *param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = param_1[0x25];
  piVar3 = param_3;
  if ((iVar4 != 0) && (iVar5 = 0, *(short *)(iVar4 + 0xc) != 0)) {
    do {
      iVar2 = __strcmpi((char *)(*(int *)(*(int *)(*(int *)(iVar4 + 8) + iVar5 * 4) + 8) + 6),
                        (char *)(*param_3 + 6));
      if (iVar2 == 0) {
        if (-1 < iVar5) {
          piVar3 = (int *)(*(int *)(*(int *)(iVar4 + 8) + iVar5 * 4) + 0xc);
        }
        break;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)(uint)*(ushort *)(iVar4 + 0xc));
  }
  param_3 = (int *)CONCAT31(param_3._1_3_,(char)param_1[0x22]);
  cVar1 = FUN_0049eb50(param_3,piVar3);
  if (cVar1 != '\0') {
    iVar4 = 0;
    param_3 = (int *)CONCAT31(param_3._1_3_,(char)param_1[0x22] == '\0');
    if ((short)param_1[0x28] != 0) {
      do {
        if (*(int *)(param_1[0x27] + iVar4 * 4) != 0) {
          FUN_004c9710(param_3);
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < (int)(uint)*(ushort *)(param_1 + 0x28));
    }
  }
  iVar4 = param_1[0x25];
  if ((iVar4 != 0) && (iVar5 = FUN_004ec270(piVar3), -1 < iVar5)) {
    piVar3 = (int *)(*(int *)(*(int *)(iVar4 + 8) + iVar5 * 4) + 0xc);
  }
  param_3 = (int *)CONCAT31(param_3._1_3_,(char)param_1[0x22]);
  cVar1 = FUN_0049eb50(param_3,piVar3);
  if ((cVar1 != '\0') && (cVar1 = (char)param_1[0x22], (bool)cVar1 != (cVar1 == '\0'))) {
    *(bool *)(param_1 + 0x22) = cVar1 == '\0';
    (**(code **)(*param_1 + 0x44))();
  }
  FUN_0049de20(param_2,piVar3);
  return;
}


