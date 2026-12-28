
/* ==== FUN_0049ceb0 @ 0049ceb0 ==== 
 * signature: undefined FUN_0049ceb0(void)
 * body: 0049ceb0-0049cfcd
 */

void __thiscall FUN_0049ceb0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  FUN_0049c270(*(undefined4 *)(param_1 + 0x24));
  iVar3 = 0;
  if (*(short *)(param_1 + 0x2c) != 0) {
    do {
      if (*(int *)(*(int *)(param_1 + 0x28) + iVar3 * 4) != 0) {
        FUN_0049c600(1);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)(uint)*(ushort *)(param_1 + 0x2c));
  }
  FUN_004ac990(0);
  FUN_0049ca00(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x5c) + 8),0);
  FUN_0049cc70();
  iVar3 = 0;
  *(uint *)(param_1 + 0x34) = (uint)*(ushort *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x38) = 0;
  if (*(ushort *)(param_1 + 0x2c) != 0) {
    do {
      iVar2 = *(int *)(param_1 + 0x24);
      if (iVar2 != 0) {
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
      }
      FUN_0047c0c0(iVar3);
      FUN_0049c8b0(param_2,iVar2);
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)(uint)*(ushort *)(param_1 + 0x2c));
  }
  FUN_0049cfd0();
  param_2 = 0;
  if (*(short *)(param_1 + 0x2c) != 0) {
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 0x28) + param_2 * 4);
      if (piVar1 != (int *)0x0) {
        if (((piVar1[2] != 0) && (iVar3 = *(int *)(piVar1[2] + 8), iVar3 != 0)) &&
           (iVar2 = FUN_004020f0(), iVar2 == 1)) {
          FUN_004020d0(iVar3);
        }
        if (piVar1[2] != 0) {
          FUN_00401e10();
        }
        if (*piVar1 != 0) {
          FUN_00401960();
        }
        thunk_FUN_00479b20(piVar1);
      }
      param_2 = param_2 + 1;
    } while (param_2 < (int)(uint)*(ushort *)(param_1 + 0x2c));
  }
  *(undefined2 *)(param_1 + 0x2c) = 0;
  return;
}


