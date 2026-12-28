
/* ==== FUN_004b46f0 @ 004b46f0 ==== 
 * signature: undefined FUN_004b46f0(void)
 * body: 004b46f0-004b47e9
 */

undefined4 * FUN_004b46f0(int *param_1,int *param_2,undefined4 *param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  if (param_1 != param_2) {
    do {
      if (param_3 != (undefined4 *)0x0) {
        *(char *)param_3 = (char)*param_1;
        *param_3 = 0;
        *(undefined2 *)(param_3 + 1) = 0;
        *(undefined2 *)((int)param_3 + 6) = 0;
        FUN_004b47f0(param_1);
        *(char *)(param_3 + 2) = (char)param_1[2];
        FUN_00475e60(param_1 + 3);
        FUN_00475e60(param_1 + 4);
        iVar3 = param_1[5];
        param_3[5] = iVar3;
        if (iVar3 != 0) {
          *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
        }
        *(char *)(param_3 + 6) = (char)param_1[6];
        *(undefined1 *)((int)param_3 + 0x19) = *(undefined1 *)((int)param_1 + 0x19);
      }
      puVar2 = (undefined4 *)param_1[5];
      if (puVar2 != (undefined4 *)0x0) {
        piVar1 = puVar2 + 1;
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          puVar2[1] = 0xffffffff;
          (**(code **)*puVar2)(1);
        }
      }
      FUN_00475e70();
      FUN_00475e70();
      iVar3 = *param_1;
      iVar4 = (uint)*(ushort *)(param_1 + 1) * 0x98 + iVar3;
      for (; iVar3 != iVar4; iVar3 = iVar3 + 0x98) {
        FUN_004b4190(0);
      }
      FUN_00479a20(*param_1,(uint)*(ushort *)((int)param_1 + 6) * 0x98);
      *(undefined2 *)(param_1 + 1) = 0;
      *(undefined2 *)((int)param_1 + 6) = 0;
      *param_1 = 0;
      param_1 = param_1 + 7;
      param_3 = param_3 + 7;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}


