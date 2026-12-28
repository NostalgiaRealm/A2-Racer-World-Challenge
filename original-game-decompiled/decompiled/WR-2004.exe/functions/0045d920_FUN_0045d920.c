
/* ==== FUN_0045d920 @ 0045d920 ==== 
 * signature: undefined FUN_0045d920(void)
 * body: 0045d920-0045da00
 */

float10 __thiscall FUN_0045d920(int param_1,int *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *(int *)(param_1 + 0xc);
  iVar4 = 0;
  if (iVar3 != 0) {
    if (iVar3 != 0) {
      piVar1 = (int *)(iVar3 + 4);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        FUN_00401e00();
      }
    }
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  if (*(short *)(param_1 + 0x14) != 0) {
    do {
      FUN_00475e60(*(int *)(*(int *)(param_1 + 0x10) + iVar4 * 4) + 8);
      iVar3 = __strcmpi((char *)((int)param_2 + 6),(char *)(*param_2 + 6));
      FUN_00475e70();
      if (iVar3 == 0) {
        iVar3 = *(int *)(*(int *)(param_1 + 0x10) + iVar4 * 4);
        goto LAB_0045d99a;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)(uint)*(ushort *)(param_1 + 0x14));
  }
  iVar3 = 0;
LAB_0045d99a:
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  puVar2 = *(undefined4 **)(param_1 + 0xc);
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      puVar2[1] = 0xffffffff;
      (**(code **)*puVar2)(1);
    }
  }
  *(int *)(param_1 + 0xc) = iVar3;
  param_2 = (int *)0x0;
  if (iVar3 != 0) {
    param_2 = *(int **)(iVar3 + 0x24);
    *(undefined1 *)(iVar3 + 0xd) = 0;
    *(int **)(iVar3 + 0x20) = param_2;
  }
  if (*(int *)(param_1 + 8) != 0) {
    FUN_005668b0(param_2,1);
  }
  return (float10)(float)param_2;
}


