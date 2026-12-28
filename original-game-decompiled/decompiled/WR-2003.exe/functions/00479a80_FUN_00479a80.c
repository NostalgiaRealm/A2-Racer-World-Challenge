
/* ==== FUN_00479a80 @ 00479a80 ==== 
 * signature: undefined FUN_00479a80(void)
 * body: 00479a80-00479b2e
 */

undefined4 FUN_00479a80(undefined4 param_1,int param_2,char *param_3,int param_4)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  
  if (param_2 == 0) {
    FUN_00477f50(param_4);
    return param_1;
  }
  uVar4 = 0xffffffff;
  pcVar6 = param_3;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  iVar7 = 0;
  if (*(short *)(param_2 + 8) != 0) {
    do {
      iVar5 = **(int **)(*(int *)(param_2 + 4) + iVar7 * 4) + 6;
      iVar3 = FUN_0055a250(iVar5,0x3d);
      iVar3 = FUN_0047c8f0(iVar5,iVar3 - iVar5,param_3,~uVar4 - 1,0);
      if (iVar3 == 0) {
        piVar2 = *(int **)(*(int *)(param_2 + 4) + iVar7 * 4);
        if (piVar2 != (int *)0x0) {
          param_4 = FUN_0055a250(*piVar2 + 6,0x3d);
          param_4 = param_4 + 1;
        }
        break;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < (int)(uint)*(ushort *)(param_2 + 8));
  }
  FUN_00477f50(param_4);
  return param_1;
}


